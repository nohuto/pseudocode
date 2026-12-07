/*
 * XREFs of ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 *     ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      goto LABEL_9;
    }
    v8 = 0LL;
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, struct IShellItem **))(*(_QWORD *)a3 + 48LL))(a3, &v8) >= 0 )
    {
      CustomCommandLinks = ConfirmationInterruptElement::_SetItemImage(this, v8);
      if ( CustomCommandLinks >= 0 )
      {
        CustomCommandLinks = ConfirmationInterruptElement::_SetItemName(this, v8);
        if ( CustomCommandLinks >= 0 )
        {
          CustomCommandLinks = ConfirmationInterruptElement::_SetItemDetails(this, v8);
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    if ( CustomCommandLinks >= 0 )
    {
LABEL_9:
      CustomCommandLinks = ConfirmationInterruptElement::_CreateCustomCommandLinks(this, a3);
      if ( CustomCommandLinks >= 0 )
      {
        return (unsigned int)ConfirmationInterruptElement::_SetButtons(this, v6, a3);
      }
    }
  }
  return (unsigned int)CustomCommandLinks;
}
