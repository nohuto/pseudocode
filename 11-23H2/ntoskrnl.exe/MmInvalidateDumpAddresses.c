/*
 * XREFs of MmInvalidateDumpAddresses
 * Callers:
 *     PopInvokeSystemStateHandler
 * Callees:
 *     KeFlushSingleCurrentTb
 *     MiGetPteAddress
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

char __fastcall MmInvalidateDumpAddresses(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbp
  unsigned int v4; // r14d
  _QWORD *PteAddress; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  int v8; // r15d
  bool v9; // zf
  unsigned __int64 *v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  int v13; // ebp
  struct _KTHREAD *CurrentThread; // rax
  bool v15; // zf

  v3 = a1;
  v4 = 0;
  PteAddress = (_QWORD *)MiGetPteAddress(a1);
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = ZeroPte;
      v8 = 0;
      if ( MiPteInShadowRange((unsigned __int64)PteAddress) )
      {
        if ( MiPteHasShadow() )
        {
          v8 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v9 = (ZeroPte & 1) == 0;
            goto LABEL_8;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v9 = (ZeroPte & 1) == 0;
LABEL_8:
          if ( !v9 )
          {
            v7 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      *PteAddress = v7;
      if ( v8 )
      {
        MiWritePteShadow((__int64)PteAddress, v7);
      }
      ++v4;
      ++PteAddress;
      if ( v4 >= a2 )
      {
        do
        {
          KeFlushSingleCurrentTb(v3, 0);
          v3 += 4096LL;
          --a2;
        }
        while ( a2 );
        break;
      }
    }
  }
  v10 = (unsigned __int64 *)qword_140C67F70;
  v11 = 32LL;
  do
  {
    v12 = ZeroPte;
    v13 = 0;
    LODWORD(CurrentThread) = MiPteInShadowRange((unsigned __int64)v10);
    if ( !(_DWORD)CurrentThread )
    {
      goto LABEL_23;
    }
    LODWORD(CurrentThread) = MiPteHasShadow();
    if ( (_DWORD)CurrentThread )
    {
      v13 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_23;
      }
      v15 = (ZeroPte & 1) == 0;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_23;
      }
      v15 = (ZeroPte & 1) == 0;
    }
    if ( !v15 )
    {
      v12 = ZeroPte | 0x8000000000000000uLL;
    }
LABEL_23:
    *v10 = v12;
    if ( v13 )
    {
      LOBYTE(CurrentThread) = MiWritePteShadow((__int64)v10, v12);
    }
    ++v10;
    --v11;
  }
  while ( v11 );
  return (char)CurrentThread;
}
