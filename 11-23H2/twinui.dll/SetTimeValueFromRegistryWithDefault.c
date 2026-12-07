/*
 * XREFs of ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SetTimeValueFromRegistryWithDefault(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int64 *a3)
{
  LSTATUS DWORD; // eax
  unsigned __int64 v6; // rcx
  unsigned int v7; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+48h] [rbp+20h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            a1,
            &v10);
  v6 = v10;
  v7 = 0;
  if ( DWORD < 0 )
  {
    v6 = a2;
  }
  v10 = v6;
  if ( is_mul_ok(v6, 0x989680uLL) )
  {
    *a3 = 10000000 * v6;
  }
  else
  {
    *a3 = -1LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)0x80070216LL);
    return (unsigned int)-2147024362;
  }
  return v7;
}
