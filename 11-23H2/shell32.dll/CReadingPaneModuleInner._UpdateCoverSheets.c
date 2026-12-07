/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  int *v4; // rax
  unsigned int i; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  void *v23; // [rsp+20h] [rbp-40h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-30h] BYREF
  int v25[4]; // [rsp+40h] [rbp-20h] BYREF
  int v26; // [rsp+50h] [rbp-10h]
  int v27; // [rsp+54h] [rbp-Ch]

  v4 = v25;
  *(__m128i *)v25 = _mm_load_si128((const __m128i *)&_xmm);
  v26 = 2;
  v27 = 50258;
  for ( i = 0; i < 3; ++i )
  {
    if ( *v4 == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 264), 10LL);
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v25[2 * i + 1],
                  v11,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v23,
                  (char *)hMem) >= 0 )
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
    DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 264), 10LL);
    CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
    goto LABEL_12;
  }
  if ( a2 == 4 )
  {
    DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 264), 4294967293LL);
LABEL_12:
    v10 = 0xFFFFFFFFLL;
    goto LABEL_13;
  }
  if ( a2 != 5 )
  {
    goto LABEL_14;
  }
  DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 264), 4294967293LL);
  v10 = 4294967293LL;
LABEL_13:
  DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 296), v10);
LABEL_14:
  *(_DWORD *)(a1 + 312) = a4;
  *(_DWORD *)(a1 + 308) = a2 != 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl) )
  {
    return;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v22 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
            (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
            (__int64 *)hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v22) + 12) = 2;
    goto LABEL_25;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v20 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
            (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
            (__int64 *)hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v20) + 12) = 0;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)hMem);
    v21 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
            (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
            (__int64 *)hMem);
    *(_BYTE *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v21) + 88) = 1;
    goto LABEL_25;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v18 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
            (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
            (__int64 *)hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v18) + 20) = a4;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)hMem);
    v19 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
            (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
            (__int64 *)hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v19) + 12) = 0;
LABEL_25:
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)hMem);
    tip::tip_test<_tip_ContextMenuCreationTest>::complete((__int64 *)(*(_QWORD *)(a1 + 256) + 320LL));
    return;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      v16 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
              (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
              (__int64 *)hMem);
      *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v16) + 12) = 1;
      goto LABEL_25;
    }
  }
  else
  {
    v17 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
            (_QWORD *)(*(_QWORD *)(a1 + 256) + 320LL),
            (__int64 *)hMem);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v17) + 12) = 0;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)hMem);
  }
}
