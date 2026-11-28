/*
 * XREFs of IsCPHashNodeLoaded @ 0x18005D0DC
 * Callers:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     IsValidCodePage @ 0x18005CF20 (IsValidCodePage.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     AllocCodePageHashTable @ 0x180017B4C (AllocCodePageHashTable.c)
 */

PVOID __fastcall IsCPHashNodeLoaded(unsigned int a1)
{
  _QWORD *v1; // r8
  unsigned int v2; // ebx
  __int64 i; // rcx
  PVOID result; // rax

  v1 = TblPtrs;
  v2 = 0;
  if ( !TblPtrs )
  {
    result = AllocCodePageHashTable();
    if ( !result )
      return result;
    v1 = TblPtrs;
  }
  for ( i = v1[a1 % 0xC5]; i && *(_DWORD *)i != a1; i = *(_QWORD *)(i + 72) )
    ;
  LOBYTE(v2) = i != 0;
  return (PVOID)v2;
}
