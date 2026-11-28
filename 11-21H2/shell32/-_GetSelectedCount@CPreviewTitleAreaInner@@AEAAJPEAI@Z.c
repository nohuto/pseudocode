/*
 * XREFs of ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x1800339B8
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800338F0 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180486834 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetSelectedCount(IUnknown **this, unsigned int *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           2147483649LL,
           &v6);
    if ( v3 >= 0 )
      *a2 = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
