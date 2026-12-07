/*
 * XREFs of CcScheduleLazyWriteScan
 * Callers:
 *     CcAddDirtyPagesToExternalCache
 *     CcCanIWrite
 *     CcChargeDirtyPagesInternal
 *     CcCoalescingCallBackHelper
 *     CcDecrementOpenCount
 *     CcDeferWrite
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcNotifyOfMappedWrite
 *     CcRescheduleLazyWriteScan
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUninitializeCacheMap
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcNotifyWriteBehindInternal
 *     CcScheduleLazyWriteScanVolume
 *     KeBugCheckEx
 *     KiSetTimerEx
 */

char __fastcall CcScheduleLazyWriteScan(_BYTE *a1, _BYTE *a2, char a3, char a4)
{
  char result; // al
  char v6; // cl
  int v7; // edx
  _BYTE *v8; // rdi

  result = a3;
  if ( CcEnablePerVolumeLazyWriter )
  {
    return CcScheduleLazyWriteScanVolume(a2, a3, a4);
  }
  v6 = a1[1292];
  if ( !v6 || a3 )
  {
    if ( a4 )
    {
      v7 = 8;
    }
    else
    {
      v7 = v6 != 0 ? 16 : 4;
    }
    if ( a3 )
    {
      result = CcNotifyWriteBehindInternal((__int64)a1, v7);
      v8 = a1 + 1049;
    }
    else
    {
      v8 = a1 + 1049;
      if ( !a1[1049] )
      {
        if ( !a1[1048] )
        {
          KeBugCheckEx(0x34u, 0x363uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        result = KiSetTimerEx((__int64)(a1 + 984), CcFirstDelay, 0, 0, 0LL);
      }
    }
    if ( !a1[1292] )
    {
      *v8 = 1;
    }
  }
  return result;
}
