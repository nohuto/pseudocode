/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802507E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x180247794 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  bool v5; // cf
  char v6; // r8
  char v7; // r8
  __int64 v8; // rsi
  __int64 i; // rdi
  char v10; // r8
  __int16 *v11; // rsi
  __int16 *j; // rdi
  __int64 *v13; // r15
  __int64 *k; // rsi
  __int64 v15; // r14
  __int64 m; // rdi
  char *v17; // rdx
  char v18[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v20[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+F0h] [rbp-10h]
  __int64 v22; // [rsp+150h] [rbp+50h]
  char v23; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180250A11LL);
  }
  v22 = 0LL;
  v23 = 0;
  v3 = (char *)this + 16;
  v4 = 2LL * *((_QWORD *)this + 4);
  v5 = *((_QWORD *)this + 5) < 8uLL;
  v21 = 0LL;
  if ( !v5 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v20, v3, v4);
  Src = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v20, (char *)&Src, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v20, (__int16 *)this + 28, v6);
  v8 = *((_QWORD *)this + 10);
  for ( i = *((_QWORD *)this + 9); i != v8; i += 24LL )
  {
    v18[0] = *(_BYTE *)i;
    SpookyHash::Update((SpookyHash *)v20, v18, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(
      (SpookyHash *)v20,
      (__int16 *)(i + 8),
      v10);
  }
  v11 = (__int16 *)*((_QWORD *)this + 13);
  for ( j = (__int16 *)*((_QWORD *)this + 12); j != v11; j += 8 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v20, j, v7);
  v18[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v20, v18, 1uLL);
  v13 = (__int64 *)*((_QWORD *)this + 17);
  for ( k = (__int64 *)*((_QWORD *)this + 16); k != v13; k += 4 )
  {
    v15 = k[1];
    for ( m = *k; m != v15; m += 40LL )
    {
      v17 = (char *)m;
      if ( *(_QWORD *)(m + 24) >= 8uLL )
        v17 = *(char **)m;
      SpookyHash::Update((SpookyHash *)v20, v17, 2LL * *(_QWORD *)(m + 16));
      Src = *(_QWORD *)(m + 32);
      SpookyHash::Update((SpookyHash *)v20, (char *)&Src, 8uLL);
    }
    v18[0] = *((_BYTE *)k + 24);
    SpookyHash::Update((SpookyHash *)v20, v18, 1uLL);
    v18[0] = *((_BYTE *)k + 25);
    SpookyHash::Update((SpookyHash *)v20, v18, 1uLL);
  }
  v18[0] = *((_BYTE *)this + 152);
  SpookyHash::Update((SpookyHash *)v20, v18, 1uLL);
  v18[0] = *((_BYTE *)this + 153);
  SpookyHash::Update((SpookyHash *)v20, v18, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v20);
}
