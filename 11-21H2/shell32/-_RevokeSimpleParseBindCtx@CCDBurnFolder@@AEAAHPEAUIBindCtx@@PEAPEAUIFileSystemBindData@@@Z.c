/*
 * XREFs of ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x1803CD8CC
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18016DF20 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FD664 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurnFolder::_RevokeSimpleParseBindCtx(
        CCDBurnFolder *this,
        struct IBindCtx *a2,
        struct IFileSystemBindData **a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  *a3 = 0LL;
  if ( (int)GetObjectFromBindCtx(a2, L"File System Bind Data", &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)a3) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *))a2->lpVtbl->RevokeObjectParam)(
           a2,
           L"File System Bind Data") < 0 )
    {
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
