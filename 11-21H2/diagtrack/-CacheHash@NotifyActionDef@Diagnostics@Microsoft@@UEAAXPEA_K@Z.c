/*
 * XREFs of ?CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802F8B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180143D20 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::CacheHash(size_t *this, unsigned __int64 *a2)
{
  char *v3; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802F8C4ALL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, &v5);
  v9 = 0LL;
  v8 = 0LL;
  v7 = v5;
  Src[0] = *((_BYTE *)this + 128);
  v10 = 0;
  SpookyHash::Update((SpookyHash *)v6, Src, 1uLL);
  v3 = (char *)(this + 17);
  if ( this[20] >= 0x10 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v6, v3, this[19]);
  (*(void (__fastcall **)(size_t *, _BYTE *))(*this + 24))(this, v6);
}
