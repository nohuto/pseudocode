/*
 * XREFs of ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z
 * Callers:
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CreativeFramework::Policy::Details::GetDomainName(wchar_t *Destination, unsigned __int16 *a2)
{
  rsize_t v3; // rax
  ULONG nSize[4]; // [rsp+20h] [rbp-F8h] BYREF
  WCHAR NameBuffer[104]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(NameBuffer, 0, 0xC8uLL);
  nSize[0] = 100;
  if ( !GetUserNameExW(NameDnsDomain, NameBuffer, nSize) )
  {
    return 0;
  }
  v3 = wcscspn(NameBuffer, L"\\");
  wcsncpy_s(Destination, 0x64uLL, NameBuffer, v3);
  return 1;
}
