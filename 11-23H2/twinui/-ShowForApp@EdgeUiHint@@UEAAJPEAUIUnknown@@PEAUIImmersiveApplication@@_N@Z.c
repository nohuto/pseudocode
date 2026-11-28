/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x18021EB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036CC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180091970 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18014E318 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180198B1C (-IsBiDiLocale@@YAHK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        struct IUnknown *a2,
        struct IImmersiveApplication *a3,
        __int64 a4)
{
  char v4; // r12
  int v8; // edi
  __int64 v9; // rcx
  HRESULT Service; // eax
  unsigned __int32 v11; // esi
  int Site; // eax
  __int64 v13; // rdx
  HWND v15; // rcx
  __int64 v16; // rdx
  int v17; // r8d
  int v18; // edi
  int v19; // esi
  LANGID ThreadUILanguage; // ax
  int v21; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // edx
  __int64 WindowInBand; // rax
  const char *v28; // r9
  void *v29; // [rsp+70h] [rbp+7h] BYREF
  void *ppvOut[2]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a4;
  v8 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    (char)a3,
    a4);
  v9 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( IUnknown_QueryService(a2, &stru_1804CFFA0, &GUID_af855df0_7bbf_47b3_ae2e_85ba3869660f, (void **)this + 7) >= 0 )
  {
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(
                a2,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                ppvOut);
    v11 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Service);
LABEL_11:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)ppvOut);
      return v11;
    }
    v29 = 0LL;
    Site = CWRLObjectWithSite::GetSite(
             (EdgeUiHint *)((char *)this - 24),
             &GUID_49233ba3_27b2_46b6_9601_446910c8c663,
             &v29);
    v11 = Site;
    if ( Site < 0 )
    {
      v13 = 144LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Site);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v29);
      goto LABEL_11;
    }
    Site = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             *((unsigned int *)this + 4),
             ppvOut[0],
             v29);
    v11 = Site;
    if ( Site < 0 )
    {
      v13 = 145LL;
      goto LABEL_10;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v29);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)ppvOut);
    return (unsigned int)v8;
  }
  v15 = (HWND)*((_QWORD *)this + 3);
  if ( v15 )
  {
    if ( IsWindowVisible(v15) )
    {
LABEL_39:
      if ( v4 )
        *((_QWORD *)this + 4) = SetTimer(*((HWND *)this + 3), 1uLL, 0x1388u, 0LL);
      return (unsigned int)v8;
    }
LABEL_34:
    v8 = DwmpBeginTransitionRequest(4LL);
    if ( v8 >= 0 )
      v8 = DwmpTransitionWindow(*((_QWORD *)this + 3), 1048601LL);
    ShowWindow(*((HWND *)this + 3), 8);
    UpdateWindow(*((HWND *)this + 3));
    if ( v8 < 0 )
    {
      SendMessageW(*((HWND *)this + 3), 0x32Au, 4uLL, 4LL);
      v8 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_39;
  }
  IUnknown_GetScaleFactor(a2, (enum DEVICE_SCALE_FACTOR *)this + 12);
  *(_OWORD *)ppvOut = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, void **))(*(_QWORD *)a3 + 200LL))(a3, ppvOut);
  if ( v8 >= 0 )
  {
    v17 = *((_DWORD *)this + 12);
    v18 = 80 * v17 / 100;
    v19 = 16 * v17 / 100;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) > 1 )
    {
      v19 = 80 * v17 / 100;
      v18 = 16 * v17 / 100;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v21 = IsBiDiLocale(ThreadUILanguage);
    v22 = *((_DWORD *)this + 4);
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
          {
            v8 = -2147418113;
            v16 = 272LL;
            goto LABEL_42;
          }
          v25 = LODWORD(ppvOut[0]) + (LODWORD(ppvOut[1]) - v18 - LODWORD(ppvOut[0])) / 2;
          v26 = HIDWORD(ppvOut[1]) - v19;
        }
        else
        {
          v25 = LODWORD(ppvOut[0]) + (LODWORD(ppvOut[1]) - v18 - LODWORD(ppvOut[0])) / 2;
          v26 = HIDWORD(ppvOut[0]);
        }
        goto LABEL_31;
      }
      if ( !v21 )
      {
        v25 = LODWORD(ppvOut[1]) - v18;
LABEL_30:
        v26 = HIDWORD(ppvOut[0]) + (HIDWORD(ppvOut[1]) - v19 - HIDWORD(ppvOut[0])) / 2;
LABEL_31:
        WindowInBand = CreateWindowInBand(
                         134742144LL,
                         L"EdgeUiInputHintWndClass",
                         0LL,
                         0x80000000LL,
                         v25,
                         v26,
                         v18,
                         v19,
                         0LL,
                         0LL,
                         &_ImageBase,
                         (char *)this - 24,
                         7);
        *((_QWORD *)this + 3) = WindowInBand;
        if ( !WindowInBand )
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0xE6,
                   (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
                   v28);
        goto LABEL_34;
      }
    }
    else if ( v21 )
    {
      v25 = LODWORD(ppvOut[1]) - v18 - LODWORD(ppvOut[0]);
      goto LABEL_30;
    }
    v25 = (int)ppvOut[0];
    goto LABEL_30;
  }
  v16 = 156LL;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
