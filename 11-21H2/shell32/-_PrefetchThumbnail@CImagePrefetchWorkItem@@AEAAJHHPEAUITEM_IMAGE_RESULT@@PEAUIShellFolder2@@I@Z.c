/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18035B258
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18035B184 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180303D84 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x18035A678 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x18035AC1C (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchThumbnail(
        struct IGangImageList **this,
        int a2,
        int a3,
        struct ITEM_IMAGE_RESULT *a4,
        IShellFolder *a5,
        unsigned int a6)
{
  int ChildILIconSize; // ebx
  struct IItem *v11; // rbx
  const ITEMIDLIST *v12; // rax
  struct ISharedBitmap *v14; // [rsp+30h] [rbp-38h] BYREF

  ChildILIconSize = -2147467259;
  if ( a3 >= *((_DWORD *)a4 + 6) )
  {
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize(this, a6, (int *)&v14);
    if ( ChildILIconSize >= 0 )
    {
      if ( (_DWORD)v14 != a3 )
        goto LABEL_9;
      v14 = 0LL;
      ChildILIconSize = GetAggregateChildImageList(
                          this[11],
                          a6,
                          1u,
                          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                          (void **)&v14);
      if ( ChildILIconSize >= 0 )
        ChildILIconSize = ((__int64 (__fastcall *)(struct ISharedBitmap *, _QWORD, __int64))v14->lpVtbl[4].GetFormat)(
                            v14,
                            *(unsigned int *)a4,
                            1LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
      if ( ChildILIconSize == -2147483638 )
      {
LABEL_9:
        v11 = (struct IItem *)*((_QWORD *)a4 + 2);
        v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
        ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail((CImagePrefetchWorkItem *)this, a3, a5, v12, v11, &v14);
        if ( ChildILIconSize >= 0 )
        {
          if ( a2 )
            *((_QWORD *)a4 + 6) = v14;
          else
            *((_QWORD *)a4 + 7) = v14;
          goto LABEL_13;
        }
      }
      else if ( ChildILIconSize >= 0 )
      {
LABEL_13:
        *((_DWORD *)a4 + 8) = 1;
      }
    }
  }
  return (unsigned int)ChildILIconSize;
}
