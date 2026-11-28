/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1803581AC
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E1FD0 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x180019088 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x18006E268 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x1803568CC (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1803589F0 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180358AE0 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180358DCC (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180358E74 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x180359280 (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x1803592E0 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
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
  int *v10; // rcx
  int v11; // r12d
  int i; // esi
  char *ItemPtr; // rax
  _BYTE *v14; // rbx
  __int64 *v15; // rsi
  __int64 v16; // r15
  bool v18; // [rsp+30h] [rbp-49h] BYREF
  void *v19; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  int v21; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v22; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v24[8]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v20 = 0LL;
  FixedImageList = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                     *((_QWORD *)this + 5),
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v20);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v20 + 128LL))(v20, &v21, v23);
    if ( FixedImageList >= 0 )
    {
      if ( a2 == v21 )
      {
        FixedImageList = 1;
        goto LABEL_48;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 256LL))(v20, a2, a2);
      if ( FixedImageList < 0 )
        goto LABEL_48;
      memset_0(v24, 0, sizeof(v24));
      v5 = 0LL;
      v19 = 0LL;
      FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                         this,
                         a2,
                         a2,
                         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                         &v19);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v19)(
                           v19,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           v24);
        v5 = FixedImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v6, (void **)&v24[v5]) >= 0
        && v24[v5] )
      {
        v5 = (unsigned int)(v5 + 1);
      }
      v18 = 0;
      if ( FixedImageList >= 0 )
      {
        v7 = 0;
        if ( *((_DWORD *)this + 8) > 2u )
        {
          LOBYTE(v7) = *((_DWORD *)this + 8) == 8;
          v9 = v7 + 1;
          while ( v9 < *((_DWORD *)this + 8) - 1 )
          {
            FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                               *((_QWORD *)this + 5),
                               v9++,
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               &v24[v5]);
            if ( FixedImageList < 0 )
              goto LABEL_43;
            v5 = (unsigned int)(v5 + 1);
          }
          v22 = 0LL;
          FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IImageList **))(**((_QWORD **)this + 5) + 32LL))(
                             *((_QWORD *)this + 5),
                             (unsigned int)(*((_DWORD *)this + 8) - 1),
                             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                             &v22);
          v8 = v5;
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                               this,
                               v22,
                               a2,
                               a2,
                               (struct IImageList **)&v24[v5],
                               &v18);
            if ( FixedImageList >= 0 )
              v8 = v5 + 1;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
          if ( FixedImageList >= 0 )
          {
LABEL_30:
            FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                               *((_QWORD *)this + 5),
                               v8,
                               v24);
            if ( FixedImageList >= 0 )
            {
              if ( *((_DWORD *)this + 8) <= 2u || v18 )
              {
                v10 = *(int **)(*((_QWORD *)this + 2) + 16LL);
                if ( v10 )
                {
                  v11 = *v10;
                  for ( i = 0; i < v11; ++i )
                  {
                    ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    if ( (ItemPtr[4] & 2) == 0 )
                    {
                      v14 = ItemPtr + 103;
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        *((_QWORD *)ItemPtr + 9) = *((_QWORD *)ItemPtr + 2);
                        *((_QWORD *)ItemPtr + 2) = 0LL;
                        *v14 = ItemPtr[96];
                        ItemPtr[96] = 0;
                      }
                      if ( v18 )
                      {
                        SafeRelease<CThumbnailQueueItem>((CQueueItem **)ItemPtr + 9);
                        *v14 = 0;
                      }
                    }
                  }
                }
              }
              *((_DWORD *)this + 8) = v8;
              SafeRelease<IImageList2>((__int64 *)this + 6);
              FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v24[0])(
                                 v24[0],
                                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                 (char *)this + 48);
              if ( FixedImageList >= 0 )
              {
                FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                                   this,
                                   *((struct IImageList2 **)this + 6));
                if ( FixedImageList >= 0 )
                  goto LABEL_45;
              }
            }
          }
        }
        else
        {
          while ( v7 < 6 )
          {
            if ( v7 == 3
              || (FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(this, v7, 0, v6, (void **)&v24[v5]),
                  FixedImageList < 0) )
            {
              ++v7;
              if ( FixedImageList < 0 )
                goto LABEL_43;
            }
            else
            {
              v5 = (unsigned int)(v5 + 1);
              ++v7;
            }
          }
          FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                             this,
                             *((struct IImageList **)this + 6),
                             a2,
                             a2,
                             (struct IImageList **)&v24[v5],
                             &v18);
          if ( FixedImageList >= 0 )
          {
            v8 = v5 + 1;
            goto LABEL_30;
          }
        }
      }
LABEL_43:
      if ( v19 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 280LL))(v19, 0LL);
LABEL_45:
      v15 = v24;
      v16 = 8LL;
      do
      {
        SafeRelease<IImageList>(v15++);
        --v16;
      }
      while ( v16 );
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
    }
  }
LABEL_48:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
  return (unsigned int)FixedImageList;
}
