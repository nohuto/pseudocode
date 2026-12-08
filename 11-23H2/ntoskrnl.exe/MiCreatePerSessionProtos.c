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
  _EX_RUNDOWN_REF *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  _QWORD *v8; // rbp
  _QWORD *v9; // rdi
  bool v10; // zf
  __int64 *SessionProtosInSubsection; // rax
  __int64 v13; // rcx
  int v14; // r12d
  unsigned __int64 *v15; // r8
  unsigned __int64 *v16; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 *v17; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 - 0x7FFFF <= 0xFFF7FFFF )
  {
    return 3221225678LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = (_EX_RUNDOWN_REF *)(*a1 + 40LL);
  --CurrentThread->SpecialApcDisable;
  v6 = (__int64 *)KeAbPreAcquire((__int64)v5, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&v5->Count, v6, (__int64)v5);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 18) = 1;
  }
  v8 = a1 + 16;
  v9 = a1 + 16;
  if ( a1 == (_QWORD *)-128LL )
  {
LABEL_9:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 0LL;
  }
  while ( (*((_BYTE *)v9 + 34) & 2) == 0 )
  {
LABEL_8:
    v9 = (_QWORD *)v9[2];
    if ( !v9 )
    {
      goto LABEL_9;
    }
  }
  SessionProtosInSubsection = MiLocateSessionProtosInSubsection((__int64)v9, a2);
  v16 = (unsigned __int64 *)SessionProtosInSubsection;
  if ( SessionProtosInSubsection )
  {
    ++*((_DWORD *)SessionProtosInSubsection + 20);
    goto LABEL_8;
  }
  v14 = MiAllocatePerSessionProtos(v13, 0LL, 0, 0LL, &v16);
  if ( v14 >= 0 )
  {
    v15 = v16;
    *((_DWORD *)v16 + 16) = a2;
    MiUpdatePerSessionProto((__int64)a1, (__int64)v9, (unsigned __int64)v15, 1);
    goto LABEL_8;
  }
  v17 = 0LL;
  while ( v8 != v9 )
  {
    MiDereferenceSubsectionProtos((__int64)v8, a2, (__int64 *)&v17);
    v8 = (_QWORD *)v8[2];
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiFreeSubsectionProtos(&v17);
  return (unsigned int)v14;
}
