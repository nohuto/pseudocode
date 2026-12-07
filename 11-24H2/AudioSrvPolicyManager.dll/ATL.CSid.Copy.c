/*
 * XREFs of ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z
 * Callers:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z
 * Callees:
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __fastcall ATL::CSid::Copy(ATL::CSid *this, struct _SID *a2)
{
  DWORD LengthSid; // eax
  signed __int32 Error; // eax

  if ( !IsValidSid(a2) || (LengthSid = GetLengthSid(a2), LengthSid > 0x44) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *((_BYTE *)this + 76) = 1;
  if ( !CopySid(LengthSid, (char *)this + 8, a2) )
  {
    Error = ATL::AtlHresultFromLastError();
    *((_BYTE *)this + 76) = 0;
    ATL::AtlThrowImpl(Error);
  }
}
