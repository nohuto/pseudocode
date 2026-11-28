/*
 * XREFs of ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802152E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180006E8C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D1450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180213974 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_N_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_N0@Z @ 0x180213DA8 (--$Make@VCMiracastBannerResizeEventArgs@@_N_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracastBan.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180215B20 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216058 (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216454 (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18021662C (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216748 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1802168C4 (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216960 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216B04 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::ObservedTouchInput(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        int a3)
{
  LONG x; // ebx
  LONG y; // r14d
  CMiracastBannerExperienceManager *v7; // rbp
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  bool v11; // dl
  LONG v12; // r8d
  LONG v13; // ecx
  bool v14; // di
  CMiracastBannerExperienceManager *v15; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // rdx
  __int64 v18[9]; // [rsp+20h] [rbp-48h] BYREF
  bool v19; // [rsp+70h] [rbp+8h] BYREF
  struct tagPOINT v20; // [rsp+78h] [rbp+10h]
  bool v21; // [rsp+88h] [rbp+20h] BYREF

  v20 = a2;
  x = a2.x;
  y = a2.y;
  if ( *((_BYTE *)this + 210) )
    goto LABEL_29;
  if ( *((_BYTE *)this + 211) )
    goto LABEL_18;
  if ( !a3 )
    goto LABEL_29;
  if ( a2.x < *((_DWORD *)this + 66)
    || a2.x > *((_DWORD *)this + 68)
    || a2.y < *((_DWORD *)this + 67)
    || a2.y > *((_DWORD *)this + 69) )
  {
    goto LABEL_10;
  }
  *(_WORD *)((char *)this + 211) = 257;
  *((_DWORD *)this + 54) = a2.x - *((_DWORD *)this + 62);
  *((_BYTE *)this + 220) = *((_BYTE *)this + 209) != 0;
  CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 24), 1u);
  if ( *((_BYTE *)this + 211) )
  {
LABEL_18:
    v7 = (CMiracastBannerExperienceManager *)((char *)this - 24);
    goto LABEL_19;
  }
  if ( !a3 )
    goto LABEL_29;
LABEL_10:
  if ( x < *((_DWORD *)this + 70)
    || x > *((_DWORD *)this + 72)
    || y < *((_DWORD *)this + 71)
    || y > *((_DWORD *)this + 73)
    || (*((_BYTE *)this + 213) = 1,
        *((_DWORD *)this + 54) = *((_DWORD *)this + 64) - x,
        *((_BYTE *)this + 211) = 1,
        *((_BYTE *)this + 220) = *((_BYTE *)this + 209) != 0,
        v7 = (CMiracastBannerExperienceManager *)((char *)this - 24),
        CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 24), 1u),
        !*((_BYTE *)this + 211)) )
  {
    v7 = (CMiracastBannerExperienceManager *)((char *)this - 24);
    goto LABEL_16;
  }
LABEL_19:
  if ( !a3 )
  {
    *((_DWORD *)this + 54) = 0;
    *(_WORD *)((char *)this + 211) = 0;
    if ( *((_BYTE *)this + 213) )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry(v7);
      v19 = 0;
      v21 = 0;
      v8 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool>(v18, &v21, &v19);
      v9 = *v8;
      *v8 = 0LL;
      v10 = v18[0];
      if ( v18[0] )
      {
        v18[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v10);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
        (__int64)this + 112,
        (__int64)v7,
        v9);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    *((_BYTE *)this + 213) = 0;
    CMiracastBannerExperienceManager::SetPinned(v7, *((_BYTE *)this + 220));
    goto LABEL_29;
  }
LABEL_16:
  if ( *((_BYTE *)this + 212) )
  {
    CMiracastBannerExperienceManager::_DragPopup(v7, x);
  }
  else
  {
    if ( !*((_BYTE *)this + 213) )
      goto LABEL_29;
    CMiracastBannerExperienceManager::_ResizePopup(v7, x);
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition(v7);
LABEL_29:
  if ( !*((_BYTE *)this + 209) )
  {
    v11 = 0;
    v12 = *((_DWORD *)this + 62);
    if ( x >= v12 && x <= *((_DWORD *)this + 64) )
    {
      v13 = *((_DWORD *)this + 63);
      if ( y >= v13 )
        v11 = y <= *((_DWORD *)this + 75) + v13;
    }
    v14 = 0;
    if ( x >= v12 && x <= *((_DWORD *)this + 64) && y >= *((_DWORD *)this + 63) )
      v14 = y <= *((_DWORD *)this + 65);
    if ( a3 )
    {
      if ( !*((_BYTE *)this + 210)
        || v11
        && (CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 24)),
            CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 24)),
            !*((_BYTE *)this + 210)) )
      {
        v15 = (CMiracastBannerExperienceManager *)((char *)this - 24);
        if ( v14 )
        {
          CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer(v15);
        }
        else
        {
          CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(v15);
          CSingleViewShellExperience::Hide((__int64)this + 344, v16);
          *((_BYTE *)this + 210) = 1;
        }
      }
    }
  }
  return 0LL;
}
