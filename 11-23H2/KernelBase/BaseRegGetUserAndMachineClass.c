/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18005DC44
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     LocalBaseRegSetValue @ 0x18002C5D4 (LocalBaseRegSetValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x180031C30 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegNotifyClassKey @ 0x18005D3B8 (BaseRegNotifyClassKey.c)
 *     EnumStateInit @ 0x18005DAE8 (EnumStateInit.c)
 *     LocalBaseRegDeleteValue @ 0x18005F0C8 (LocalBaseRegDeleteValue.c)
 *     BaseRegGetClassKeyValueState @ 0x180089194 (BaseRegGetClassKeyValueState.c)
 *     BaseRegQueryMultipleClassKeyValues @ 0x18017D91C (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F4C0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x1800318E0 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18005DD70 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(__int128 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int128 *v10; // rcx
  char v11; // al
  __int64 result; // rax
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a5;
  v14 = 0LL;
  v13 = 0LL;
  Source = 0LL;
  memset_0(v16, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v10 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    v14 = v16;
    HIDWORD(v13) = 394;
    result = BaseRegGetKeySemantics(a2, &Source, (int *)&v13);
    if ( (int)result < 0 )
      return result;
    v10 = &v13;
  }
  v11 = 2;
  if ( (*(_BYTE *)v10 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v11 = 1;
    v5 = a4;
  }
  BaseRegOpenClassKeyFromLocation((__int64)v10, a2, &Source, a3 & 0x1000300 | 0x2000000, v11, 0, v5, 0LL);
  if ( !a1 )
    BaseRegReleaseKeySemantics(&v13);
  return 0LL;
}
