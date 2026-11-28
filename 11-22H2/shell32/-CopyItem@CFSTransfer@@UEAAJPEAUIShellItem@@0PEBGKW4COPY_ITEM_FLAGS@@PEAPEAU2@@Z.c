/*
 * XREFs of ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1805495D0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     SHCreateItemFromRelativeName @ 0x1802B95B0 (SHCreateItemFromRelativeName.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x18054C05C (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18054E010 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054F554 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18054FA08 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180550078 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180551E54 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1805525B8 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180552AEC (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x180552D90 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180552FB0 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x180553D94 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x180553F18 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 */

__int64 __fastcall CFSTransfer::CopyItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        void **a7)
{
  void **ppv; // r15
  CFSTransfer *v8; // rsi
  unsigned int v9; // ebp
  int inited; // ebx
  struct IShellItem *v14; // rdx
  unsigned int v15; // r8d
  char v16; // r14
  signed int Error; // eax
  unsigned int ItemOfflineStatus; // eax
  unsigned int v19; // eax
  HRESULT v20; // eax

  ppv = a7;
  v8 = (CFSTransfer *)(a1 - 8);
  v9 = a5;
  *a7 = 0LL;
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)(a1 - 8), a2, a3, 2u, a5);
  if ( inited >= 0 )
  {
    inited = CFSTransfer::_SetNameDst(v8, a4);
    if ( inited >= 0 )
    {
      inited = *(_DWORD *)(a1 + 812);
      if ( inited >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 216);
        LODWORD(a7) = 0;
        v16 = 0;
        if ( CFSTransfer::_ShouldAttemptHardLink(v8, v14, v15, a5) )
        {
          if ( !CreateHardLinkW(*(LPCWSTR *)(a1 + 264), *(LPCWSTR *)(a1 + 208), 0LL) )
          {
            Error = ResultFromKnownLastError();
            goto LABEL_24;
          }
        }
        else
        {
          inited = CFSTransfer::_IsOperationUnderSameSyncRoot(
                     v8,
                     (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&a7);
          if ( inited < 0 )
            goto LABEL_25;
          if ( (a6 & 2) == 0 || StrCmpICW(*(LPCWSTR *)(a1 + 264), *(LPCWSTR *)(a1 + 208)) )
          {
            if ( (*(_BYTE *)(a1 + 216) & 0x10) != 0 )
            {
              inited = CFSTransfer::_OpenFileWithRetry(
                         v8,
                         *(const unsigned __int16 **)(a1 + 208),
                         0xA000000u,
                         (void **)(a1 + 96),
                         (enum FSITEMRESOURCEFLAGS *)&a7);
              if ( !(unsigned int)ShouldProceedWithOperation(inited) )
                goto LABEL_25;
              Error = CFSTransfer::_CreateFileWithRetry(
                        v8,
                        0LL,
                        a5,
                        (void **)(a1 + 104),
                        (enum FSITEMRESOURCEFLAGS *)&a7);
            }
            else
            {
              if ( ((unsigned __int8)a7 & 8) == 0 )
              {
                ItemOfflineStatus = IShellItem_GetItemOfflineStatus(*(struct IShellItem **)(a1 + 200));
                if ( ItemOfflineStatus )
                {
                  v19 = ItemOfflineStatus - 3;
                  if ( v19 )
                  {
                    if ( v19 == 1 )
                      inited = -2144927674;
                    else
                      inited = -2144927678;
                  }
                  else
                  {
                    inited = -2144927675;
                  }
LABEL_25:
                  if ( (unsigned int)ShouldProceedWithOperation(inited) )
                  {
                    if ( (v9 & 0x100) != 0 || v16 )
                      v20 = SHCreateItemFromRelativeName(a3, a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
                    else
                      v20 = CFSTransfer::_PerformCopyItemPostProcessing(v8, v9, a6);
                    inited = v20;
                    if ( v20 >= 0 && (v9 & 0x800) == 0 )
                      SHChangeNotify((*(_DWORD *)(a1 + 216) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 264), 0LL);
                  }
                  goto LABEL_33;
                }
              }
              Error = CFSTransfer::_PerformCopyFileWithRetry(v8, a5);
              v9 = a5 & 0xFFFFFFDF;
            }
LABEL_24:
            inited = Error;
            goto LABEL_25;
          }
          v16 = 1;
          if ( *(_BYTE *)(a1 + 232) )
          {
            Error = CFSTransfer::_DownloadPlaceholderFileInPlace(v8, *(struct IShellItem **)(a1 + 200));
            goto LABEL_24;
          }
        }
        inited = 0;
        goto LABEL_25;
      }
    }
  }
LABEL_33:
  switch ( *(_DWORD *)(a1 + 120) )
  {
    case 1:
      goto LABEL_39;
    case 2:
LABEL_38:
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_40;
    case 3:
LABEL_39:
      *(_DWORD *)(a1 + 124) = 0;
      goto LABEL_40;
    case 4:
      goto LABEL_38;
  }
  *(_DWORD *)(a1 + 124) = 2;
LABEL_40:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
