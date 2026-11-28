/*
 * XREFs of ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003E978
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x1800196B0 (AppXGetPackageCapabilities.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 */

void __fastcall ReservedForLocalUse::FreeSidsInSidArray(HLOCAL *this, void **a2)
{
  __int64 v3; // rdi

  if ( (_DWORD)a2 )
  {
    v3 = (unsigned int)a2;
    do
    {
      if ( *this )
        LocalFree(*this);
      *this++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
}
