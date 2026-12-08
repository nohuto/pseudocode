/*
 * XREFs of MiReplacePfnWithGapMapping
 * Callers:
 *     MiPfnRangeIsZero
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReplicatePteChange
 *     MiTransformValidPteInPlace
 *     MiWritePteShadow
 */

void __fastcall MiReplacePfnWithGapMapping(volatile signed __int64 *a1, int a2)
{
  unsigned __int64 ValidPte; // rbx
  char v5; // al
  volatile signed __int64 v6; // rbx
  int v7; // esi
  bool v8; // zf
  _QWORD v9[24]; // [rsp+20h] [rbp-D8h] BYREF

  if ( qword_140C69818 == (PVOID)qword_140C69820 )
  {
    memset(v9, 0, 0xB8uLL);
    v5 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a1);
    v9[3] = 0LL;
    LODWORD(v9[1]) = 20;
    if ( a2 && v5 < 0 )
    {
      MiInsertLargeTbFlushEntry((__int64)v9, a2, (unsigned __int64)a1);
    }
    else
    {
      MiInsertRecursiveTbFlushEntries((__int64)v9, a2, (unsigned __int64)a1);
    }
    v6 = ZeroPte;
    v7 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)a1) )
    {
      goto LABEL_16;
    }
    if ( MiPteHasShadow() )
    {
      v7 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v8 = (ZeroPte & 1) == 0;
        goto LABEL_14;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v8 = (ZeroPte & 1) == 0;
LABEL_14:
      if ( !v8 )
      {
        v6 = ZeroPte | 0x8000000000000000uLL;
      }
    }
LABEL_16:
    *a1 = v6;
    if ( v7 )
    {
      MiWritePteShadow((__int64)a1);
    }
    goto LABEL_19;
  }
  ValidPte = MiMakeValidPte((unsigned __int64)a1, (__int64)*(&qword_140C69818 + a2), a2 != 0 ? -1476395004 : 536870913);
  MiTransformValidPteInPlace(a1, (unsigned __int64)a1, ValidPte, a2);
  if ( a2 == 3 )
  {
    memset(v9, 0, 0xB8uLL);
    v9[3] = 0LL;
    LODWORD(v9[1]) = 20;
    MiReplicatePteChange((unsigned __int64)a1, ValidPte, 0);
    MiInsertRecursiveTbFlushEntries((__int64)v9, 3, (unsigned __int64)a1);
LABEL_19:
    MiFlushTbList((__int64)v9);
  }
}
