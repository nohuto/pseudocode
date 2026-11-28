/*
 * XREFs of CBrowserProgressAggregator_CreateInstance @ 0x180041EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserProgressAggregator@@QEAA@XZ @ 0x180041F10 (--0CBrowserProgressAggregator@@QEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180044070 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044B30 (-QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CBrowserProgressAggregator *v5; // rax
  CBrowserProgressAggregator *v6; // rax
  CBrowserProgressAggregator *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CBrowserProgressAggregator *)operator new(0xA8uLL);
  if ( v5 && (v6 = CBrowserProgressAggregator::CBrowserProgressAggregator(v5), (v7 = v6) != 0LL) )
  {
    Interface = CBrowserProgressAggregator::QueryInterface(v6, a2, a3);
    CBrowserProgressAggregator::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
