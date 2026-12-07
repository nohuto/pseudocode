/*
 * XREFs of NtfsSendFileTypeNotification
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 */

__int64 __fastcall NtfsSendFileTypeNotification(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // r14
  _OWORD *PoolWithTag; // r15
  __int64 *v7; // rbx
  int v8; // r9d
  unsigned int v9; // r8d
  char v11; // [rsp+40h] [rbp-58h]
  int v12; // [rsp+44h] [rbp-54h]
  PVOID P; // [rsp+50h] [rbp-48h]
  __int64 v14[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 *v15; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  v14[0] = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  P = 0LL;
  v11 = 0;
  if ( !a2->RequestorMode )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned int)NtfsDecodeFileObject(
                         (__int64)a1,
                         (__int64)CurrentStackLocation->FileObject,
                         (__int64)v14,
                         &v16,
                         (__int64)&v15,
                         (__int64)&v17,
                         1) == 2
      && (*(_DWORD *)(v16 + 4) & 4) != 0 )
    {
      if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_43;
        }
        v9 = 1207752;
      }
      else
      {
        if ( CurrentStackLocation->Parameters.Create.Options < 0x18 || CurrentStackLocation->Parameters.Read.Length )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x126DD3u);
          }
          v12 = -1073741789;
          goto LABEL_19;
        }
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        if ( (MasterIrp->Type & 3) != 3 )
        {
          if ( *(_DWORD *)(&MasterIrp->Size + 1) == 1 )
          {
            if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x126DF9u);
              }
              v12 = -1073741637;
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'fFtN');
              P = PoolWithTag;
              *PoolWithTag = *(_OWORD *)&MasterIrp->MdlAddress;
              v7 = v15;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v15, 0);
              v11 = 1;
              if ( !v7[76] )
              {
                v7[76] = (__int64)PoolWithTag;
                NtfsPreloadAllocationInternal(
                  (__int64)a1,
                  (__int64)v7,
                  0,
                  0LL,
                  (v7[3] + *(unsigned int *)(v7[23] + 480)) >> *(_BYTE *)(v7[23] + 488),
                  0LL);
                v8 = (*(_DWORD *)&MasterIrp->Type & 1) != 0;
                if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
                {
                  v8 |= 2u;
                }
                v12 = NtfsTagFileForStorageNotification((__int64)a1, a2, v7, v8, v7[3]);
                if ( v12 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v12 < 0xFFFFFFED
                    && v12 != -1073741802
                    && v12 != -1073741807
                    && (unsigned int)(v12 + 2147483643) > 1
                    && v12 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v12, 0x126E56u);
                  }
                  NtfsRaiseStatusInternal((__int64)a1, v12, 0LL, 0LL, 1207894LL);
                }
                P = 0LL;
                goto LABEL_44;
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 0x126E26u);
              }
              v12 = -1073741404;
            }
LABEL_19:
            v7 = v15;
LABEL_44:
            if ( P )
            {
              if ( !v11 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v7, 0);
                v11 = 1;
              }
              if ( (PVOID)v7[76] == P )
              {
                v7[76] = 0LL;
              }
            }
            if ( v11 )
            {
              NtfsReleaseFcbEx((__int64)a1, v7[22], 0);
            }
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
            if ( NtfsStatusDebugFlags
              && v12
              && v12 != 294
              && (unsigned int)(v12 - 298) > 1
              && (unsigned int)(v12 + 2147483643) > 1
              && v12 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v12, 0x126E8Du);
            }
            NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v12, a2 != 0LL, v12 >= 0);
            if ( NtfsStatusDebugFlags
              && v12
              && v12 != 294
              && (unsigned int)(v12 - 298) > 1
              && (unsigned int)(v12 + 2147483643) > 1
              && v12 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v12, 0x126E8Eu);
            }
            return (unsigned int)v12;
          }
          if ( NtfsStatusDebugFlags )
          {
            v9 = 1207786;
            goto LABEL_42;
          }
LABEL_43:
          v12 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_43;
        }
        v9 = 1207776;
      }
LABEL_42:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      goto LABEL_43;
    }
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1207740;
      goto LABEL_42;
    }
    goto LABEL_43;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126D9Fu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126DA0u);
  }
  return 3221225485LL;
}
