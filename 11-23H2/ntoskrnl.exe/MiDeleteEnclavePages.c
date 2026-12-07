/*
 * XREFs of MiDeleteEnclavePages
 * Callers:
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteVad
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeRemoveEnclavePage
 *     KiCheckForKernelApcDelivery
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteEnclavePage
 *     MiReleasePtes
 *     MiReturnReservedEnclavePages
 *     MiTerminateHardwareEnclave
 *     PsDeleteVsmEnclave
 */

void __fastcall MiDeleteEnclavePages(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD *v4; // rsi
  unsigned __int64 v5; // rbx
  int v6; // eax
  void *v7; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v9; // rax
  signed __int8 v10; // cf
  __int64 v11; // rbp
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v17; // rdx

  v2 = *(_DWORD *)(a2 + 64);
  if ( (v2 & 1) != 0 )
  {
    v4 = (_QWORD *)(a2 + 120);
    if ( *(_QWORD *)(a2 + 120) )
    {
      if ( (v2 & 8) == 0 )
      {
        MiTerminateHardwareEnclave(a1, a2);
      }
      v5 = *(_QWORD *)(a2 + 80);
      if ( (MI_READ_PTE_LOCK_FREE(v5) & 1) != 0 )
      {
        v6 = KeRemoveEnclavePage((__int64)(v5 << 25) >> 16);
        if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741795 )
        {
          KeBugCheckEx(0x1Au, 0x18011544uLL, *(_QWORD *)(a2 + 80), v6, 0LL);
        }
        MiDeleteEnclavePage(*(_QWORD *)(a2 + 80), 0);
      }
      MiReleasePtes(&qword_140C69A00, *(_QWORD *)(a2 + 80), 1LL);
      v7 = *(void **)(a2 + 88);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      MiReturnReservedEnclavePages(a2, -1LL);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v9 = KeAbPreAcquire(&qword_140C69980, 0LL, 0LL);
      v10 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C69980, 0LL);
      v11 = v9;
      if ( v10 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140C69980, v9, &qword_140C69980);
      }
      if ( v11 )
      {
        *(_BYTE *)(v11 + 18) = 1;
      }
      v12 = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v13 = (_QWORD *)v4[1], (_QWORD *)*v13 != v4) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      *v4 = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C69980, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C69980);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C69980);
      if ( CurrentThread->SpecialApcDisable++ == -1
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v15, v14);
      }
    }
  }
  else
  {
    v17 = *(_QWORD **)(a2 + 72);
    if ( v17 )
    {
      PsDeleteVsmEnclave(a1, v17);
    }
  }
}
