/*
 * XREFs of FsLibIoPerfInitializeVolumeData @ 0x1C015E460
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 * Callees:
 *     FsLibIoPerfFreeVolumeData @ 0x1C015BEF0 (FsLibIoPerfFreeVolumeData.c)
 *     FsLibIoPerfInitializeCountersData @ 0x1C015E5C0 (FsLibIoPerfInitializeCountersData.c)
 */

void __fastcall FsLibIoPerfInitializeVolumeData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  ULONGLONG UnbiasedInterruptTime; // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( !byte_1C00A8F02 && dword_1C00A8EDC )
  {
    if ( _InterlockedIncrement(&dword_1C00A8EE8) > dword_1C00A8EEC && dword_1C00A8EEC > 0 )
    {
      _InterlockedDecrement(&dword_1C00A8EE8);
    }
    else
    {
      v7 = 4 * (unsigned __int16)dword_1C00A8ED8;
      *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)1540, (unsigned __int16)dword_1C00A8ED8 << 6, Tag);
      *(_QWORD *)(a3 + 80) = ExAllocatePoolWithTag((POOL_TYPE)1540, v7, Tag);
      *(_QWORD *)(a3 + 88) = ExAllocatePoolWithTag((POOL_TYPE)1540, v7, Tag);
      if ( *(_QWORD *)(a3 + 8) && *(_QWORD *)(a3 + 80) && *(_QWORD *)(a3 + 88) )
      {
        v8 = 0;
        if ( (_WORD)dword_1C00A8ED8 )
        {
          while ( (unsigned __int8)FsLibIoPerfInitializeCountersData(a3, v8, a4) )
          {
            if ( ++v8 >= (unsigned __int16)dword_1C00A8ED8 )
              goto LABEL_11;
          }
          FsLibIoPerfFreeVolumeData(a3);
        }
        else
        {
LABEL_11:
          *(_QWORD *)(a3 + 104) = a1;
          *(_DWORD *)(a3 + 112) = 0;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          *(_QWORD *)(a3 + 64) = UnbiasedInterruptTime;
          *(_QWORD *)(a3 + 72) = UnbiasedInterruptTime;
          *(_BYTE *)a3 = 1;
        }
      }
      else
      {
        _InterlockedDecrement(&dword_1C00A8EE8);
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)(a3 + 8), 0LL);
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        v11 = (void *)_InterlockedExchange64((volatile __int64 *)(a3 + 80), 0LL);
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        v12 = (void *)_InterlockedExchange64((volatile __int64 *)(a3 + 88), 0LL);
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        *(_BYTE *)a3 = 0;
      }
    }
  }
}
