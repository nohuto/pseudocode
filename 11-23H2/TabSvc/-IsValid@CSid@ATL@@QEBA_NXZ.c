/*
 * XREFs of ?IsValid@CSid@ATL@@QEBA_NXZ @ 0x1800218B8
 * Callers:
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180020D98 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ATL::CSid::IsValid(ATL::CSid *this)
{
  return *((_BYTE *)this + 76) && IsValidSid((char *)this + 8);
}
