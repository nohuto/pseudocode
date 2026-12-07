/*
 * XREFs of MiZeroAndConvertPage
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiInitializeMdlOneNodeBatchPages
 *     MiZeroInParallelWorker
 * Callees:
 *     MiChangePageAttributeContiguous
 *     MiPfnBestZeroAttribute
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 */

void __fastcall MiZeroAndConvertPage(__int64 a1, __int64 a2, unsigned int a3, int a4, char a5)
{
  __int64 v6; // r14
  unsigned __int64 v8; // rdi
  _BOOL8 v9; // rcx
  int v10; // r8d
  __int64 v11; // r15
  BOOL v12; // esi

  v6 = a3;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  v9 = (a5 & 1) != 0 || (a5 & 2) != 0 && (*(_DWORD *)(a2 + 16) & 0x3E0LL) != 0;
  v10 = *(unsigned __int8 *)(a2 + 34) >> 6;
  if ( (_DWORD)v6 == 3 )
  {
    v11 = 1LL;
  }
  else
  {
    v11 = MiLargePageSizes[v6];
  }
  v12 = v10 != a4;
  if ( v9 )
  {
    if ( v10 != a4 && (unsigned int)MiPfnBestZeroAttribute(a2, a4) == a4 )
    {
      MiChangePageAttributeContiguous(v8, v11, a4, 0);
      v12 = 0;
    }
    if ( (_DWORD)v6 == 3 )
    {
      MiZeroPhysicalPage(v9, v8, 0, a4);
    }
    else
    {
      MiZeroLargePage(v9, a2, v6, a4);
    }
  }
  if ( v12 )
  {
    MiChangePageAttributeContiguous(v8, v11, a4, 1);
  }
}
