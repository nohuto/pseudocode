/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180276E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015D910 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char v6[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+108h] [rbp+8h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180276FCELL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)&Src);
  v11 = 0LL;
  v3 = (char *)this + 16;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 5) < 8uLL;
  v5 = *((_QWORD *)this + 4);
  v12 = 0;
  v9 = Src;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, 2 * v5);
  *(_QWORD *)&Src = *((_QWORD *)this + 9);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 8uLL);
  v6[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  Src = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 0x10uLL);
  v6[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 8);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
