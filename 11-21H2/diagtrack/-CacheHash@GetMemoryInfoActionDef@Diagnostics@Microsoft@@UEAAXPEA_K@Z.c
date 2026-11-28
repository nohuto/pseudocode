/*
 * XREFs of ?CacheHash@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D8A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180143D20 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::CacheHash(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rdx
  unsigned __int64 v8; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-88h]
  __int64 v11; // [rsp+F8h] [rbp-80h]
  __int64 v12; // [rsp+150h] [rbp-28h]
  char v13; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802D8B07LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v8);
  v12 = 0LL;
  v3 = (char *)this + 128;
  v4 = *((_QWORD *)this + 18);
  v11 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 19) < 8uLL;
  v13 = 0;
  v10 = v8;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, v5);
  v7 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v9, v7, 2LL * *((_QWORD *)this + 22));
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetMemoryInfoActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
