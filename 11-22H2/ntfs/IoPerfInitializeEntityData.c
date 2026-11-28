/*
 * XREFs of IoPerfInitializeEntityData @ 0x1C01AAFC0
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     IoPerfFreeEntityData @ 0x1C016D054 (IoPerfFreeEntityData.c)
 *     ?IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@KW4_POOL_TYPE@@@Z @ 0x1C01AB120 (-IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@KW4_POOL_TYPE@@@Z.c)
 *     ?IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C01AB22C (-IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfInitializeEntityData(struct _IO_PERF_ENTITY_DATA *a1, __int64 a2, enum _POOL_TYPE a3)
{
  unsigned int v6; // ebx
  PVOID PoolWithTag; // rax
  unsigned int v8; // ebx
  ULONGLONG UnbiasedInterruptTime; // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( !byte_1C00ACF02 && dword_1C00ACEDC )
  {
    if ( _InterlockedIncrement(&dword_1C00ACEE8) > dword_1C00ACEEC && dword_1C00ACEEC > 0 )
    {
      _InterlockedDecrement(&dword_1C00ACEE8);
    }
    else
    {
      v6 = (unsigned __int16)dword_1C00ACED8;
      *((_QWORD *)a1 + 1) = ExAllocatePoolWithTag((POOL_TYPE)1540, (unsigned __int16)dword_1C00ACED8 << 6, Tag);
      v6 *= 4;
      *((_QWORD *)a1 + 11) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      *((_QWORD *)a1 + 12) = PoolWithTag;
      if ( *((_QWORD *)a1 + 1) && *((_QWORD *)a1 + 11) && PoolWithTag )
      {
        v8 = 0;
        if ( (_WORD)dword_1C00ACED8 )
        {
          while ( IoPerfInitializeCountersData(a1, v8, a3) )
          {
            if ( ++v8 >= (unsigned __int16)dword_1C00ACED8 )
              goto LABEL_11;
          }
          IoPerfFreeEntityData((__int64)a1);
        }
        else
        {
LABEL_11:
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          *((_QWORD *)a1 + 10) = a2;
          *((_QWORD *)a1 + 8) = UnbiasedInterruptTime;
          *((_QWORD *)a1 + 9) = UnbiasedInterruptTime;
          *(_BYTE *)a1 = 1;
          IoPerfAddEntityToEntityList(a1);
        }
      }
      else
      {
        _InterlockedDecrement(&dword_1C00ACEE8);
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        v11 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0LL);
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        v12 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0LL);
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        *(_BYTE *)a1 = 0;
      }
    }
  }
}
