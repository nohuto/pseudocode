/*
 * XREFs of IopCloseFileObjectExtension
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 * Callees:
 *     PsReleaseSiloHardReference
 */

void __fastcall IopCloseFileObjectExtension(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 v2; // rcx

  v1 = *(_QWORD **)(a1 + 208);
  if ( v1 != IopRevocationExtension )
  {
    v2 = v1[8];
    if ( v2 )
    {
      *(_DWORD *)(v2 + 4) &= ~1u;
      PsReleaseSiloHardReference(*(PESILO *)(v2 + 8));
    }
  }
}
