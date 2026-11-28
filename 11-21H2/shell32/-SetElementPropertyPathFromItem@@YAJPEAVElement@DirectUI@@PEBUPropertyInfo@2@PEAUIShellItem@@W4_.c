/*
 * XREFs of ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x1804EAD7C
 * Callers:
 *     ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1803816D0 (-_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1804EAF24 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1804EAC6C (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetElementPropertyPathFromItem(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  const unsigned __int16 *v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  int v10; // edi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF

  v8 = 0LL;
  pv = 0LL;
  if ( !a3 )
    goto LABEL_4;
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))GetDisplayName)(a3, a4, &pv);
  if ( v10 >= 0 )
  {
    v8 = (const unsigned __int16 *)pv;
LABEL_4:
    v10 = SetElementPropertyPath(a1, a2, v8);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v10;
}
