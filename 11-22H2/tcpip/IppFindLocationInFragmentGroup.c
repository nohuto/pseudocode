/*
 * XREFs of IppFindLocationInFragmentGroup @ 0x1C01A04EC
 * Callers:
 *     IppCreateAndInsertFragmentIntoGroup @ 0x1C01A00C4 (IppCreateAndInsertFragmentIntoGroup.c)
 * Callees:
 *     IppReassemblyFindLocation @ 0x1C019BFC0 (IppReassemblyFindLocation.c)
 */

__int64 __fastcall IppFindLocationInFragmentGroup(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        KIRQL NewIrql,
        __int64 *a7,
        _DWORD *a8)
{
  unsigned int v8; // r10d
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 Location; // rax

  v8 = a3 + a4;
  v9 = 0;
  v10 = *(_DWORD *)(a2 + 120);
  *a8 = 16;
  *a7 = 0LL;
  if ( a5 )
  {
    if ( v10 != -1 || *(unsigned __int16 *)(a2 + 84) > v8 || *(unsigned __int16 *)(a2 + 86) > v8 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
      *a8 = 10;
      return (unsigned int)-1073741285;
    }
  }
  else if ( v10 != -1 && v10 < v8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    *a8 = 11;
    return (unsigned int)-1073741285;
  }
  Location = IppReassemblyFindLocation(a1, a2, a3, a4, NewIrql, a8);
  *a7 = Location;
  if ( !Location )
    return (unsigned int)-1073741285;
  return v9;
}
