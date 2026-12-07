/*
 * XREFs of ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCApplicationFrameWrapper@@V1@PEAVCApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@@Details@WRL@Microsoft@@YAJPEAPEAVCApplicationFrameWrapper@@$$QEAPEAVCApplicationFrameService@@$$QEAPEAUIApplicationFrameManager@@$$QEAPEAUIApplicationFrame@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsPPIFullFrameUI@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AppCloseButton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationFrameService::EnsureFramePool(CApplicationFrameService *this)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // rbx
  int v4; // esi
  struct IApplicationFrameManager *v5; // rbx
  __int64 (__fastcall *v6)(struct IApplicationFrameManager *, struct IApplicationFrame **); // rdi
  void *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  CApplicationFrameWrapper **v10; // rdx
  CApplicationFrameWrapper *v11; // rcx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  enum _TABLETMODESTATE *v15; // rdx
  TabletModeHelpers *v16; // rcx
  struct IApplicationFrame *v17; // rbx
  int (__fastcall *v18)(struct IApplicationFrame *, __int64 *); // rdi
  __int64 v19; // r8
  int *v20; // r9
  struct IApplicationFrame *v21; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationFrameManager *v22; // [rsp+28h] [rbp-20h] BYREF
  char *v23; // [rsp+30h] [rbp-18h] BYREF
  CApplicationFrameWrapper *v24; // [rsp+80h] [rbp+38h] BYREF
  struct IApplicationFrame *v25; // [rsp+88h] [rbp+40h] BYREF
  struct IApplicationFrameManager *v26; // [rsp+90h] [rbp+48h] BYREF
  __int64 v27; // [rsp+98h] [rbp+50h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *((_DWORD *)this + 14) + 1;
  *((_DWORD *)this + 14) = v2;
  v3 = *((_QWORD *)this + 9);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = 0;
  if ( v3 < v2 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
    v4 = CApplicationFrameService::_EnsureFrameManager((__int64)this - 40, 1, (__int64 *)&v26);
    if ( v4 >= 0 )
    {
      v25 = 0LL;
      v5 = v26;
      v6 = *(__int64 (__fastcall **)(struct IApplicationFrameManager *, struct IApplicationFrame **))(*(_QWORD *)v26 + 24LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
      v4 = v6(v5, &v25);
      if ( v4 >= 0 )
      {
        if ( IsPPIEdition() && IsPPIFullFrameUI() && TabletModeHelpers::IsTabletMode(v16, v15) )
        {
          v27 = 0LL;
          v17 = v25;
          v18 = *(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)v25 + 144LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v27);
          if ( v18(v17, &v27) >= 0 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_AppCloseButton>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_Hub_AppCloseButton>::GetImpl'::`2'::impl,
              1u,
              v19,
              v20);
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 88LL))(v27, 1023LL, 28LL);
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v27);
        }
        v24 = 0LL;
        v21 = v25;
        v22 = v26;
        v23 = (char *)this - 40;
        Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((__int64 *)&v24);
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CApplicationFrameWrapper,CApplicationFrameWrapper,CApplicationFrameService *,IApplicationFrameManager *,IApplicationFrame *>(
               &v24,
               &v23,
               &v22,
               &v21);
        if ( v4 < 0 )
        {
          goto LABEL_28;
        }
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        if ( CApplicationFrameWrapper::IsManagedBy((struct IUnknown **)v24, *((struct IUnknown **)this + 17)) )
        {
          v4 = 0;
          v8 = *((_QWORD *)this + 9);
          if ( v8 != *((_QWORD *)this + 11)
            || (v4 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                       (__int64)this + 64,
                       v8 + 1,
                       v7),
                v4 >= 0) )
          {
            v9 = *((_QWORD *)this + 9);
            *((_QWORD *)this + 9) = v9 + 1;
            v10 = (CApplicationFrameWrapper **)(*((_QWORD *)this + 8) + 8 * v9);
            if ( v10 )
            {
              *v10 = v24;
              v11 = v24;
              if ( v24 )
              {
                v12 = *((_QWORD *)v24 + 8);
                while ( v12 >= 0 )
                {
                  if ( (_DWORD)v12 != 0x7FFFFFFF )
                  {
                    v13 = v12;
                    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 8, v12 + 1, v12);
                    if ( v13 != v12 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_15;
                }
                Microsoft::WRL::Details::SafeUnknownIncrementReference(
                  (Microsoft::WRL::Details *)(2 * v12 + 16),
                  (volatile int *)((unsigned __int64)v12 >> 63));
              }
            }
          }
        }
        else
        {
          v4 = -2147024809;
        }
LABEL_15:
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        if ( v4 < 0 )
        {
LABEL_28:
          (*(void (__fastcall **)(struct IApplicationFrameManager *, struct IApplicationFrame *))(*(_QWORD *)v26 + 32LL))(
            v26,
            v25);
        }
        Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
      if ( v4 >= 0 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          &WPP_6d5eaa5084fc3011a08fb726731b271f_Traceguids,
          *((_DWORD *)this + 14));
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
  }
  return (unsigned int)v4;
}
