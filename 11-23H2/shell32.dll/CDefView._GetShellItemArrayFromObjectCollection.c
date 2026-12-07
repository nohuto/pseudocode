/*
 * XREFs of ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  {
    ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 *((_QWORD *)this + 75),
                                 a3,
                                 a4);
  }
  else
  {
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(
                                 *((_QWORD *)this + 75),
                                 (__int64)a2,
                                 (__int64)a3,
                                 (__int64)a4);
  }
  v9 = ItemArrayFromObjectArray;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  return v9;
}
