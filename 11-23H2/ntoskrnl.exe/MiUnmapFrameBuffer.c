/*
 * XREFs of MiUnmapFrameBuffer
 * Callers:
 *     MiDeleteVa
 *     MiReplaceRotateWithDemandZeroNoCopy
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiWritePteShadow
 */

__int64 __fastcall MiUnmapFrameBuffer(__int64 *BugCheckParameter2, int a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v5; // ebp
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // rbx
  ULONG_PTR BugCheckParameter4; // rcx
  __int64 v19; // rax
  unsigned __int16 v20; // dx
  int v21; // edi
  __int64 v23; // [rsp+78h] [rbp+20h] BYREF

  *a4 = -1LL;
  v5 = a3;
  v23 = MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2);
  v9 = v23;
  v10 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v23) >> 12) & 0xFFFFFFFFFFLL;
  if ( v10 <= qword_140C65C60 )
  {
    v11 = (*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 54) & 1LL;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = MiSwizzleInvalidPte(128LL, v11, 6 * v10);
  v17 = v12;
  if ( a2 == 2 )
  {
    v17 = v12 | 0x300;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v17 = v12 | 0x100;
    goto LABEL_6;
  }
  if ( a2 != 3 )
  {
LABEL_6:
    BugCheckParameter4 = 8 * v14 - 0x220000000000LL;
    if ( v13 )
    {
      goto LABEL_7;
    }
LABEL_18:
    *a4 = v16;
    goto LABEL_19;
  }
  if ( !v13 )
  {
    v17 = v9 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    goto LABEL_18;
  }
  v17 = 0LL;
  BugCheckParameter4 = 8 * v14 - 0x220000000000LL;
LABEL_7:
  v19 = *(_QWORD *)(BugCheckParameter4 + 40);
  v20 = 1;
  if ( (v19 & 0x10000000000LL) != 0 || (v15 & v19) == 0x3FFFFFFFFELL )
  {
    v20 = 2;
  }
  if ( *(_WORD *)(BugCheckParameter4 + 32) < v20 )
  {
    KeBugCheckEx(0x1Au, 0x41301uLL, (ULONG_PTR)BugCheckParameter2, v9, BugCheckParameter4);
  }
  v5 = 1;
  if ( *(_WORD *)(BugCheckParameter4 + 32) <= v20 )
  {
    v5 = a3;
  }
LABEL_19:
  if ( a2 != 3 )
  {
    v17 = (v17 & 0xFF1F ^ (unsigned __int16)(v17 & 0xFF1F | ((v9 & 0x800) != 0 ? 128 : 32))) & 0x3E0 ^ v17 & 0xFFFFFFFFFFFFFF1FuLL;
  }
  v21 = 0;
  if ( MiPteInShadowRange((unsigned __int64)BugCheckParameter2) )
  {
    if ( MiPteHasShadow() )
    {
      v21 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_31;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_31;
    }
    if ( (v17 & 1) != 0 )
    {
      v17 |= 0x8000000000000000uLL;
    }
  }
LABEL_31:
  *BugCheckParameter2 = v17;
  if ( v21 )
  {
    MiWritePteShadow((__int64)BugCheckParameter2, v17);
  }
  return v5;
}
