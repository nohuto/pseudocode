/*
 * XREFs of ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::_GetPreferredPosition(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        const struct tagRECT *a3,
        struct IApplicationViewPosition **a4)
{
  __int64 (__fastcall *v8)(struct IApplicationView *, __int64 *); // rbx
  int v9; // eax
  int v10; // ebx
  __int64 (__fastcall *v11)(struct IApplicationView *, __int64 *); // rbx
  int OffsetRectFromSize; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, __int64, __int64, __int64 *); // rbx
  CDesktopPositioner *v17; // rcx
  CCommonApplicationViewPosition *v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  volatile int *v21; // rax
  __int64 v22; // rcx
  int fixed; // eax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-69h] BYREF
  __int64 v25; // [rsp+38h] [rbp-61h] BYREF
  int v26; // [rsp+40h] [rbp-59h] BYREF
  struct tagSIZE v27; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h] BYREF
  __int64 v29; // [rsp+58h] [rbp-41h]
  __int64 v30; // [rsp+60h] [rbp-39h]
  __int64 v31; // [rsp+68h] [rbp-31h] BYREF
  __int64 v32; // [rsp+70h] [rbp-29h]
  __int64 v33; // [rsp+78h] [rbp-21h]
  struct tagRECT v34; // [rsp+80h] [rbp-19h] BYREF
  struct tagRECT v35; // [rsp+90h] [rbp-9h] BYREF
  struct tagRECT v36; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a4 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  v29 = -1LL;
  v30 = -1LL;
  v9 = v8(a2, &v28);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1589LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_7;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 488LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  v32 = -1LL;
  v33 = -1LL;
  OffsetRectFromSize = v11(a2, &v31);
  v10 = OffsetRectFromSize;
  if ( OffsetRectFromSize < 0 )
  {
    v14 = 1592LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)OffsetRectFromSize);
    goto LABEL_6;
  }
  OffsetRectFromSize = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 36) + 24LL))(
                         *((_QWORD *)this + 36),
                         v28,
                         &v26);
  v10 = OffsetRectFromSize;
  if ( OffsetRectFromSize < 0 )
  {
    v14 = 1595LL;
    goto LABEL_15;
  }
  if ( v26 == 1 )
  {
    OffsetRectFromSize = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagSIZE *))(**((_QWORD **)this + 36) + 40LL))(
                           *((_QWORD *)this + 36),
                           v28,
                           &v27);
    v10 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v14 = 1602LL;
      goto LABEL_15;
    }
    OffsetRectFromSize = CDesktopPositioner::_GetOffsetRectFromSize(this, a3, a3, v27, &v35);
    v10 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v14 = 1608LL;
      goto LABEL_15;
    }
    v25 = 0LL;
    if ( IsRectEmpty(a3) )
    {
      v15 = *((_QWORD *)this + 35);
      v16 = *(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v15 + 24LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v25);
      if ( v16(v15, v28, v31, &v25) >= 0
        && (*(int (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v25 + 56LL))(v25, &v36) >= 0
        && (int)CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v17, &v36, &v34) >= 0 )
      {
        v35.left = v34.left;
        v35.top = v34.top;
        v35.right = v27.cx + v34.left;
        v35.bottom = v34.top + v27.cy;
      }
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
    v24 = 0LL;
    v18 = (CCommonApplicationViewPosition *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v34.left = v18;
    if ( v18 )
    {
      v21 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition(v18);
      *(_QWORD *)&v34.left = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v34.left, v21);
      v22 = *(_QWORD *)&v34.left;
      *(struct tagRECT *)(*(_QWORD *)&v34.left + 16LL) = v35;
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
              v22,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v24);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v34);
      if ( v10 >= 0 )
      {
        fixed = CDesktopPositioner::_FixPosition(this, 2, v24, a4);
        v10 = fixed;
        if ( fixed >= 0 )
        {
          v10 = 0;
          goto LABEL_29;
        }
        v19 = (unsigned int)fixed;
        v20 = 1633LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)v19);
LABEL_29:
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v25);
        goto LABEL_6;
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v34);
      v10 = -2147024882;
    }
    v19 = (unsigned int)v10;
    v20 = 1632LL;
    goto LABEL_24;
  }
  v10 = -2147023728;
LABEL_6:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  return (unsigned int)v10;
}
