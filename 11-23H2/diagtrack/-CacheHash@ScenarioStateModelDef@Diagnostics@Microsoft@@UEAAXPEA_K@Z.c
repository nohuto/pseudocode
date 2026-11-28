/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E6B10
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x180247794 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        unsigned __int64 *a2)
{
  char v3; // al
  __int64 v4; // rsi
  __int64 i; // rbx
  __int64 v6; // rsi
  __int64 j; // rbx
  __int64 *v8; // rbx
  __int64 v9; // rsi
  __int64 k; // rbx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v12; // [rsp+28h] [rbp-D8h] BYREF
  char v13[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+100h] [rbp+0h]
  __int64 v16; // [rsp+160h] [rbp+60h]
  char v17; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1800E6C90LL);
  }
  v3 = *((_BYTE *)this + 16);
  v16 = 0LL;
  v17 = 0;
  Src[0] = v3;
  v15 = 0LL;
  SpookyHash::Update((SpookyHash *)v14, Src, 1uLL);
  v4 = *((_QWORD *)this + 4);
  for ( i = *((_QWORD *)this + 3); i != v4; i += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v14);
  v6 = *((_QWORD *)this + 7);
  for ( j = *((_QWORD *)this + 6); j != v6; j += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v14);
  v8 = (__int64 *)**((_QWORD **)this + 9);
  v12 = v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    Src[0] = *((_BYTE *)v8 + 32);
    SpookyHash::Update((SpookyHash *)v14, Src, 1uLL);
    v9 = v8[6];
    for ( k = v8[5]; k != v9; k += 16LL )
    {
      *(_WORD *)Src = *(_WORD *)k;
      SpookyHash::Update((SpookyHash *)v14, Src, 2uLL);
      *(_QWORD *)v13 = *(_QWORD *)(k + 8);
      SpookyHash::Update((SpookyHash *)v14, v13, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
    v8 = v12;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v14);
}
