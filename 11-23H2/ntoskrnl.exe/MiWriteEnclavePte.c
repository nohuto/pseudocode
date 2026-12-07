/*
 * XREFs of MiWriteEnclavePte
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCopyPagesIntoEnclave
 *     MiProtectEnclavePages
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

char __fastcall MiWriteEnclavePte(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned __int64 *v9; // r14
  unsigned __int64 v10; // rbp
  unsigned __int8 v11; // r12
  char result; // al
  __int64 v13; // rdi
  int v14; // r15d
  BOOL v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r11
  unsigned int v18; // r8d
  __int64 v19; // rdx

  v9 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v10 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( a5 )
  {
    v11 = MiLockWorkingSetShared((__int64)v9);
    MiMakeSystemAddressValid(BugCheckParameter1, 0LL, (*(_DWORD *)(a3 + 48) >> 12) & 0x7F, v11, 0);
  }
  else
  {
    v11 = 17;
  }
  if ( a4 )
  {
    result = MiWriteValidPteNewProtection(BugCheckParameter1, a2);
LABEL_21:
    LODWORD(v16) = 0;
    goto LABEL_22;
  }
  v13 = MI_READ_PTE_LOCK_FREE(BugCheckParameter1);
  v14 = 0;
  v15 = MiPteInShadowRange(BugCheckParameter1);
  v16 = 0LL;
  v17 = 1LL;
  if ( v15 )
  {
    if ( MiPteHasShadow() )
    {
      v14 = v17;
      if ( HIBYTE(word_140C66DBC) != (_BYTE)v16 )
      {
        goto LABEL_13;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_13;
    }
    if ( ((unsigned __int8)a2 & (unsigned __int8)v17) != 0 )
    {
      a2 |= 0x8000000000000000uLL;
    }
  }
LABEL_13:
  *(_QWORD *)BugCheckParameter1 = a2;
  if ( v14 )
  {
    MiWritePteShadow(BugCheckParameter1, a2);
    v16 = 0LL;
  }
  v18 = v16;
  if ( v13 )
  {
    if ( (v13 & 0xC00) == 0x800 )
    {
      v17 = v16;
    }
  }
  else
  {
    v18 = v17;
  }
  result = v17 | v18;
  if ( v17 | v18 )
  {
    result = MiUpdateAwePageTable(v10, v17, v18);
    goto LABEL_21;
  }
LABEL_22:
  if ( a5 != (_DWORD)v16 )
  {
    MiUnlockPageTableInternal((__int64)v9, v10);
    LOBYTE(v19) = v11;
    return MiUnlockWorkingSetShared(v9, v19);
  }
  return result;
}
