/*
 * XREFs of MiCreateHardwareEnclave
 * Callers:
 *     MiCreateEnclave
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCreateEnclave
 *     KeGetIdealNodeNumberThread
 *     KiCheckForKernelApcDelivery
 *     MiAllocateEnclavePages
 *     MiGetVmPartition
 *     MiInitializeEnclavePfn
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReserveEnclavePages
 *     MiSetPfnBlink
 *     MiWritePteShadow
 */

__int64 __fastcall MiCreateHardwareEnclave(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, _DWORD *a5)
{
  struct _KTHREAD *CurrentThread; // rbp
  _KPROCESS *Process; // r13
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 VmPartition; // rsi
  int v13; // ebx
  unsigned __int16 IdealNodeNumberThread; // ax
  __int64 EnclavePages; // rax
  __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  __int64 v18; // rbx
  unsigned __int64 ValidPte; // rbx
  int v20; // r12d
  bool v21; // zf
  int v22; // ecx
  __int16 v23; // ax
  __int64 *v24; // rax
  signed __int8 v25; // cf
  __int64 *v26; // rbx
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  int v29; // [rsp+20h] [rbp-58h]
  int v30; // [rsp+80h] [rbp+8h] BYREF
  int v31; // [rsp+84h] [rbp+Ch]
  __int64 v32; // [rsp+98h] [rbp+20h]

  v32 = a4;
  v31 = HIDWORD(a1);
  CurrentThread = KeGetCurrentThread();
  v30 = 0;
  Process = CurrentThread->ApcState.Process;
  v9 = (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) << 12;
  v10 = ((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) << 12) | 0xFFF;
  VmPartition = MiGetVmPartition((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  if ( !ExAcquireRundownProtection_0(&stru_140C69988) )
  {
    return 3221225738LL;
  }
  if ( !a3 || (v13 = MiReserveEnclavePages(a2, VmPartition, (a3 >> 12) + ((a3 & 0xFFF) != 0)), v13 >= 0) )
  {
    IdealNodeNumberThread = KeGetIdealNodeNumberThread((__int64)KeGetCurrentThread());
    EnclavePages = MiAllocateEnclavePages(VmPartition, IdealNodeNumberThread, 0, 1LL);
    v16 = EnclavePages;
    if ( !EnclavePages )
    {
      v13 = -1073741801;
      goto LABEL_36;
    }
    MiSetPfnBlink(EnclavePages, 0LL, 0);
    v17 = *(_QWORD *)(a2 + 80);
    v18 = 0xAAAAAAAAAAAAAAABuLL * ((v16 + 0x220000000000LL) >> 4);
    MiInitializeEnclavePfn(v18, v17, 4);
    ValidPte = MiMakeValidPte(v17, v18, -1610612732);
    v20 = 0;
    if ( MiPteInShadowRange(v17) )
    {
      if ( MiPteHasShadow() )
      {
        v20 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v21 = (ValidPte & 1) == 0;
          goto LABEL_13;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v21 = (ValidPte & 1) == 0;
LABEL_13:
        if ( !v21 )
        {
          ValidPte |= 0x8000000000000000uLL;
        }
      }
    }
    *(_QWORD *)v17 = ValidPte;
    if ( v20 )
    {
      MiWritePteShadow(v17, ValidPte);
    }
    v22 = (*(_DWORD *)(a2 + 72) & 1) << 8;
    if ( !Process[1].Affinity.StaticBitmap[30]
      || (v23 = WORD2(Process[2].Affinity.StaticBitmap[20]), v23 != 332) && v23 != 452 )
    {
      LOWORD(v22) = v22 | 1;
    }
    v13 = KeCreateEnclave((__int64)(v17 << 25) >> 16, v9, v10 - v9 + 1, v32, v29, v22, &v30, a5);
    if ( v13 >= 0 )
    {
      if ( (v30 & 2) != 0 )
      {
        *(_DWORD *)(a2 + 64) |= 4u;
      }
      *(_QWORD *)(a2 + 112) = Process;
      --CurrentThread->SpecialApcDisable;
      v24 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C69980, 0LL);
      v25 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C69980, 0LL);
      v26 = v24;
      if ( v25 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140C69980, v24, (__int64)&qword_140C69980);
      }
      if ( v26 )
      {
        *((_BYTE *)v26 + 18) = 1;
      }
      v27 = (_QWORD *)qword_140C69978;
      v28 = (_QWORD *)(a2 + 120);
      if ( *(__int64 **)qword_140C69978 != &qword_140C69970 )
      {
        __fastfail(3u);
      }
      v28[1] = qword_140C69978;
      *v28 = &qword_140C69970;
      *v27 = v28;
      qword_140C69978 = (__int64)v28;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C69980, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C69980);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C69980);
      v21 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v21
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v13 = 0;
    }
  }
LABEL_36:
  ExReleaseRundownProtection_0(&stru_140C69988);
  return (unsigned int)v13;
}
