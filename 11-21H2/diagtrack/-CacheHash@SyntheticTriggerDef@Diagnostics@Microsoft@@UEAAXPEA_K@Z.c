/*
 * XREFs of ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180277850
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015D910 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::CacheHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18027792DLL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, &v7);
  v11 = 0LL;
  v3 = (char *)this + 16;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 5) < 8uLL;
  v5 = *((_QWORD *)this + 4);
  v12 = 0;
  v9 = v7;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, 2 * v5);
  if ( *((_BYTE *)this + 56) )
  {
    Src[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SyntheticTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
