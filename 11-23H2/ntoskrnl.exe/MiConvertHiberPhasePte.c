/*
 * XREFs of MiConvertHiberPhasePte
 * Callers:
 *     <none>
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiIsPfn
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MiConvertHiberPhasePte(__int64 a1, unsigned __int64 *a2, int a3)
{
  __int64 v3; // r14
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  BOOL HasShadow; // edi
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  int v12; // ebp
  unsigned __int64 v13; // rdi
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 168);
  v6 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  v15 = v6;
  if ( v3 )
  {
    if ( (v6 & 1) != 0 && !a3 )
    {
      v7 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v15) >> 12) & 0xFFFFFFFFFFLL;
      if ( (unsigned int)MiIsPfn(v7) )
      {
        if ( v7 != qword_140C697D0
          && v7 != qword_140C697B8
          && !_bittest64(*(const signed __int64 **)(v3 + 8), (unsigned int)v7) )
        {
          v8 = v6 & 0xFFFFFFFFFFFFFBFAuLL | 0x404;
          HasShadow = 0;
          v15 = v8;
          if ( MiPteInShadowRange((unsigned __int64)a2) )
          {
            HasShadow = MiPteHasShadow();
          }
          *a2 = v8;
          if ( HasShadow )
          {
            v10 = v8;
LABEL_23:
            MiWritePteShadow((__int64)a2, v10);
            return 0LL;
          }
        }
      }
    }
    return 0LL;
  }
  if ( (v6 & 1) != 0 || (v6 & 0x400) == 0 || (v6 & 4) == 0 )
  {
    return 0LL;
  }
  v11 = v6 & 0xFFFFFFFFFFFFFBFAuLL | 1;
  v12 = 0;
  v15 = v11;
  v13 = v11;
  if ( MiPteInShadowRange((unsigned __int64)a2) )
  {
    if ( MiPteHasShadow() )
    {
      v12 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_21;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_21;
    }
    v13 = v11 | 0x8000000000000000uLL;
  }
LABEL_21:
  *a2 = v13;
  if ( v12 )
  {
    v10 = v13;
    goto LABEL_23;
  }
  return 0LL;
}
