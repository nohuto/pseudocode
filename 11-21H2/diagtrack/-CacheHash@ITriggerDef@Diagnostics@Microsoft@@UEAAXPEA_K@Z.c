/*
 * XREFs of ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015D910
 * Callers:
 *     ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802756C0 (-CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180276E80 (-CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180277850 (-CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::CacheHash(
        Microsoft::Diagnostics::ITriggerDef *this,
        unsigned __int64 *a2)
{
  char v3; // al
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+160h] [rbp+60h]
  char v10; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this, 0LL);
    __debugbreak();
    JUMPOUT(0x18015D9B7LL);
  }
  v3 = *((_BYTE *)this + 48);
  v9 = 0LL;
  Src[0] = v3;
  v10 = 0;
  v8 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  v5 = 0LL;
  v6 = 0LL;
  SpookyHash::Final((SpookyHash *)v7, &v5, &v6);
  *a2 = v5;
}
