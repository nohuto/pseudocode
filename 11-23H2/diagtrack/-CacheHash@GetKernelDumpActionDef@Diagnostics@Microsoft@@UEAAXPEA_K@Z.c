/*
 * XREFs of ?CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18032B4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF7D0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        unsigned __int64 *a2)
{
  char Src[8]; // [rsp+20h] [rbp-158h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-150h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-88h]
  __int64 v7; // [rsp+F8h] [rbp-80h]
  __int64 v8; // [rsp+150h] [rbp-28h]
  char v9; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18032B572LL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v4);
  v8 = 0LL;
  v7 = 0LL;
  v6 = v4;
  Src[0] = *((_BYTE *)this + 128);
  v9 = 0;
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetKernelDumpActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
