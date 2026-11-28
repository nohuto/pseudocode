/*
 * XREFs of ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800790AC
 * Callers:
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180079328 (-GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-.c)
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A360 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800281F8 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(
        __int64 a1,
        __int64 *a2)
{
  int v3; // eax
  int v4; // eax
  unsigned int i; // edi
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  unsigned __int64 v9; // r8
  _OWORD *v10; // rdx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-29h]
  unsigned int v16; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+38h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-9h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-1h] BYREF
  int v20; // [rsp+50h] [rbp+7h]
  __int64 *v21; // [rsp+58h] [rbp+Fh]
  __int128 v22; // [rsp+60h] [rbp+17h] BYREF
  __int128 v23; // [rsp+70h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v21 = a2;
  v20 = 0;
  v17 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 248) + 24LL))(
         *(_QWORD *)(a1 + 248),
         0LL,
         1LL,
         &v17);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1058LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3,
      v15);
  v16 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1061LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v4,
      v15);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v20 = 1;
  for ( i = 0; i < v16; ++i )
  {
    v19 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v17 + 32LL))(v17, i, &v19);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1067LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v6,
        v15);
    pv = 0LL;
    v7 = *v19;
    pv = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v7 + 40))(v19, &pv);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1069LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8,
        v15);
    *(_QWORD *)&v23 = 0LL;
    *((_QWORD *)&v23 + 1) = 7LL;
    LOWORD(v22) = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)pv + v9) );
    std::wstring::assign((char **)&v22, pv, v9);
    v10 = (_OWORD *)a2[1];
    if ( v10 == (_OWORD *)a2[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, (__int64)v10, (__int64)&v22);
      v11 = *((_QWORD *)&v23 + 1);
    }
    else
    {
      *v10 = v22;
      v10[1] = v23;
      v11 = 7LL;
      LOWORD(v22) = 0;
      a2[1] += 32LL;
    }
    if ( v11 >= 8 )
      std::_Deallocate<16,0>((char *)v22, 2 * v11 + 2);
    if ( pv )
      CoTaskMemFree(pv);
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
    }
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return a2;
}
