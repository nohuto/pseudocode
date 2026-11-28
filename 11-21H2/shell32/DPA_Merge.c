/*
 * XREFs of DPA_Merge @ 0x1805DE17C
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1803D722C (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18042D2A0 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18042D430 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x1805C3D40 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall DPA_Merge(
        HDPA hdpaDest,
        HDPA hdpaSrc,
        DWORD dwFlags,
        PFNDACOMPARE pfnCompare,
        PFNDPAMERGE pfnMerge,
        LPARAM lParam)
{
  BOOL v6; // ebp
  char v7; // r13
  int v10; // ebx
  int v11; // edi
  _QWORD *v12; // rsi
  __int64 *v13; // r14
  int v14; // eax
  __int64 v15; // rax
  PVOID v16; // rax
  void *v17; // rax
  void *v18; // rax
  PFNDACOMPARE pfnComparea; // [rsp+78h] [rbp+20h]

  pfnComparea = pfnCompare;
  v6 = 0;
  v7 = dwFlags;
  if ( hdpaSrc && hdpaDest && pfnCompare && pfnMerge )
  {
    v6 = 1;
    if ( (dwFlags & 1) == 0 )
    {
      DPA_Sort(hdpaSrc, pfnCompare, lParam);
      DPA_Sort(hdpaDest, pfnComparea, lParam);
      pfnCompare = pfnComparea;
    }
    v10 = *(_DWORD *)hdpaSrc - 1;
    v11 = *(_DWORD *)hdpaDest - 1;
    v12 = (_QWORD *)(*((_QWORD *)hdpaSrc + 1) + 8LL * v10);
    v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        if ( v11 < 0 )
          goto LABEL_23;
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD, LPARAM))pfnCompare)(*v13, *v12, lParam);
        if ( !v14 )
          break;
        if ( v14 > 0 )
        {
          if ( (v7 & 8) != 0 )
          {
            v16 = DPA_DeletePtr(hdpaDest, v11);
            ((void (__fastcall *)(__int64, PVOID, _QWORD, LPARAM))pfnMerge)(2LL, v16, 0LL, lParam);
            v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
          }
LABEL_15:
          --v11;
          --v13;
          goto LABEL_20;
        }
        if ( (v7 & 4) != 0 )
        {
          v17 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
          if ( !v17 )
          {
            v6 = 0;
            goto LABEL_24;
          }
          DPA_InsertPtr(hdpaDest, v11 + 1, v17);
          v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
        }
        --v10;
        --v12;
LABEL_20:
        if ( v10 < 0 )
          goto LABEL_23;
        pfnCompare = pfnComparea;
      }
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, LPARAM))pfnMerge)(1LL, *v13, *v12, lParam);
      if ( !v15 )
      {
        v6 = 0;
        goto LABEL_23;
      }
      --v10;
      *v13 = v15;
      --v12;
      goto LABEL_15;
    }
LABEL_23:
    if ( (v7 & 4) != 0 )
    {
LABEL_24:
      if ( v10 >= 0 )
      {
        while ( 1 )
        {
          v18 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
          if ( !v18 )
            break;
          DPA_InsertPtr(hdpaDest, 0, v18);
          --v12;
          if ( --v10 < 0 )
            return v6;
        }
        return 0;
      }
    }
  }
  return v6;
}
