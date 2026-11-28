/*
 * XREFs of ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E152C
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007CB74 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18037DC24 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetShellItemArrayFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int ItemArrayFromObjectArray; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
         &v11) >= 0 )
    ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 *((_QWORD *)this + 75),
                                 a3,
                                 a4);
  else
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 75), a2, a3, a4);
  v9 = ItemArrayFromObjectArray;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  return v9;
}
