/*
 * XREFs of ?Release@CCurrentLocationRequest@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTargetFileRequest@@UEAAKXZ
 */

__int64 __fastcall CCurrentLocationRequest::Release(__int64 a1)
{
  return CTargetFileRequest::Release(a1 - 16);
}
