/*
 * XREFs of ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJPEBGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x1801172B4
 * Callers:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x18011651C (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpeechPlatform::Settings::Details::RegKeyAddToDacl(
        LPWSTR pObjectName,
        PEXPLICIT_ACCESS_W pListOfExplicitEntries,
        struct _EXPLICIT_ACCESS_W *a3)
{
  signed int NamedSecurityInfoW; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-18h] BYREF
  PACL NewAcl; // [rsp+70h] [rbp+18h] BYREF
  PACL OldAcl; // [rsp+78h] [rbp+20h] BYREF

  hMem = 0LL;
  OldAcl = 0LL;
  NamedSecurityInfoW = GetNamedSecurityInfoW(pObjectName, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &OldAcl, 0LL, &hMem);
  if ( !NamedSecurityInfoW )
  {
    NewAcl = 0LL;
    NamedSecurityInfoW = SetEntriesInAclW(1u, pListOfExplicitEntries, OldAcl, &NewAcl);
    if ( !NamedSecurityInfoW )
    {
      NamedSecurityInfoW = SetNamedSecurityInfoW(pObjectName, SE_REGISTRY_KEY, 4u, 0LL, 0LL, NewAcl, 0LL);
      LocalFree(NewAcl);
    }
    LocalFree(hMem);
  }
  if ( NamedSecurityInfoW > 0 )
    return (unsigned __int16)NamedSecurityInfoW | 0x80070000;
  return (unsigned int)NamedSecurityInfoW;
}
