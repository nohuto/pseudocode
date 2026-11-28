/*
 * XREFs of ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180220E54
 * Callers:
 *     ClearQuickLinksForShare @ 0x1802210C8 (ClearQuickLinksForShare.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180220C98 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetQuickLinkAtIndex(struct IMruDataList2 *a1, unsigned int a2, struct QUICK_LINK_INFO_PRIV *a3)
{
  int v6; // edi
  HGLOBAL v7; // rax
  void *v8; // rbx
  SIZE_T dwBytes; // [rsp+40h] [rbp+8h] BYREF

  memset_0(a3, 0, 0x58uLL);
  if ( (*(int (__fastcall **)(struct IMruDataList2 *, _QWORD, _QWORD, SIZE_T *))(*(_QWORD *)a1 + 64LL))(
         a1,
         a2,
         0LL,
         &dwBytes) >= 0 )
  {
    v7 = GlobalAlloc(0x40u, (unsigned int)dwBytes);
    v8 = v7;
    if ( v7 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD, HGLOBAL, _QWORD))(*(_QWORD *)a1 + 56LL))(
             a1,
             a2,
             v7,
             (unsigned int)dwBytes);
      if ( v6 >= 0 )
        v6 = DeserializeQuickLink(v8, a3);
    }
    else
    {
      v6 = -2147024882;
    }
    GlobalFree(v8);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v6;
}
