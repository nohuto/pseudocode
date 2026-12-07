/*
 * XREFs of MiInitializeTransitionPfn
 * Callers:
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiFinalizePageAttribute
 *     MiGetContainingPageTable
 *     MiLockNestedPageAtDpcInline
 *     MiProtectionToCacheAttribute
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetPfnPteFrame
 *     MiSwizzleInvalidPte
 *     MiWritePteShadow
 */

__int64 __fastcall MiInitializeTransitionPfn(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rdi
  unsigned __int64 ContainingPageTable; // rax
  __int64 v8; // r15
  __int64 v9; // rax
  char v10; // al
  char v11; // al
  unsigned __int64 v12; // rax
  __int64 v13; // rbp
  int v14; // eax
  __int64 v15; // rbx
  int v16; // edi
  __int64 v17; // rbx
  __int64 result; // rax
  bool v19; // zf

  v6 = 48 * a1 - 0x220000000000LL;
  ContainingPageTable = MiGetContainingPageTable((unsigned __int64)a2);
  *(_QWORD *)v6 = 0LL;
  v8 = ContainingPageTable;
  v9 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  if ( (v9 & 0x400) == 0 && (v9 & 0x800) != 0 )
  {
    v9 = *(_QWORD *)(48 * a3 - 0x21FFFFFFFFF0LL);
  }
  *(_QWORD *)(v6 + 16) = v9;
  *(_QWORD *)(v6 + 40) |= 0x8000000000000000uLL;
  MiSetPfnPteFrame(v6, v8);
  v10 = *(_BYTE *)(v6 + 34);
  *(_QWORD *)(v6 + 24) &= ~0x4000000000000000uLL;
  *(_QWORD *)(v6 + 8) = a2;
  if ( (v10 & 0x10) != 0 )
  {
    v11 = v10 & 0xF8 | 3;
  }
  else
  {
    v11 = v10 & 0xF8 | 2;
  }
  *(_BYTE *)(v6 + 34) = v11;
  v12 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  v13 = (v12 >> 5) & 0x1F;
  v14 = MiProtectionToCacheAttribute((v12 >> 5) & 0x1F);
  MiFinalizePageAttribute(v6, v14, 1);
  *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
  if ( a3 == -1 )
  {
    v15 = MiSwizzleInvalidPte(32 * ((unsigned int)v13 | ((a1 & 0xFFFFFFFFFFLL) << 7) | 0x40));
    v16 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)a2) )
    {
      goto LABEL_6;
    }
    if ( MiPteHasShadow() )
    {
      v16 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v19 = (v15 & 1) == 0;
        goto LABEL_17;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v19 = (v15 & 1) == 0;
LABEL_17:
      if ( !v19 )
      {
        v15 |= 0x8000000000000000uLL;
      }
    }
LABEL_6:
    *a2 = v15;
    if ( v16 )
    {
      MiWritePteShadow((__int64)a2, v15);
    }
  }
  v17 = 48 * v8 - 0x220000000000LL;
  MiLockNestedPageAtDpcInline(v17);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(v17 + 24) ^= (*(_QWORD *)(v17 + 24) ^ (*(_QWORD *)(v17 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
