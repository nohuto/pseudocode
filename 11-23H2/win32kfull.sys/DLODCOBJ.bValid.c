/*
 * XREFs of ?bValid@DLODCOBJ@@QEAA_NXZ
 * Callers:
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 * Callees:
 *     <none>
 */

bool __fastcall DLODCOBJ::bValid(DLODCOBJ *this)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)this )
  {
    return *((_BYTE *)this + 65) != 0;
  }
  return result;
}
