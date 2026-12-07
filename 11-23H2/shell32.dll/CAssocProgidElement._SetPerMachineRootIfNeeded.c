/*
 * XREFs of ?_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CAssocProgidElement::_SetPerMachineRootIfNeeded(CAssocProgidElement *this)
{
  unsigned int v1; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)this + 48) & 0x8000) != 0 )
  {
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      *((_QWORD *)this + 7) = phkResult;
    }
  }
  return v1;
}
