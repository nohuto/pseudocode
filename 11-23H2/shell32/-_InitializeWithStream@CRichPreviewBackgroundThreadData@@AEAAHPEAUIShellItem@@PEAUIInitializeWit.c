/*
 * XREFs of ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1805C9CAC
 * Callers:
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1805C9854 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1805C8A20 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x1805C9F54 (-_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializeWithStream(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2,
        struct IInitializeWithStream *a3)
{
  unsigned int v6; // esi
  int v7; // ebp
  CRichPreviewBackgroundThreadData *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct IBindCtx *v14; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    v7 = 1;
    CRichPreviewBackgroundThreadData::_SetupOplock(this, a2);
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v14);
  v9 = CRichPreviewBackgroundThreadData::GetContextForReadDeleteSharing(v8, &v14);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C9,
      (int)"shell\\shell32\\richpreviewthread.cpp",
      (const char *)(unsigned int)v9);
  if ( ((int (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         v14,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v12) < 0 )
    goto LABEL_9;
  if ( ((int (__fastcall *)(struct IInitializeWithStream *, __int64, _QWORD))a3->lpVtbl->Initialize)(a3, v12, 0LL) >= 0 )
    v6 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( !v6 )
  {
LABEL_9:
    if ( v7 )
    {
      v10 = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      *((_BYTE *)this + 136) = 0;
    }
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v14);
  return v6;
}
