/*
 * XREFs of MiWriteSharedDemandZeroPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     MiLockCloneBlockAtDpc
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiWritePteShadow
 */

char __fastcall MiWriteSharedDemandZeroPte(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 *a4, _QWORD *a5)
{
  __int64 v8; // rdi
  int v9; // ebp
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // edi
  struct _KTHREAD *CurrentThread; // rax
  bool v16; // zf

  MiLockCloneBlockAtDpc(a3);
  if ( *(_QWORD *)(a3 + 24) )
  {
    goto LABEL_12;
  }
  v8 = MiSwizzleInvalidPte((*(_QWORD *)(a3 + 16) >> 50) & 0x3E0LL);
  v9 = 0;
  if ( MiPteInShadowRange(a3) )
  {
    if ( MiPteHasShadow() )
    {
      v9 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v10 = (v8 & 1) == 0;
        goto LABEL_8;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v10 = (v8 & 1) == 0;
LABEL_8:
      if ( !v10 )
      {
        v8 |= 0x8000000000000000uLL;
      }
    }
  }
  *(_QWORD *)a3 = v8;
  if ( v9 )
  {
    MiWritePteShadow(a3, v8);
  }
LABEL_12:
  if ( (*(_QWORD *)(a3 + 16) & 0x2000000000000000LL) != 0 )
  {
    ++*a5;
  }
  else
  {
    *(_QWORD *)(a3 + 16) |= 0x2000000000000000uLL;
    v11 = *(unsigned __int16 *)(a1 + 1838);
    ++a5[1];
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(qword_140C67488 + 8 * v11) + 17848LL));
  }
  v12 = *(_QWORD *)(a3 + 16);
  ++*(_QWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 16) = v12 ^ (v12 ^ (v12 + 1)) & 0x7FFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 16), 0x7FFFFFFFFFFFFFFFuLL);
  v13 = MiSwizzleInvalidPte((a3 << 16) | 0x400) | 8;
  v14 = 0;
  LODWORD(CurrentThread) = MiPteInShadowRange((unsigned __int64)a4);
  if ( !(_DWORD)CurrentThread )
  {
    goto LABEL_23;
  }
  LODWORD(CurrentThread) = MiPteHasShadow();
  if ( (_DWORD)CurrentThread )
  {
    v14 = 1;
    if ( HIBYTE(word_140C66DBC) )
    {
      goto LABEL_23;
    }
    v16 = (v13 & 1) == 0;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_23;
    }
    v16 = (v13 & 1) == 0;
  }
  if ( !v16 )
  {
    v13 |= 0x8000000000000000uLL;
  }
LABEL_23:
  *a4 = v13;
  if ( v14 )
  {
    LOBYTE(CurrentThread) = MiWritePteShadow((__int64)a4, v13);
  }
  return (char)CurrentThread;
}
