/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18017834C
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180170420 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180177A5C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801782DC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?_Xrange@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@CAXXZ @ 0x180178978 (-_Xrange@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_AD.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        int a2,
        int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  unsigned int *v9; // r15
  char *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // r14d
  const char *v16; // r9
  __int64 i; // rsi
  int v18; // r15d
  int v19; // r12d
  int v20; // r14d
  int v21; // esi
  _DWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v36; // [rsp+78h] [rbp+10h] BYREF

  *a3 = 0;
  if ( (unsigned int)(a2 - 16) > 1 )
  {
    v5 = -2147418113;
    v6 = 268LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)v5);
    return v5;
  }
  v8 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = 269LL;
    goto LABEL_3;
  }
  v9 = (unsigned int *)&unk_1802C7828;
  if ( a2 != 17 )
    v9 = (unsigned int *)&unk_1802C77C8;
  try
  {
    v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
    *(_OWORD *)v10 = 0LL;
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_1803371B8 + 40LL))(
              qword_1803371B8,
              v9[i],
              &v36);
      v15 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
          (const char *)(unsigned int)v11);
        if ( v10 )
          std::_Deallocate<16,0>(v10, 0x10uLL);
        return v15;
      }
      if ( (unsigned int)i >= 4uLL )
      {
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xrange(v13, v12, v14);
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xrange(v24, v23, v25);
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xrange(v27, v26, v28);
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xrange(v30, v29, v31);
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xrange(v33, v32, v34);
        JUMPOUT(0x18017856FLL);
      }
      *(_DWORD *)&v10[4 * i] = v36;
    }
    v18 = *(_DWORD *)v10;
    v19 = *((_DWORD *)v10 + 1);
    v20 = *((_DWORD *)v10 + 2);
    v21 = 0;
    v36 = *((_DWORD *)v10 + 3);
    std::_Deallocate<16,0>(v10, 0x10uLL);
    v22 = &unk_1802C77F0;
    do
    {
      if ( *(v22 - 1) == v18 && *v22 == v19 && v22[1] == v20 && v22[2] == v36 )
        v21 = *(v22 - 2);
      v22 += 5;
    }
    while ( v22 - 2 != (_DWORD *)&unk_1802C7824 );
    if ( !v21 )
      v21 = 0xFFFF;
    *a3 = v21;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                           v16);
  }
  return result;
}
