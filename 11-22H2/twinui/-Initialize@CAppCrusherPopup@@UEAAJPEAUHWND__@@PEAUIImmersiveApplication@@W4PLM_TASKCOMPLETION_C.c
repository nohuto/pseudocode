/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180176730
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180009A94 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180165D34 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZV?$ComPtrRef@V?$ComPtr@UIPopupEventHandler@@@WRL@Microsoft@@@Details@01@@Z @ 0x18017605C (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@_ea_18017605C.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180176BF4 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180176F88 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801771B0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 *a3, int a4, LONG *a5)
{
  int Instance; // ebx
  __int64 v10; // rax
  int (__fastcall *v11)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  struct IPopupWindow *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  struct IPopupWindow *v15; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-40h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)(a1 + 32), (__int64)a3);
  ppv[0] = 0LL;
  *(_DWORD *)(a1 + 40) = a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v10 = *a3;
      v14 = 0LL;
      v11 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v10 + 24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      if ( v11(a3, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v14) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v14 + 32LL))(v14, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    }
    v15 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **))(*(_QWORD *)ppv[0] + 48LL))(
                 ppv[0],
                 a2,
                 &Rect,
                 1LL,
                 &v15);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 40), v15);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)(a1 - 40), v15);
        if ( Instance >= 0 )
        {
          LODWORD(hWnd[1]) = 0;
          v14 = 0LL;
          hWnd[0] = (HWND)CAppCrusherPopup::OnDismiss;
          Instance = Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
                       a1 - 40,
                       (__int128 *)hWnd,
                       &v14);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v15 + 168LL))(v15, v14);
            if ( Instance >= 0 )
              Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)(a1 + 24), (__int64 *)&v15);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        }
      }
    }
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
