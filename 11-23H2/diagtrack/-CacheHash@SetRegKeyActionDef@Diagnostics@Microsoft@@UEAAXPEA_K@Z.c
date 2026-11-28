/*
 * XREFs of ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18031DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF7D0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rdx
  char *v8; // rdx
  char *v9; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+F0h] [rbp-10h]
  __int64 v14; // [rsp+F8h] [rbp-8h]
  __int64 v15; // [rsp+150h] [rbp+50h]
  char v16; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18031DFD3LL);
  }
  v11 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v11);
  v15 = 0LL;
  v3 = (char *)this + 128;
  v4 = *((_QWORD *)this + 18);
  v14 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 19) < 8uLL;
  v16 = 0;
  v13 = v11;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v12, v3, v5);
  v7 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v12, v7, 2LL * *((_QWORD *)this + 22));
  v8 = (char *)this + 192;
  if ( *((_QWORD *)this + 27) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v12, v8, 2LL * *((_QWORD *)this + 26));
  v9 = (char *)this + 224;
  if ( *((_QWORD *)this + 31) >= 8uLL )
    v9 = *(char **)v9;
  SpookyHash::Update((SpookyHash *)v12, v9, 2LL * *((_QWORD *)this + 30));
  Src[0] = *((_BYTE *)this + 256);
  SpookyHash::Update((SpookyHash *)v12, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v12);
}
