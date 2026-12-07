/*
 * XREFs of MiCreatePerSessionProtos
 * Callers:
 *     MiCloneImageVad
 *     MiFinishCreateSection
 *     MiInitializeImageExtents
 *     MiInsertInSystemSpace
 *     MiMapSystemImage
 *     MiMapViewOfImageSection
 *     MiValidateSectionCreate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 *     MiFreeSubsectionProtos
 *     MiLocateSessionProtosInSubsection
 *     MiUpdatePerSessionProto
 */

__int64 __fastcall MiCreatePerSessionProtos(_QWORD *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  __int64 *SessionProtosInSubsection; // rax
  __int64 v15; // rcx
  int v16; // r12d
  unsigned __int64 *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 *v20; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 *v21; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 - 0x7FFFF <= 0xFFF7FFFF )
  {
    return 3221225678LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = (volatile signed __int32 *)(*a1 + 40LL);
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire(v5, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64(v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, v6, v5);
  }
  if ( v7 )
  {
    *(_BYTE *)(v7 + 18) = 1;
  }
  v8 = (__int64)(a1 + 16);
  v9 = (__int64)(a1 + 16);
  if ( a1 == (_QWORD *)-128LL )
  {
LABEL_9:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v11, v10);
    }
    return 0LL;
  }
  while ( (*(_BYTE *)(v9 + 34) & 2) == 0 )
  {
LABEL_8:
    v9 = *(_QWORD *)(v9 + 16);
    if ( !v9 )
    {
      goto LABEL_9;
    }
  }
  SessionProtosInSubsection = MiLocateSessionProtosInSubsection(v9, a2);
  v20 = (unsigned __int64 *)SessionProtosInSubsection;
  if ( SessionProtosInSubsection )
  {
    ++*((_DWORD *)SessionProtosInSubsection + 20);
    goto LABEL_8;
  }
  v16 = MiAllocatePerSessionProtos(v15, 0LL, 0, 0LL, &v20);
  if ( v16 >= 0 )
  {
    v17 = v20;
    *((_DWORD *)v20 + 16) = a2;
    MiUpdatePerSessionProto((__int64)a1, v9, (unsigned __int64)v17, 1);
    goto LABEL_8;
  }
  v21 = 0LL;
  while ( v8 != v9 )
  {
    MiDereferenceSubsectionProtos(v8, a2, (__int64 *)&v21);
    v8 = *(_QWORD *)(v8 + 16);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v19, v18);
  }
  MiFreeSubsectionProtos(&v21);
  return (unsigned int)v16;
}
