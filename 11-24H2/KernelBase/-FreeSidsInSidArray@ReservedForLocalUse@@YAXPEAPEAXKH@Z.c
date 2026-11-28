/*
 * XREFs of ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800E4388
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A820 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x1800E40A0 (AppXGetPackageCapabilities.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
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
