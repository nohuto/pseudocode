/*
 * XREFs of ?CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180313FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF460 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  char *v5; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1803140C8LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src);
  v10 = 0LL;
  v9 = 0LL;
  v3 = *((_BYTE *)this + 196) == 0;
  v8 = Src[0];
  v11 = 0;
  if ( !v3 )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 48);
    SpookyHash::Update((SpookyHash *)v7, (char *)Src, 4uLL);
  }
  v4 = (char *)this + 128;
  if ( *((_QWORD *)this + 19) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v7, v4, 2LL * *((_QWORD *)this + 18));
  v5 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v7, v5, 2LL * *((_QWORD *)this + 22));
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
