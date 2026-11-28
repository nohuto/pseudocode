/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180123F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180124328 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cf
  char *v6; // rdi
  char *i; // rbx
  __int64 *v8; // r15
  __int64 *j; // rdi
  __int64 v10; // r14
  __int64 k; // rbx
  char *v12; // rdx
  char v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+F0h] [rbp-10h]
  __int64 v17; // [rsp+150h] [rbp+50h]
  char v18; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180124193LL);
  }
  v17 = 0LL;
  v18 = 0;
  v3 = (char *)this + 16;
  v4 = 2LL * *((_QWORD *)this + 4);
  v5 = *((_QWORD *)this + 5) < 8uLL;
  v16 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v15, v3, v4);
  Src = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v15, (char *)&Src, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v15);
  v6 = (char *)*((_QWORD *)this + 10);
  for ( i = (char *)*((_QWORD *)this + 9); i != v6; i += 24 )
  {
    v13[0] = *i;
    SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v15);
  }
  v13[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  v8 = (__int64 *)*((_QWORD *)this + 14);
  for ( j = (__int64 *)*((_QWORD *)this + 13); j != v8; j += 4 )
  {
    v10 = j[1];
    for ( k = *j; k != v10; k += 40LL )
    {
      v12 = (char *)k;
      if ( *(_QWORD *)(k + 24) >= 8uLL )
        v12 = *(char **)k;
      SpookyHash::Update((SpookyHash *)v15, v12, 2LL * *(_QWORD *)(k + 16));
      Src = *(_QWORD *)(k + 32);
      SpookyHash::Update((SpookyHash *)v15, (char *)&Src, 8uLL);
    }
    v13[0] = *((_BYTE *)j + 24);
    SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
    v13[0] = *((_BYTE *)j + 25);
    SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  }
  v13[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  v13[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v15);
}
