/*
 * XREFs of ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x1801A9E70
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180035B5C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177A88 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x1801A9D2C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::OnShellHookMessage(
        CompactOverlayManager *this,
        __int64 a2,
        HWND a3,
        __int64 a4)
{
  _QWORD *v7; // r14
  __int64 v8; // rdx
  char v9; // r8
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  __int64 Ancestor; // rax
  char v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  int v20; // ebp
  _QWORD v22[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = (_QWORD *)((char *)this + 592);
  v22[0] = (char *)this + 592;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    (char)a3,
    a4);
  v22[1] = v7 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 11));
  if ( a2 == 39 )
  {
    v11 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 128), v8, v9, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_15:
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v22);
      return v12;
    }
    Ancestor = (__int64)GetAncestor(a3, 2u);
    v16 = Ancestor;
    if ( Ancestor )
      v16 = -(__int64)(CompactOverlayManager::IsViewCompactOverlay(
                         (CompactOverlayManager *)((char *)this - 128),
                         Ancestor,
                         v14,
                         v15) != 0) & Ancestor;
    v17 = *((_QWORD *)this + 7);
    if ( v17 != v16 )
    {
      if ( v17 )
      {
        if ( CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)((char *)this - 128), v17, v14, v15) )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v7 + 160LL))(
                  *v7,
                  *((_QWORD *)this + 7),
                  0LL);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x209,
              (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              (const char *)(unsigned int)v18);
        }
        *((_QWORD *)this + 7) = 0LL;
      }
      if ( v16 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 160LL))(*v7, v16, 1LL);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x211,
            (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v19);
          v12 = v20;
          goto LABEL_15;
        }
        *((_QWORD *)this + 7) = v16;
      }
    }
  }
  if ( v7 != (_QWORD *)-88LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 11));
  return 0LL;
}
