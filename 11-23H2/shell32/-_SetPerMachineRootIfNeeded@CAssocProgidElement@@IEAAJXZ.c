/*
 * XREFs of ?_SetPerMachineRootIfNeeded@CAssocProgidElement@@IEAAJXZ @ 0x1802B5130
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4910 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocProgidElement::_SetPerMachineRootIfNeeded(CAssocProgidElement *this)
{
  unsigned int v1; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)this + 48) & 0x8000) != 0 )
  {
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
      return (unsigned int)ResultFromKnownLastError();
    else
      *((_QWORD *)this + 7) = phkResult;
  }
  return v1;
}
