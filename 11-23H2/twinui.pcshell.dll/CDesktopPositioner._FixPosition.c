/*
 * XREFs of ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z
 * Callees:
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU3@@Z
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::_FixPosition(
        CDesktopPositioner *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _QWORD *a4)
{
  unsigned int v8; // edi
  tagRECT *v9; // rbx
  int DefaultRect; // eax
  int v11; // ebx
  CDesktopPositioner *v12; // rcx
  CDesktopPositioner *v13; // rcx
  int fixed; // eax
  tagRECT *v16; // rax
  volatile int *v17; // rax
  tagRECT *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  UINT showCmd; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  CDesktopPositioner *v24; // rcx
  tagRECT *v25; // rax
  volatile int *v26; // rax
  tagRECT *v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-E0h]
  tagRECT *v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT *v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v35[44]; // [rsp+60h] [rbp-A0h]
  struct tagRECT v36; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v37; // [rsp+A0h] [rbp-60h] BYREF
  struct tagWINDOWPLACEMENT v38; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v39; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v40; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v41; // [rsp+100h] [rbp+0h] BYREF
  __int64 v42; // [rsp+110h] [rbp+10h]
  __m128i v43; // [rsp+118h] [rbp+18h]
  tagRECT v44; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v8 = 0;
  v30 = 0LL;
  *a4 = 0LL;
  v34 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
  v32 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
              &v34,
              (__int64 *)&v32) < 0 )
  {
    if ( !*((_DWORD *)a1 + 138) )
    {
      v11 = 0;
      goto LABEL_14;
    }
    fixed = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), struct tagRECT *))(*a3)[3])(
              a3,
              &v40);
    v11 = fixed;
    if ( fixed < 0 )
    {
      v22 = 2211LL;
    }
    else
    {
      fixed = CDesktopPositioner::_FixRectForWorkArea((__int64)a1, a2, &v40.left, 0LL, v28, &v44);
      v11 = fixed;
      if ( fixed >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v30);
        v30 = 0LL;
        v16 = (tagRECT *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        v29 = v16;
        if ( v16 )
        {
          v17 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition((CCommonApplicationViewPosition *)v16);
          v29 = 0LL;
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v29, v17);
          v18 = v29;
          v29[1] = v44;
          v11 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
                  (__int64)v18,
                  &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                  &v30);
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v29);
          if ( v11 >= 0 )
          {
LABEL_23:
            v19 = v30;
            v30 = 0LL;
            *a4 = v19;
            goto LABEL_15;
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v29);
          v11 = -2147024882;
        }
        v23 = (unsigned int)v11;
        v22 = 2217LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)v23);
        goto LABEL_14;
      }
      if ( fixed == -2147024809 )
      {
        fixed = CDesktopPositioner::_GetDefaultRect(a1, &v40, 0, &v36);
        v11 = fixed;
        if ( fixed >= 0 )
        {
          if ( a2 == 4 )
          {
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v30);
            v30 = 0LL;
            v25 = (tagRECT *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
            v29 = v25;
            if ( v25 )
            {
              v26 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition((CCommonApplicationViewPosition *)v25);
              v29 = 0LL;
              Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v29, v26);
              v27 = v29;
              v29[1] = v36;
              v11 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
                      (__int64)v27,
                      &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                      &v30);
              Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v29);
              if ( v11 >= 0 )
              {
                goto LABEL_23;
              }
            }
            else
            {
              Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v29);
              v11 = -2147024882;
            }
            v23 = (unsigned int)v11;
            v22 = 2230LL;
            goto LABEL_55;
          }
          fixed = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v24, &v36, &v37);
          v11 = fixed;
          if ( fixed >= 0 )
          {
            v31 = 3;
            fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                      &v30,
                      &v31,
                      &v37);
            v11 = fixed;
            if ( fixed >= 0 )
            {
              goto LABEL_23;
            }
            v22 = 2237LL;
          }
          else
          {
            v22 = 2236LL;
          }
        }
        else
        {
          v22 = 2224LL;
        }
      }
      else
      {
        v22 = 2242LL;
      }
    }
    v23 = (unsigned int)fixed;
    goto LABEL_55;
  }
  v9 = v32;
  v29 = v32;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
  if ( !a2 )
  {
    DefaultRect = (*(__int64 (__fastcall **)(tagRECT *, int *))(*(_QWORD *)&v32->left + 32LL))(v32, &v33);
    v11 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v20 = 2144LL;
    }
    else
    {
      DefaultRect = (*(__int64 (__fastcall **)(tagRECT *, __int128 *))(*(_QWORD *)&v32->left + 72LL))(v32, &v41);
      v11 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v20 = 2149LL;
      }
      else
      {
        *(_DWORD *)v35 = 44;
        *(_OWORD *)&v35[4] = v41;
        *(_QWORD *)&v35[20] = v42;
        *(__m128i *)&v35[28] = v43;
        *(_OWORD *)&v38.length = *(_OWORD *)v35;
        *(_OWORD *)&v38.ptMinPosition.y = *(_OWORD *)&v35[16];
        *(_QWORD *)&v38.rcNormalPosition.top = *(__int64 *)((char *)v43.m128i_i64 + 4);
        v38.rcNormalPosition.bottom = _mm_cvtsi128_si32(_mm_srli_si128(v43, 12));
        if ( v33 == 1 )
        {
          DefaultRect = (*(__int64 (__fastcall **)(tagRECT *, unsigned int *))(*(_QWORD *)&v32->left + 64LL))(v32, &v31);
          v11 = DefaultRect;
          if ( DefaultRect < 0 )
          {
            v20 = 2157LL;
            goto LABEL_36;
          }
          v38.showCmd = (v31 != 1) + 3;
        }
        DefaultRect = (*(__int64 (__fastcall **)(tagRECT *, struct tagRECT *))(*(_QWORD *)&v32->left + 56LL))(v32, &v39);
        v11 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v20 = 2165LL;
        }
        else
        {
          DefaultRect = CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v12, &v39, &v37);
          v11 = DefaultRect;
          if ( DefaultRect < 0 )
          {
            v20 = 2169LL;
          }
          else
          {
            if ( (unsigned int)CDesktopPositioner::_FixRectForWorkArea((__int64)a1, 0, &v37.left, 0LL, v28, &v36) == -2147024809 )
            {
              DefaultRect = CDesktopPositioner::_GetDefaultRect(a1, &v39, 0, &v36);
              v11 = DefaultRect;
              if ( DefaultRect < 0 )
              {
                v20 = 2177LL;
                goto LABEL_36;
              }
              showCmd = v38.showCmd;
              if ( v33 == 2 )
              {
                showCmd = 3;
              }
              v38.showCmd = showCmd;
            }
            DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v13, &v36, &v38.rcNormalPosition);
            v11 = DefaultRect;
            if ( DefaultRect < 0 )
            {
              v20 = 2187LL;
            }
            else
            {
              Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
              DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                              (void **)&v29,
                              &v38);
              v11 = DefaultRect;
              if ( DefaultRect >= 0 )
              {
                v9 = v29;
                goto LABEL_12;
              }
              v20 = 2189LL;
            }
          }
        }
      }
    }
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)DefaultRect);
    goto LABEL_13;
  }
LABEL_12:
  v29 = 0LL;
  *a4 = v9;
  v11 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
LABEL_14:
  v8 = v11;
LABEL_15:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v30);
  return v8;
}
