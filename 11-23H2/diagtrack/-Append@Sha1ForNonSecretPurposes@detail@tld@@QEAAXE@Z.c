/*
 * XREFs of ?Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXE@Z @ 0x18029ECF8
 * Callers:
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x180298EB0 (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 *     ?Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXPEBXI@Z @ 0x18029ED20 (-Append@Sha1ForNonSecretPurposes@detail@tld@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x18029F760 (-Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ.c)
 */

void __fastcall tld::detail::Sha1ForNonSecretPurposes::Append(tld::detail::Sha1ForNonSecretPurposes *this, char a2)
{
  *((_BYTE *)this + (unsigned int)(*((_DWORD *)this + 2))++ + 32) = a2;
  if ( *((_DWORD *)this + 2) == 64 )
    tld::detail::Sha1ForNonSecretPurposes::Drain(this);
}
