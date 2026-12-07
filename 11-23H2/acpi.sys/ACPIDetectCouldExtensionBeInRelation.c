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

__int64 __fastcall ACPIDetectCouldExtensionBeInRelation(__int64 *a1, _DWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  const signed __int64 *v6; // rdi
  char v9; // r14
  char v10; // r15
  __int64 result; // rax
  __int64 *v12; // rcx
  int v13; // edi
  char v14; // al
  _DEVICE_OBJECT *v15; // rcx
  char v16[8]; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING String2; // [rsp+58h] [rbp-18h] BYREF
  char v18; // [rsp+B0h] [rbp+40h] BYREF

  v5 = a5;
  v6 = a1 + 1;
  *(_QWORD *)v16 = 0LL;
  v9 = 0;
  *a5 = 0LL;
  v10 = 0;
  String2 = 0LL;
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
  if ( (*v6 & 0xA00000000000LL) == 0 || ACPIDeviceHasFirmwareDependencies((__int64)a1) )
  {
LABEL_14:
    v13 = 0;
    if ( !*a2 )
    {
      return 0LL;
    }
    while ( 1 )
    {
      v14 = 0;
      v18 = 0;
      if ( v10 )
      {
        if ( (int)ACPIMatchHardwareId(*(_DEVICE_OBJECT **)&a2[2 * v13 + 2], &String2, &v18) < 0 )
        {
          goto LABEL_23;
        }
        v14 = v18;
      }
      if ( v14 || v9 )
      {
        if ( !v9
          || (v15 = *(_DEVICE_OBJECT **)&a2[2 * v13 + 2],
              v18 = 0,
              (int)ACPIMatchHardwareAddress(v15, *(__int64 *)v16, &v18) >= 0)
          && v18 )
        {
          *v5 = *(_QWORD *)&a2[2 * v13 + 2];
          return 0LL;
        }
      }
LABEL_23:
      if ( (unsigned int)++v13 >= *a2 )
      {
        return 0LL;
      }
    }
  }
  result = ACPIGet(v12, 1145653343, 268960278, 0LL, 0, 0LL, 0LL, (__int64)&String2.Buffer, (__int64)&String2);
  if ( (int)result >= 0 )
  {
    v10 = 1;
    String2.MaximumLength = String2.Length;
    goto LABEL_14;
  }
  return result;
}
