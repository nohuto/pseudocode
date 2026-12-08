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
  bool v6; // zf
  signed __int32 v7; // eax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // r15
  unsigned __int64 v13; // rbp

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  if ( !(unsigned int)MiTryLockVad((__int64)CurrentThread, (__int64)P) )
  {
    if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
    {
      v6 = (unsigned int)MiDereferenceVad((__int64)P) == 0;
    }
    else
    {
      v7 = _InterlockedDecrement(P + 9);
      if ( v7 == -1 )
      {
        __fastfail(0xEu);
      }
      if ( v7 )
      {
        goto LABEL_10;
      }
      v6 = (P[12] & 4) == 0;
    }
    if ( !v6 )
    {
      ExFreePoolWithTag((PVOID)P, 0);
    }
LABEL_10:
    v6 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return;
  }
  if ( (P[12] & 4) == 0 )
  {
    v8 = *((unsigned int *)P + 6) | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32);
    v9 = (a2 >> 12) - v8;
    if ( (P[16] & 0x2000000) != 0 )
    {
      v10 = **((_QWORD **)P + 9);
      v11 = MiReferenceControlAreaFileWithTag(v10, 0x63536D4Du);
      v12 = *(_QWORD *)(v11 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v10 + 64), v11, 0x63536D4Du);
      if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0
        && (v13 = v9 & 0xFFFFFFFFFFFFFF00uLL,
            (unsigned int)PfCheckDeprioritizeFile(HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]), v12, v13)) )
      {
        if ( (P[16] & 0x2000000) != 0 )
        {
          MiDeprioritizeVirtualAddresses(
            (v8 << 12) + ((v13 - 256) << 12),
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
