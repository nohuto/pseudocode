/*
 * XREFs of ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18030623C
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802F9580 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z @ 0x180301D10 (-RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180304300 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x1803043DC (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180306698 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_OnItemActivated(
        __int64 a1,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4)
{
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  struct IShellItem *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItem *v13; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  v7 = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)a1, a2, a3, &v13);
  if ( v7 < 0 )
    goto LABEL_11;
  v8 = a4 - 1;
  if ( !v8 )
  {
    v9 = CAppInstanceView::_SelectFileItem((CAppInstanceView *)a1, a2, v13);
LABEL_6:
    v7 = v9;
    if ( v9 < 0 )
      goto LABEL_11;
    goto LABEL_7;
  }
  if ( v8 == 1 )
  {
    v9 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
    goto LABEL_6;
  }
LABEL_7:
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_000214f1_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           (a1 + 40) & -(__int64)(a1 != 0),
           2LL);
    if ( v7 < 0 )
      v7 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_11:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v7;
}
