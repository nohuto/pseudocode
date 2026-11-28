/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x1800066D0
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180006504 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CCE60 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805170F0 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x1800069C8 (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180122920 (--1-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ @ 0x1801229B4 (--C-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@.c)
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x1801229D0 (--C-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AV-$test_data_control@U_tip_Previ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ @ 0x180123050 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x1801230CC (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  int *v4; // rax
  unsigned int i; // esi
  int v10; // edx
  int v11; // r8d
  __int64 result; // rax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  void *v24; // [rsp+20h] [rbp-40h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-30h] BYREF
  int v26[4]; // [rsp+40h] [rbp-20h] BYREF
  int v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+54h] [rbp-Ch]

  v4 = v26;
  *(__m128i *)v26 = _mm_load_si128((const __m128i *)&_xmm);
  v27 = 2;
  v28 = 50258;
  for ( i = 0; i < 3; ++i )
  {
    if ( *v4 == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  (int)g_hinst,
                  v26[2 * i + 1],
                  v11,
                  (int)ResourceStringAllocCopyExLocalAlloc,
                  v24,
                  hMem) >= 0 )
      {
        CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, (const unsigned __int16 *)hMem[0]);
        LocalFree(hMem[0]);
      }
      goto LABEL_12;
    }
    v4 += 2;
  }
  if ( a2 == 3 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
    CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
    goto LABEL_12;
  }
  if ( a2 == 4 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
LABEL_12:
    v10 = -1;
    goto LABEL_13;
  }
  if ( a2 != 5 )
    goto LABEL_14;
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
  v10 = -3;
LABEL_13:
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 296), v10);
LABEL_14:
  *(_DWORD *)(a1 + 312) = a4;
  *(_DWORD *)(a1 + 308) = a2 != 0;
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl);
  if ( !(_BYTE)result )
    return result;
  v13 = a2 - 1;
  if ( !v13 )
  {
    v23 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v23) + 12) = 2;
    goto LABEL_25;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v21 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v21) + 12) = 0;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(hMem);
    v22 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
    *(_BYTE *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v22) + 88) = 1;
    goto LABEL_25;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v19) + 20) = a4;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(hMem);
    v20 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v20) + 12) = 0;
LABEL_25:
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(hMem);
    return tip::tip_test<_tip_ContextMenuCreationTest>::complete(*(_QWORD *)(a1 + 256) + 320LL);
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v17 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
      *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v17) + 12) = 1;
      goto LABEL_25;
    }
  }
  else
  {
    v18 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(*(_QWORD *)(a1 + 256) + 320LL, hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v18) + 12) = 0;
    return tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(hMem);
  }
  return result;
}
