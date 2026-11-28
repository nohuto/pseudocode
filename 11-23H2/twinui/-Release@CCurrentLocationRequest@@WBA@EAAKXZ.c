/*
 * XREFs of ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1800EE550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCurrentLocationRequest::Release(__int64 a1)
{
  return CTargetFileRequest::Release((CTargetFileRequest *)(a1 - 16));
}
