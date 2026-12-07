/*
 * XREFs of MiMakeImageReadOnly
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

void __fastcall MiMakeImageReadOnly(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rsi
  ULONG_PTR v3; // rdi
  __int64 v4; // rax
  ULONG_PTR v5; // r12
  ULONG_PTR v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  int v10; // r15d
  bool v11; // zf
  bool v12; // zf
  unsigned __int8 v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v13 = 17;
  v2 = a1 + 128;
  if ( a1 == -128 )
  {
    return;
  }
  do
  {
    if ( (*(_WORD *)(v2 + 32) & 0x3E) == 2 )
    {
      goto LABEL_3;
    }
    v3 = *(_QWORD *)(v2 + 8);
    v4 = *(unsigned int *)(v2 + 44);
    *(_WORD *)(v2 + 32) = *(_WORD *)(v2 + 32) & 0xFFC1 | 2;
    v5 = v3 + 8 * v4;
    while ( v3 < v5 )
    {
      if ( (v3 & 0xFFF) == 0 || !v1 )
      {
        if ( v1 )
        {
          MiUnlockProtoPoolPage(v1, v13);
        }
        v1 = MiLockProtoPoolPageForce(v3, &v13);
      }
      v6 = MiLockLeafPage((__int64 *)v3, 0);
      v7 = MI_READ_PTE_LOCK_FREE(v3);
      if ( v6 )
      {
        if ( (v7 & 1) == 0 )
        {
          v9 = v7 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
          v10 = 0;
          if ( !MiPteInShadowRange(v3) )
          {
            goto LABEL_17;
          }
          if ( MiPteHasShadow() )
          {
            v10 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v12 = (v9 & 1) == 0;
LABEL_40:
              if ( !v12 )
              {
                v9 |= 0x8000000000000000uLL;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v12 = (v9 & 1) == 0;
            goto LABEL_40;
          }
LABEL_17:
          *(_QWORD *)v3 = v9;
          if ( v10 )
          {
            MiWritePteShadow(v3, v9);
          }
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_14;
      }
      if ( (v7 & 0x400) != 0 )
      {
        v8 = v7 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
        if ( !MiPteInShadowRange(v3) )
        {
          goto LABEL_12;
        }
        if ( MiPteHasShadow() )
        {
          LODWORD(v6) = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v11 = (v8 & 1) == 0;
            goto LABEL_33;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v11 = (v8 & 1) == 0;
LABEL_33:
          if ( !v11 )
          {
            v8 |= 0x8000000000000000uLL;
          }
        }
LABEL_12:
        *(_QWORD *)v3 = v8;
        if ( (_DWORD)v6 )
        {
          MiWritePteShadow(v3, v8);
        }
        goto LABEL_14;
      }
      if ( v7 )
      {
        *(_QWORD *)v3 = v7 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
      }
LABEL_14:
      v3 += 8LL;
    }
    if ( v1 )
    {
      MiUnlockProtoPoolPage(v1, v13);
      v1 = 0LL;
    }
LABEL_3:
    v2 = *(_QWORD *)(v2 + 16);
  }
  while ( v2 );
}
