/*
 * XREFs of AlpcpCaptureHandleAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     AlpcpCaptureHandleAttributeInternal
 */

__int64 __fastcall AlpcpCaptureHandleAttribute(__int128 *a1, __int64 a2)
{
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v3 = 0LL;
  LODWORD(v4) = 0;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v3 = *a1;
    v4 = *((_QWORD *)a1 + 2);
    a1 = &v3;
  }
  return AlpcpCaptureHandleAttributeInternal(a1, a2);
}
