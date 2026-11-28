/*
 * XREFs of ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x180482F18
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804847C0 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x180034B24 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004C880 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewMetadataInner::_EnsureNullSelectCache(
        CPreviewMetadataInner *this,
        struct IFrameTaskManager *a2)
{
  unsigned int v2; // edi
  int v3; // r14d
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[4]; // [rsp+34h] [rbp-Ch] BYREF

  v2 = 1;
  v3 = 1;
  if ( (int)CPreviewMetadataInner::_GetSelectedCount(this, &v9) < 0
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
      if ( *((_QWORD *)this + 44)
        && (*((_DWORD *)this + 87) == v9
         || (SafeRelease<IPropertyStoreCache>((__int64 *)this + 44), *((_QWORD *)this + 44))) )
      {
        v5 = *((_QWORD *)this + 45);
        if ( v5 && *((_DWORD *)this + 71) == *(_DWORD *)(v5 + 176) && !*(_DWORD *)(v5 + 180) )
          v2 = 0;
      }
      else
      {
        *((_DWORD *)this + 87) = v9;
        PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 44);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v3 )
LABEL_18:
    SafeRelease<IPropertyStoreCache>((__int64 *)this + 44);
  return v2;
}
