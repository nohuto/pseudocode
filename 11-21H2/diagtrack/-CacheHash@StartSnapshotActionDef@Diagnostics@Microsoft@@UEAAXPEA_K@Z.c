/*
 * XREFs of ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D48F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180143D20 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  char *v5; // rdx
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802D4A57LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v11 = 0LL;
  v10 = 0LL;
  v3 = *((_BYTE *)this + 132) == 0;
  v9 = Src;
  v12 = 0;
  if ( !v3 )
  {
    LODWORD(Src) = *((_DWORD *)this + 32);
    SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  }
  v4 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v8, v4, 2LL * *((_QWORD *)this + 19));
  v5 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v8, v5, 2LL * *((_QWORD *)this + 23));
  Src = *((_QWORD *)this + 25);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 8uLL);
  v6[0] = *((_BYTE *)this + 208);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  v6[0] = *((_BYTE *)this + 209);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
