/*
 * XREFs of ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180516014
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180516920 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004132C (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x180064388 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CPreviewTitleAreaInner::_EnsureNullSelectCache(
        CPreviewTitleAreaInner *this,
        struct IFrameTaskManager *a2)
{
  bool v2; // di
  char v3; // r14
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[4]; // [rsp+34h] [rbp-Ch] BYREF

  v2 = 1;
  v3 = 1;
  if ( (int)CPreviewTitleAreaInner::_GetSelectedCount((IUnknown **)this, &v9) < 0
    || v9
    || IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &IID_IFolderView,
         &GUID_000214e3_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
  {
    goto LABEL_18;
  }
  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
         ppvOut,
         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10) >= 0
      && (v10[0] & 2) != 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 32LL))(v7, &v9) >= 0 )
    {
      v3 = 0;
      if ( !*((_QWORD *)this + 38) )
        goto LABEL_12;
      if ( *((_DWORD *)this + 74) != v9 )
        SafeRelease<IPropertyStoreCache>((__int64 *)this + 38);
      if ( *((_QWORD *)this + 38) )
      {
        v5 = *((_QWORD *)this + 39);
        if ( v5 && *((_DWORD *)this + 64) == *(_DWORD *)(v5 + 168) )
          v2 = *(_DWORD *)(v5 + 172) != 0;
      }
      else
      {
LABEL_12:
        *((_DWORD *)this + 74) = v9;
        PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 38);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v3 )
LABEL_18:
    SafeRelease<IPropertyStoreCache>((__int64 *)this + 38);
  return v2;
}
