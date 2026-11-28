/*
 * XREFs of ?Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXPEBXI@Z @ 0x18029ED20
 * Callers:
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x180298EB0 (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 * Callees:
 *     ?Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXE@Z @ 0x18029ECF8 (-Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXE@Z.c)
 */

void __fastcall tld::detail::Sha1ForNonSecretPurposes::Append(
        tld::detail::Sha1ForNonSecretPurposes *this,
        _BYTE *a2,
        int a3)
{
  __int64 v6; // rbx

  if ( a3 )
  {
    v6 = 0LL;
    do
    {
      tld::detail::Sha1ForNonSecretPurposes::Append(this, a2[v6]);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v6 != a3 );
  }
}
