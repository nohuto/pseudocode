/*
 * XREFs of ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180150820
 * Callers:
 *     ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180150770 (-CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18021B760 (-CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180233B40 (-CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
        Microsoft::Diagnostics::ITraceProfileDef *this,
        unsigned __int64 *a2)
{
  char v4; // al
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this, 0LL);
    __debugbreak();
    JUMPOUT(0x1801508F5LL);
  }
  v4 = *((_BYTE *)this + 16);
  v10 = 0LL;
  Src[0] = v4;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  v6 = *((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 8uLL);
  v6 = 0LL;
  v7 = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v6, &v7);
  *a2 = v6;
}
