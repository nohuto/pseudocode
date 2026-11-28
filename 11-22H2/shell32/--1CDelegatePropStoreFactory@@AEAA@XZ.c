/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805A0D08
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1805A1C60 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x180041344 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z @ 0x18044CB1C (--$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z.c)
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IShellFolder>((__int64 *)this + 2);
  SafeRelease<IPropertyStoreFactory>((__int64 *)this + 3);
  SafeRelease<IPropertyStore>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 5);
}
