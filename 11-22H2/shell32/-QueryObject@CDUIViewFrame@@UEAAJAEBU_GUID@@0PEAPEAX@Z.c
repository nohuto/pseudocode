/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18003D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180012C8C (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CFrameTaskManager_CreateInstance @ 0x18003B18C (CFrameTaskManager_CreateInstance.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(void **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // esi
  __int64 v8; // rcx
  const GUID *v9; // r10
  IUnknown **v10; // rbx
  const struct _GUID *v13; // r8
  void **v14; // r9
  const struct _GUID *v15; // r10

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !IsEqualGUID(a2, &OID_FrameTaskManager) )
  {
    if ( !IsEqualGUID(v9, &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1) )
      return v7;
    return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 5), v15, v13, v14);
  }
  v10 = (IUnknown **)(this + 9);
  if ( !this[9] )
  {
    CFrameTaskManager_CreateInstance(v8, this + 9);
    if ( *v10 )
      IUnknown_SetSite(
        *v10,
        (IUnknown *)((unsigned __int64)(this + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 5) >> 64)));
  }
  if ( *v10 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))(*v10)->lpVtbl->QueryInterface)(
             *v10,
             a3,
             a4);
  return v7;
}
