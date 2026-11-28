/*
 * XREFs of ??1CTryHarderFactory@@AEAA@XZ @ 0x1802E02F4
 * Callers:
 *     ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1801A5E40 (-Release@CTryHarderFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CTryHarderFactory::~CTryHarderFactory(CTryHarderFactory *this)
{
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IShellItem>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
