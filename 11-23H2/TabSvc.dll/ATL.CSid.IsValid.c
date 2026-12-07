/*
 * XREFs of ?IsValid@CSid@ATL@@QEBA_NXZ
 * Callers:
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ATL::CSid::IsValid(ATL::CSid *this)
{
  return *((_BYTE *)this + 76) && IsValidSid((char *)this + 8);
}
