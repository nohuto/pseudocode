/*
 * XREFs of ?CacheHash@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803134D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF460 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1803135B6LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src);
  v9 = 0LL;
  v8 = 0LL;
  v3 = *((_BYTE *)this + 164) == 0;
  v7 = Src[0];
  v10 = 0;
  if ( !v3 )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 40);
    SpookyHash::Update((SpookyHash *)v6, (char *)Src, 4uLL);
  }
  v4 = (char *)this + 128;
  if ( *((_QWORD *)this + 19) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v6, v4, 2LL * *((_QWORD *)this + 18));
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
