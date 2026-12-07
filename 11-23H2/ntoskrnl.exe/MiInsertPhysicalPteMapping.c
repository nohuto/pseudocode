/*
 * XREFs of MiInsertPhysicalPteMapping
 * Callers:
 *     MiInsertViewOfPhysicalSection
 *     MiMapLockedPagesInUserSpaceHelper
 * Callees:
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiAssignInitialPageAttribute
 *     MiGetUsedPtesHandle
 *     MiIncreaseUsedPtesCount
 *     MiLookupIoPageNode
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiProtectionToCacheAttribute
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiShowBadMapper
 *     MiWritePteShadow
 */

__int64 __fastcall MiInsertPhysicalPteMapping(unsigned __int64 a1, ULONG_PTR a2, unsigned int a3)
{
  int ProtectionPfnCompatible; // ebx
  unsigned __int64 v6; // rdx
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rbp
  unsigned __int64 ValidPte; // rbx
  int v11; // esi
  unsigned __int64 UsedPtesHandle; // rax
  volatile signed __int32 *v13; // rbx
  __int64 result; // rax
  int v15; // eax
  bool v16; // zf
  int v17; // [rsp+50h] [rbp+18h] BYREF

  ProtectionPfnCompatible = a3;
  v7 = MiProtectionToCacheAttribute(a3);
  if ( v6 <= qword_140C65C60 && (v8 = 6 * v6, ((*(_QWORD *)(8 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0) )
  {
    v9 = 8 * v8 - 0x220000000000LL;
    if ( !*(_WORD *)(v9 + 32) )
    {
      MiShowBadMapper(a2, 3uLL, 2);
    }
    if ( (*(_BYTE *)(v9 + 34) & 0xC0) == 0xC0 )
    {
      MiAssignInitialPageAttribute(v9, v7);
    }
    if ( *(unsigned __int8 *)(v9 + 34) >> 6 != v7 )
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(ProtectionPfnCompatible, v9);
    }
  }
  else
  {
    ProtectionPfnCompatible &= 7u;
    v15 = MiLookupIoPageNode(a2, 1);
    if ( v15 )
    {
      if ( v15 == 2 )
      {
        ProtectionPfnCompatible |= 0x18u;
      }
    }
    else
    {
      ProtectionPfnCompatible |= 0x10u;
    }
  }
  ValidPte = MiMakeValidPte(a1, a2, ProtectionPfnCompatible | 0x80000000);
  v11 = 0;
  if ( MiPteInShadowRange(a1) )
  {
    if ( MiPteHasShadow() )
    {
      v11 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_10;
      }
      v16 = (ValidPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v16 = (ValidPte & 1) == 0;
    }
    if ( !v16 )
    {
      ValidPte |= 0x8000000000000000uLL;
    }
  }
LABEL_10:
  *(_QWORD *)a1 = ValidPte;
  if ( v11 )
  {
    MiWritePteShadow(a1, ValidPte);
  }
  UsedPtesHandle = MiGetUsedPtesHandle((__int64)(a1 << 25) >> 16);
  MiIncreaseUsedPtesCount(UsedPtesHandle, 1u);
  v17 = 0;
  v13 = (volatile signed __int32 *)(48
                                  * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                  - 0x21FFFFFFFFE8LL);
  while ( _interlockedbittestandset64(v13, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v17);
    }
    while ( *(__int64 *)v13 < 0 );
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)v13 ^= (*(_QWORD *)v13 ^ (*(_QWORD *)v13 + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)v13, 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
