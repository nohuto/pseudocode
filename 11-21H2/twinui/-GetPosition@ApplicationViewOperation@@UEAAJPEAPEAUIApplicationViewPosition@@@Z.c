/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x1801423F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180140450 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicat.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801406F8 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ @ 0x1801410A8 (--0CCommonApplicationViewPosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z @ 0x1801419D4 (-Attach@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationVie.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180142834 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition **a2)
{
  __int64 *v2; // rdi
  char v5; // al
  __int64 v7; // rdx
  int v8; // ebx
  int *v9; // rbp
  int v10; // ecx
  CCommonApplicationViewPosition *v11; // rax
  CCommonApplicationViewPosition *v12; // rax
  __int64 v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
    goto LABEL_24;
  v5 = *((_BYTE *)this + 92);
  if ( !v5 && !*((_DWORD *)this + 20) )
    return 2147943568LL;
  if ( *((_DWORD *)this + 21) && *((_DWORD *)this + 20) != 4 )
  {
    v7 = 61LL;
LABEL_8:
    v8 = -2147024809;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v9 = (int *)((char *)this + 88);
  if ( *((_DWORD *)this + 22) && !*((_DWORD *)this + 20) )
  {
    v7 = 65LL;
    goto LABEL_8;
  }
  v10 = *((_DWORD *)this + 20);
  if ( !v10 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
    *v2 = 0LL;
    v11 = (CCommonApplicationViewPosition *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v14 = v11;
    if ( v11 )
    {
      v12 = CCommonApplicationViewPosition::CCommonApplicationViewPosition(v11);
      *(_QWORD *)&v14 = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v14, (__int64)v12);
      v13 = v14;
      *(_OWORD *)(v14 + 16) = *((_OWORD *)this + 6);
      v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
             v13,
             &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
             v2);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v14);
      if ( v8 >= 0 )
        goto LABEL_24;
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v14);
      v8 = -2147024882;
    }
    v7 = 81LL;
    goto LABEL_9;
  }
  v14 = 0LL;
  if ( v5 )
  {
    if ( (unsigned int)(v10 - 3) > 1 )
    {
      v7 = 73LL;
      goto LABEL_8;
    }
    v14 = *((_OWORD *)this + 6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
         v2,
         &v14,
         (int *)this + 20,
         (_DWORD *)this + 21,
         v9);
  if ( v8 < 0 )
  {
    v7 = 76LL;
    goto LABEL_9;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2);
  *a2 = (struct IApplicationViewPosition *)*v2;
  return 0LL;
}
