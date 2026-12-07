/*
 * XREFs of ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CAppPathReader::GetCLSIDValue(HKEY *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  LSTATUS StringValue; // ebx
  unsigned __int16 v6[40]; // [rsp+20h] [rbp-68h] BYREF

  StringValue = CAppPathReader::GetStringValue(this, L"DropTarget", v6, 0x27u);
  if ( StringValue >= 0 && !(unsigned int)GUIDFromStringW((__int64)v6, (__int64)a3) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)StringValue;
}
