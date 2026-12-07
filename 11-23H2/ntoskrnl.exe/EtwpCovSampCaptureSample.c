/*
 * XREFs of EtwpCovSampCaptureSample
 * Callers:
 *     EtwpCoverageSamplerContextSwap
 *     EtwpCoverageSamplerPageFault
 *     EtwpCoverageSamplerReadyThread
 *     EtwpCovSampProfileInterrupt
 * Callees:
 *     EtwpCovSampCaptureBufferAddIP
 *     EtwpCovSampCaptureBufferGet
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureKernelStack
 *     EtwpCovSampCaptureQueueApc
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampCaptureUserAddresses
 *     EtwpCovSampSafeForUserAddressCapture
 */

int __fastcall EtwpCovSampCaptureSample(unsigned __int64 a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  v5 = qword_140C31D28;
  v13 = 0;
  v7 = ((unsigned int)*(_QWORD *)(qword_140C31D28 + 8) >> 13) & 0x3FFFF;
  _BitScanReverse(&v8, v7);
  v9 = ((unsigned int)*(_QWORD *)(qword_140C31D28 + 8) >> 4) & 0x1FF;
  v14 = v8;
  v10 = *(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v8 - 2) + 8LL * (v7 ^ (1 << v8)) + 8);
  if ( *(_DWORD *)(v10 + 8 * v9 + 60) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8 * v9 + 304));
  }
  else
  {
    LODWORD(v10) = a1 - 1;
    if ( a1 - 1 > 0xFFFF7FFFFFFFFFFEuLL )
    {
      v10 = (__int64)EtwpCovSampCaptureBufferGet(qword_140C31D28);
      v4 = v10;
      if ( v10 )
      {
        EtwpCovSampCaptureBufferAddIP(v10, a1);
        if ( !*(_DWORD *)(v5 + 1292) )
        {
          EtwpCovSampCaptureKernelStack(v11, a2);
        }
        LODWORD(v10) = EtwpCovSampCaptureBufferQueue(v5, v4);
        v4 = 0LL;
      }
      a1 = 0LL;
    }
    if ( (CurrentThread->MiscFlags & 0x400) == 0 )
    {
      LODWORD(v10) = *((_DWORD *)&CurrentThread[1].SwapListEntry + 2);
      if ( (v10 & 1) == 0 && (CurrentThread->MiscFlags & 0x4000) != 0 )
      {
        if ( CurrentThread->Teb )
        {
          LODWORD(v10) = CurrentThread->Process->FreezeCount + ((*(_DWORD *)&CurrentThread->Process->0 >> 3) & 1);
          if ( !(_DWORD)v10 && !CurrentThread->SuspendCount )
          {
            LODWORD(v10) = EtwpCovSampSafeForUserAddressCapture(0, &v13);
            if ( (int)v10 >= 0 )
            {
              if ( !_interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x17u) )
              {
                LODWORD(v10) = EtwpCovSampCaptureUserAddresses((__int64 *)v5, a1);
                _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFF7FFFFF);
              }
            }
            else if ( !v13 )
            {
              LODWORD(v10) = EtwpCovSampCaptureQueueApc(a1);
            }
          }
        }
      }
    }
    if ( v4 )
    {
      LODWORD(v10) = EtwpCovSampCaptureReleaseToLookaside(v5, *(_QWORD *)(v4 + 48), (_SLIST_ENTRY *)v4);
    }
  }
  return v10;
}
