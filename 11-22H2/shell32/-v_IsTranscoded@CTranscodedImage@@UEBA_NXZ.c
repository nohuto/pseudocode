/*
 * XREFs of ?v_IsTranscoded@CTranscodedImage@@UEBA_NXZ @ 0x180156990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTranscodedImage::v_IsTranscoded(CTranscodedImage *this)
{
  bool result; // al

  result = 0;
  if ( *((_DWORD *)this + 363) )
    return *((_DWORD *)this + 364) != 0;
  return result;
}
