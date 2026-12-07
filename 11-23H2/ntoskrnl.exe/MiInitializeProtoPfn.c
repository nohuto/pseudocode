/*
 * XREFs of MiInitializeProtoPfn
 * Callers:
 *     MiFillPerSessionProtos
 * Callees:
 *     KeYieldProcessorEx
 *     MiDecrementShareCount
 *     MiInitializePfn
 *     MiLockProtoPoolPageForce
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

__int64 __fastcall MiInitializeProtoPfn(__int64 a1, unsigned __int64 *a2, unsigned int a3, int a4)
{
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // rbx
  int v11; // ebp
  BOOL v12; // eax
  int v13; // r11d
  int v15; // [rsp+60h] [rbp+18h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = a4;
  LOBYTE(v16) = 0;
  v7 = 48 * a1 - 0x220000000000LL;
  v8 = MiLockProtoPoolPageForce((ULONG_PTR)a2, (unsigned __int8 *)&v16);
  v15 = 0;
  v9 = v8;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v15);
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  MiInitializePfn(v7, (unsigned __int64)a2, a3, 23);
  v10 = MiMakeValidPte(0LL, a1, a3 | 0x80000000) & 0xFFFFFFFFFFFFFEFFuLL;
  v11 = 0;
  v12 = MiPteInShadowRange((unsigned __int64)a2);
  LOWORD(v13) = 1;
  if ( v12 )
  {
    if ( MiPteHasShadow() )
    {
      v11 = v13;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_11;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_11;
    }
    if ( ((unsigned __int8)v10 & (unsigned __int8)v13) != 0 )
    {
      v10 |= 0x8000000000000000uLL;
    }
  }
LABEL_11:
  *a2 = v10;
  if ( v11 )
  {
    MiWritePteShadow((__int64)a2, v10);
  }
  *(_WORD *)(v7 + 32) += v13;
  MiDecrementShareCount(v7);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return MiUnlockProtoPoolPage(v9, v16);
}
