/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801923F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180148680 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180192128 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180193288 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetComponentViewStateToSuspendable(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  unsigned int v4; // r14d
  ComponentUIPlugin *v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // [rsp+50h] [rbp+20h] BYREF

  v4 = a4;
  v19 = 0LL;
  v7 = (ComponentUIPlugin *)((char *)this - 112);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v19);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(v7, a2, a3, &v19);
  v11 = v8;
  if ( v8 < 0 )
  {
    v12 = 264LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_17;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    1u,
    v9,
    v10);
  v17[0] = 0LL;
  v13 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v19,
          v17);
  v11 = v13;
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v17[0] + 96LL))(
            v17[0],
            L"CUI_IsSuspendable",
            v4);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v17[0] + 96LL))(
              v17[0],
              L"CUI_IsShowRequested",
              0LL);
      v11 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v17);
        v15 = *(_QWORD *)v19;
        if ( (_BYTE)v4 )
        {
          v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(v15 + 344))(
                 v19,
                 1LL);
          v11 = v8;
          if ( v8 < 0 )
          {
            v12 = 282LL;
            goto LABEL_15;
          }
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(v15 + 344))(
                 v19,
                 3LL);
          v11 = v8;
          if ( v8 < 0 )
          {
            v12 = 286LL;
            goto LABEL_15;
          }
        }
        v11 = 0;
        goto LABEL_17;
      }
      v14 = 277LL;
    }
    else
    {
      v14 = 271LL;
    }
  }
  else
  {
    v14 = 269LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v17);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v19);
  return v11;
}
