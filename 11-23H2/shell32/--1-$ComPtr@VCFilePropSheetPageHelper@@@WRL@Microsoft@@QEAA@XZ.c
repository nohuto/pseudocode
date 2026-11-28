/*
 * XREFs of ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180459210
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance @ 0x18047AF50 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x180468090 (-Release@CFilePropSheetPageHelper@@UEAAKXZ.c)
 */

int __fastcall Microsoft::WRL::ComPtr<CFilePropSheetPageHelper>::~ComPtr<CFilePropSheetPageHelper>(
        CFilePropSheetPageHelper **a1)
{
  CFilePropSheetPageHelper *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = CFilePropSheetPageHelper::Release(v1);
  }
  return (int)v1;
}
