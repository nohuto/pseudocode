/*
 * XREFs of ACPIDetectCouldExtensionBeInRelation
 * Callers:
 *     ACPIDetectEjectDevices
 *     ACPIDetectFilterMatch
 *     ACPIDetectPdoMatch
 * Callees:
 *     ACPIDeviceHasFirmwareDependencies
 *     ACPIGet
 *     ACPIMatchHardwareAddress
 *     ACPIMatchHardwareId
 */

__int64 __fastcall ACPIDetectCouldExtensionBeInRelation(__int64 a1, unsigned int *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  const signed __int64 *v6; // rbx
  char v9; // r14
  char v10; // r15
  unsigned int i; // edi
  char v12; // al
  _DEVICE_OBJECT *v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  char v16[8]; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-18h] BYREF
  char v18; // [rsp+B0h] [rbp+40h] BYREF

  v5 = a5;
  v6 = (const signed __int64 *)(a1 + 8);
  *(_QWORD *)v16 = 0LL;
  v9 = 0;
  *a5 = 0LL;
  v10 = 0;
  UnicodeString = 0LL;
  if ( a3 && !_bittest64(v6, 0x2Cu) || a4 && !_bittest64(v6, 0x2Du) )
  {
    return 3221225524LL;
  }
  if ( !a2 || !*a2 )
  {
    return 0LL;
  }
  if ( (*v6 & 0x2000100000000000LL) != 0 )
  {
    v9 = 1;
    ACPIGet(a1, 1380204895, -1878785022, 0LL, 0, 0LL, 0LL, (__int64)v16, 0LL);
  }
  if ( (*v6 & 0xA00000000000LL) == 0 || ACPIDeviceHasFirmwareDependencies(a1) )
  {
    goto LABEL_8;
  }
  result = ACPIGet(
             v15,
             1145653343,
             268960278,
             0LL,
             0,
             0LL,
             0LL,
             (__int64)&UnicodeString.Buffer,
             (__int64)&UnicodeString);
  if ( (int)result >= 0 )
  {
    v10 = 1;
    UnicodeString.MaximumLength = UnicodeString.Length;
LABEL_8:
    for ( i = 0; ; ++i )
    {
      if ( i >= *a2 )
      {
LABEL_23:
        RtlFreeUnicodeString(&UnicodeString);
        return 0LL;
      }
      v12 = 0;
      v18 = 0;
      if ( v10 )
      {
        if ( (int)ACPIMatchHardwareId(*(_DEVICE_OBJECT **)&a2[2 * i + 2], &UnicodeString, &v18) < 0 )
        {
          continue;
        }
        v12 = v18;
      }
      if ( v12 || v9 )
      {
        if ( !v9
          || (v13 = *(_DEVICE_OBJECT **)&a2[2 * i + 2],
              v18 = 0,
              (int)ACPIMatchHardwareAddress(v13, *(__int64 *)v16, &v18) >= 0)
          && v18 )
        {
          *v5 = *(_QWORD *)&a2[2 * i + 2];
          goto LABEL_23;
        }
      }
    }
  }
  return result;
}
