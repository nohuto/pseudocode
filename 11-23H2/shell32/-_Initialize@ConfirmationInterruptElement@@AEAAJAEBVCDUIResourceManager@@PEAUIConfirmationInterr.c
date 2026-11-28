/*
 * XREFs of ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FFCE8
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1804063C4 (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803FCCE8 (-_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x180403AD4 (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 *     ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x180403F0C (-_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180404460 (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180404628 (-_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180404724 (-_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ConfirmationInterruptElement::_Initialize(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int CustomCommandLinks; // ebx
  const struct CDUIResourceManager *v6; // rdx
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  CustomCommandLinks = ConfirmationInterruptElement::_SetDescription(this, a3);
  if ( CustomCommandLinks >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 72LL))(a3, &v9) < 0 || v9 )
      goto LABEL_9;
    v8 = 0LL;
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, struct IShellItem **))(*(_QWORD *)a3 + 48LL))(a3, &v8) >= 0 )
    {
      CustomCommandLinks = ConfirmationInterruptElement::_SetItemImage(this, v8);
      if ( CustomCommandLinks >= 0 )
      {
        CustomCommandLinks = ConfirmationInterruptElement::_SetItemName(this, v8);
        if ( CustomCommandLinks >= 0 )
          CustomCommandLinks = ConfirmationInterruptElement::_SetItemDetails(this, v8);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    if ( CustomCommandLinks >= 0 )
    {
LABEL_9:
      CustomCommandLinks = ConfirmationInterruptElement::_CreateCustomCommandLinks(this, a3);
      if ( CustomCommandLinks >= 0 )
        return (unsigned int)ConfirmationInterruptElement::_SetButtons(this, v6, a3);
    }
  }
  return (unsigned int)CustomCommandLinks;
}
