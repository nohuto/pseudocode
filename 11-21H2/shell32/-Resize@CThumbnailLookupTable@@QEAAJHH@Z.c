/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18035B424 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x1800CE3D0 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x1800EB8C0 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x180302ED0 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1803054A8 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180305598 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180305884 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18030592C (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x180305F78 (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x180305FD8 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  int FixedImageList; // ebx
  __int64 v5; // rsi
  const struct _GUID *v6; // r9
  unsigned int v7; // r15d
  unsigned int v8; // r15d
  unsigned int v9; // r15d
  int v10; // eax
  int *v11; // rcx
  int v12; // r12d
  int i; // esi
  char *ItemPtr; // rax
  char *v15; // rbx
  CQueueItem **v16; // rcx
  __int64 *v17; // rsi
  __int64 v18; // r15
  bool v20; // [rsp+30h] [rbp-49h] BYREF
  void *v21; // [rsp+38h] [rbp-41h] BYREF
  __int64 v22; // [rsp+40h] [rbp-39h] BYREF
  int v23; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v24; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v25[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v26[8]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v22 = 0LL;
  FixedImageList = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                     *((_QWORD *)this + 5),
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v22);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v22 + 128LL))(v22, &v23, v25);
    if ( FixedImageList >= 0 )
    {
      if ( a2 == v23 )
      {
        FixedImageList = 1;
        goto LABEL_50;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 256LL))(v22, a2, a2);
      if ( FixedImageList < 0 )
        goto LABEL_50;
      memset_0(v26, 0, sizeof(v26));
      v5 = 0LL;
      v21 = 0LL;
      FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                         this,
                         a2,
                         a2,
                         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                         &v21);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v21)(
                           v21,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           v26);
        v5 = FixedImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v6, (void **)&v26[v5]) >= 0
        && v26[v5] )
      {
        v5 = (unsigned int)(v5 + 1);
      }
      v20 = 0;
      if ( FixedImageList >= 0 )
      {
        v7 = 0;
        if ( *((_DWORD *)this + 8) > 2u )
        {
          LOBYTE(v7) = *((_DWORD *)this + 8) == 8;
          v9 = v7 + 1;
          while ( v9 < *((_DWORD *)this + 8) - 1 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                    *((_QWORD *)this + 5),
                    v9,
                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                    &v26[v5]);
            FixedImageList = v10;
            if ( v10 >= 0 )
              v5 = (unsigned int)(v5 + 1);
            ++v9;
            if ( v10 < 0 )
              goto LABEL_45;
          }
          v24 = 0LL;
          FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IImageList **))(**((_QWORD **)this + 5) + 32LL))(
                             *((_QWORD *)this + 5),
                             (unsigned int)(*((_DWORD *)this + 8) - 1),
                             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                             &v24);
          v8 = v5;
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                               this,
                               v24,
                               a2,
                               a2,
                               (struct IImageList **)&v26[v5],
                               &v20);
            if ( FixedImageList >= 0 )
              v8 = v5 + 1;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
          if ( FixedImageList >= 0 )
          {
LABEL_32:
            FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                               *((_QWORD *)this + 5),
                               v8,
                               v26);
            if ( FixedImageList >= 0 )
            {
              if ( *((_DWORD *)this + 8) <= 2u || v20 )
              {
                v11 = *(int **)(*((_QWORD *)this + 2) + 16LL);
                if ( v11 )
                {
                  v12 = *v11;
                  for ( i = 0; i < v12; ++i )
                  {
                    ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    v15 = ItemPtr;
                    if ( (ItemPtr[4] & 2) == 0 )
                    {
                      v16 = (CQueueItem **)(ItemPtr + 72);
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        *v16 = (CQueueItem *)*((_QWORD *)ItemPtr + 2);
                        *((_QWORD *)ItemPtr + 2) = 0LL;
                        ItemPtr[103] = ItemPtr[96];
                        ItemPtr[96] = 0;
                      }
                      if ( v20 )
                      {
                        SafeRelease<CThumbnailQueueItem>(v16);
                        v15[103] = 0;
                      }
                    }
                  }
                }
              }
              *((_DWORD *)this + 8) = v8;
              SafeRelease<IImageList2>((__int64 *)this + 6);
              FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v26[0])(
                                 v26[0],
                                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                 (char *)this + 48);
              if ( FixedImageList >= 0 )
              {
                FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                                   this,
                                   *((struct IImageList2 **)this + 6));
                if ( FixedImageList >= 0 )
                  goto LABEL_47;
              }
            }
          }
        }
        else
        {
          while ( v7 < 6 )
          {
            if ( v7 != 3 )
            {
              FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(this, v7, 0, v6, (void **)&v26[v5]);
              if ( FixedImageList >= 0 )
                v5 = (unsigned int)(v5 + 1);
            }
            ++v7;
            if ( FixedImageList < 0 )
              goto LABEL_45;
          }
          FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                             this,
                             *((struct IImageList **)this + 6),
                             a2,
                             a2,
                             (struct IImageList **)&v26[v5],
                             &v20);
          if ( FixedImageList >= 0 )
          {
            v8 = v5 + 1;
            goto LABEL_32;
          }
        }
      }
LABEL_45:
      if ( v21 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v21 + 280LL))(v21, 0LL);
LABEL_47:
      v17 = v26;
      v18 = 8LL;
      do
      {
        SafeRelease<IImageList>(v17++);
        --v18;
      }
      while ( v18 );
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
    }
  }
LABEL_50:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
  return (unsigned int)FixedImageList;
}
