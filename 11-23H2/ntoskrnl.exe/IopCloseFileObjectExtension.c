/*
 * XREFs of IopCloseFileObjectExtension
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 * Callees:
 *     PsReleaseSiloHardReference
 */

void __fastcall IopCloseFileObjectExtension(PFILE_OBJECT a1)
{
  _QWORD *FileObjectExtension; // rcx
  __int64 v2; // rcx

  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension != IopRevocationExtension )
  {
    v2 = FileObjectExtension[8];
    if ( v2 )
    {
      *(_DWORD *)(v2 + 4) &= ~1u;
      PsReleaseSiloHardReference(*(PESILO *)(v2 + 8));
    }
  }
}
