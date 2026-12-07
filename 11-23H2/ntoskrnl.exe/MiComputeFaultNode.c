/*
 * XREFs of MiComputeFaultNode
 * Callers:
 *     MiCopyOnWrite
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 * Callees:
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiNodeFromFaultPacket
 *     MiUnlockVadTree
 */

__int64 __fastcall MiComputeFaultNode(__int64 a1, __int64 a2, __int64 ***a3)
{
  unsigned int v6; // ebx
  __int64 ***v7; // r8
  __int64 **Address; // rdi
  unsigned __int64 v9; // r14
  struct _KTHREAD *CurrentThread; // r15
  _KPROCESS *Process; // r13
  unsigned __int64 v12; // rax
  __int64 *v13; // rax

  v6 = MiNodeFromFaultPacket(a1);
  if ( v6 )
  {
    goto LABEL_26;
  }
  Address = *v7;
  v9 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (*(_QWORD *)(a1 + 16) & 1) == 0 )
  {
    v9 = 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 184LL) & 7) != 0 )
  {
    return v6;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v12 = Process[1].ActiveProcessors.StaticBitmap[28];
  if ( !Address )
  {
    if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_20;
    }
    if ( !v9 && !*(_QWORD *)(v12 + 408) && !*(_QWORD *)(v12 + 416) && !*(_BYTE *)(v12 + 340) )
    {
      goto LABEL_20;
    }
    MiLockVadTree(1);
    Address = MiLocateAddress(*(_QWORD *)a1);
    MiUnlockVadTree(1, 0x11u);
    *a3 = Address;
    if ( !Address )
    {
      goto LABEL_20;
    }
  }
  v6 = (*((_DWORD *)Address + 12) >> 12) & 0x7F;
  if ( v6 )
  {
LABEL_26:
    *(_DWORD *)(a1 + 80) |= 0x10000u;
    return v6;
  }
  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    if ( ((_DWORD)Address[6] & 0x200004) != 0 )
    {
      goto LABEL_20;
    }
    v13 = Address[9];
    if ( !v13 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    if ( ((_DWORD)Address[6] & 0x200000) != 0 )
    {
      goto LABEL_20;
    }
    v13 = Address[9];
  }
  a2 = *v13;
LABEL_20:
  if ( a2 )
  {
    v6 = (*(_DWORD *)(a2 + 56) >> 20) & 0x7F;
    if ( v6 )
    {
      goto LABEL_26;
    }
  }
  if ( v9 && CurrentThread->ApcStateIndex == 1 )
  {
    v6 = Process->IdealNode[CurrentThread->AffinityPrimaryGroup] + 1;
  }
  if ( v6 )
  {
    goto LABEL_26;
  }
  return v6;
}
