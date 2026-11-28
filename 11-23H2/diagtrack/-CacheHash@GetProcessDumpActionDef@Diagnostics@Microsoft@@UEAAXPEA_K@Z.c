/*
 * XREFs of ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803260A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF7D0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1803261BELL);
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v9);
  v13 = 0LL;
  v3 = (char *)this + 136;
  v4 = *((_QWORD *)this + 19);
  v12 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 20) < 8uLL;
  v14 = 0;
  v11 = v9;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v10, v3, v5);
  Src[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v10, Src, 1uLL);
  v7 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v10, v7, 2LL * *((_QWORD *)this + 23));
  LODWORD(v9) = *((_DWORD *)this + 50);
  SpookyHash::Update((SpookyHash *)v10, (char *)&v9, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v10);
}
