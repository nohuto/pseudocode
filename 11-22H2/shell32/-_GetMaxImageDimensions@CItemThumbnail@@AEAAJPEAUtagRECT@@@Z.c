/*
 * XREFs of ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1803E1D00
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1803E0A50 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B01D4 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801B025E (-GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1801B0376 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801B03F6 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1801B0484 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemThumbnail::_GetMaxImageDimensions(CThumbnailLookupTable **this, struct tagRECT *a2)
{
  int GangedImageList; // ebx
  __int64 v5; // r8
  int *v6; // rax
  int v7; // r14d
  int v8; // edi
  unsigned int v9; // r12d
  bool IsDrawingSystemIcon; // al
  const struct _GUID *v11; // r8
  CThumbnailLookupTable *v12; // rcx
  int IconImageList; // eax
  LONG right; // eax
  LONG bottom; // eax
  unsigned int v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+34h] [rbp-2Ch] BYREF
  LONG v19; // [rsp+38h] [rbp-28h] BYREF
  void *v20; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF

  SetRectEmpty(a2);
  v17 = 0;
  v21 = 0LL;
  GangedImageList = CThumbnailLookupTable::GetGangedImageList(this[2], &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v21);
  if ( GangedImageList >= 0 )
  {
    GangedImageList = (*(__int64 (__fastcall **)(void *, int *, LONG *))(*(_QWORD *)v21 + 128LL))(v21, &v18, &v19);
    if ( GangedImageList >= 0 )
    {
      GangedImageList = CThumbnailLookupTable::GetTargetImageList(this[2], v18, v5, &v17);
      if ( GangedImageList >= 0 )
      {
        v6 = (int *)this[10];
        if ( v6 )
          v7 = *v6;
        else
          v7 = 0;
        v8 = 0;
        do
        {
          if ( v8 >= v7 )
            break;
          v9 = *(_DWORD *)DSA_GetItemPtr(this[10], v8);
          v20 = 0LL;
          IsDrawingSystemIcon = CThumbnailLookupTable::IsDrawingSystemIcon(this[2], v9, v17);
          v12 = this[2];
          if ( IsDrawingSystemIcon )
            IconImageList = CThumbnailLookupTable::GetIconImageList(v12, v17, v11, &v20);
          else
            IconImageList = CThumbnailLookupTable::GetThumbnailImageList(
                              v12,
                              v17,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v20);
          GangedImageList = IconImageList;
          if ( IconImageList >= 0 )
          {
            GangedImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, int *))(*(_QWORD *)v20 + 264LL))(
                                v20,
                                v9,
                                0LL,
                                &v19,
                                &v18);
            if ( GangedImageList >= 0
              || (GangedImageList = (*(__int64 (__fastcall **)(void *, LONG *, int *))(*(_QWORD *)v20 + 128LL))(
                                      v20,
                                      &v19,
                                      &v18),
                  GangedImageList >= 0) )
            {
              right = v19;
              if ( a2->right > v19 )
                right = a2->right;
              a2->right = right;
              bottom = v18;
              if ( a2->bottom > v18 )
                bottom = a2->bottom;
              a2->bottom = bottom;
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
          ++v8;
        }
        while ( GangedImageList >= 0 );
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
  return (unsigned int)GangedImageList;
}
