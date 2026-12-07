/*
 * XREFs of MiDeprioritizeVad
 * Callers:
 *     MmAccessFault
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     KiCheckForKernelApcDelivery
 *     MiDeprioritizeVirtualAddresses
 *     MiDereferenceVad
 *     MiReferenceControlAreaFileWithTag
 *     MiTryLockVad
 *     MiUnlockAndDereferenceVad
 *     ObFastDereferenceObjectDeferDelete
 *     PfCheckDeprioritizeFile
 */

void __fastcall MiDeprioritizeVad(volatile signed __int32 *P, unsigned __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  signed __int32 v9; // eax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // rbp

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  if ( !(unsigned int)MiTryLockVad((__int64)CurrentThread, (__int64)P) )
  {
    if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
    {
      v8 = (unsigned int)MiDereferenceVad((__int64)P) == 0;
    }
    else
    {
      v9 = _InterlockedDecrement(P + 9);
      if ( v9 == -1 )
      {
        __fastfail(0xEu);
      }
      if ( v9 )
      {
        goto LABEL_10;
      }
      v8 = (P[12] & 4) == 0;
    }
    if ( !v8 )
    {
      ExFreePoolWithTag((PVOID)P, 0);
    }
LABEL_10:
    v8 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v7, v6);
    }
    return;
  }
  if ( (P[12] & 4) == 0 )
  {
    v10 = *((unsigned int *)P + 6) | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32);
    v11 = (a2 >> 12) - v10;
    if ( (P[16] & 0x2000000) != 0 )
    {
      v12 = **((_QWORD **)P + 9);
      v13 = MiReferenceControlAreaFileWithTag(v12, 0x63536D4Du);
      v14 = *(_QWORD *)(v13 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 64), v13, 0x63536D4Du);
      if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0
        && (v15 = v11 & 0xFFFFFFFFFFFFFF00uLL,
            (unsigned int)PfCheckDeprioritizeFile(HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]), v14, v15)) )
      {
        if ( (P[16] & 0x2000000) != 0 )
        {
          MiDeprioritizeVirtualAddresses(
            (v10 << 12) + ((v15 - 256) << 12),
            256LL,
            (__int64)&Process[1].ActiveProcessors.StaticBitmap[26],
            18);
        }
      }
      else
      {
        *((_DWORD *)P + 16) &= ~0x2000000u;
      }
    }
  }
  MiUnlockAndDereferenceVad((PVOID)P);
}
