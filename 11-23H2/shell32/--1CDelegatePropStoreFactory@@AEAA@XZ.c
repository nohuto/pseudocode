/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805A0428
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1805A1380 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2700 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z @ 0x18044C2FC (--$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z.c)
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IShellFolder>((__int64 *)this + 2);
  SafeRelease<IPropertyStoreFactory>((__int64 *)this + 3);
  SafeRelease<IPropertyStore>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 5);
}
