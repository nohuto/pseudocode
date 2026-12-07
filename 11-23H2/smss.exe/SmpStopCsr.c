/*
 * XREFs of SmpStopCsr
 * Callers:
 *     SmpStartCsr
 * Callees:
 *     SmpDestroyControlBlock
 *     SmpLookupControlBlock
 *     SmpReleaseControlBlock
 *     SmpTerminateCSR
 */

__int64 __fastcall SmpStopCsr(__int64 a1)
{
  unsigned int v1; // ebx
  HANDLE *v2; // rax
  char *v3; // rdi
  unsigned int v4; // ebx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = (HANDLE *)SmpLookupControlBlock(v1);
  v3 = (char *)v2;
  if ( v2 )
  {
    v4 = SmpDestroyControlBlock(v2, 1);
    SmpReleaseControlBlock(v3);
  }
  else
  {
    return (unsigned int)SmpTerminateCSR(v1);
  }
  return v4;
}
