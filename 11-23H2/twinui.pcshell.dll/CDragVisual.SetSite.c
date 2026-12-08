/*
 * XREFs of ?SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetWindowRgn@CDragVisual@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDragVisual::SetSite(CDragVisual *this, IUnknown *punk)
{
  IUnknown *v2; // rbp
  char v5; // bl
  __int64 *v6; // rbx
  int *v7; // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown *punka; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v2 = (IUnknown *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || !punk )
  {
    v5 = 0;
    if ( v2->lpVtbl && !punk )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
    }
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, punk);
  if ( v5 )
  {
    punka = 0LL;
    v12 = 0LL;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&punka, &v13);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v6);
    if ( IUnknown_QueryService(
           punk,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)v6) >= 0 )
    {
      v7 = (int *)((char *)this + 192);
      if ( ((int (__fastcall *)(IUnknown *, char *))punka->lpVtbl[3].QueryInterface)(punka, (char *)this + 192) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, char *))punka->lpVtbl[3].Release)(punka, (char *)this + 208);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            338LL,
            (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
            (const char *)(unsigned int)v8);
          *((_OWORD *)this + 13) = *(_OWORD *)v7;
        }
        SetWindowPos(
          *((HWND *)this + 19),
          0LL,
          *v7,
          *((_DWORD *)this + 49),
          *((_DWORD *)this + 50) - *v7,
          *((_DWORD *)this + 51) - *((_DWORD *)this + 49),
          0x14u);
        CDragVisual::_SetWindowRgn(this);
      }
    }
    IUnknown_GetScaleFactor(punka, (enum DEVICE_SCALE_FACTOR *)this + 71);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punka);
  }
  return 0LL;
}
