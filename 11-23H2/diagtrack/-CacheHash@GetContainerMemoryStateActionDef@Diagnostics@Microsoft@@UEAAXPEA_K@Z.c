/*
 * XREFs of ?CacheHash@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180313440
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF7D0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetContainerMemoryStateActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  unsigned __int64 v7; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-88h]
  __int64 v10; // [rsp+F8h] [rbp-80h]
  __int64 v11; // [rsp+150h] [rbp-28h]
  char v12; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180313505LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v7);
  v11 = 0LL;
  v3 = (char *)this + 128;
  v4 = *((_QWORD *)this + 18);
  v10 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 19) < 8uLL;
  v12 = 0;
  v9 = v7;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, v5);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetContainerMemoryStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v8);
}
