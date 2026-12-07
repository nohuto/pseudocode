/*
 * XREFs of ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance
 * Callees:
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ
 */

CFilePropSheetPageHelper *__fastcall Microsoft::WRL::ComPtr<CFilePropSheetPageHelper>::~ComPtr<CFilePropSheetPageHelper>(
        CFilePropSheetPageHelper **a1)
{
  CFilePropSheetPageHelper *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CFilePropSheetPageHelper *)CFilePropSheetPageHelper::Release(result);
  }
  return result;
}
