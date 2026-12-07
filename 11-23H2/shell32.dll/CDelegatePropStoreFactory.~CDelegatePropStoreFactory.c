/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IShellFolder>((__int64 *)this + 2);
  SafeRelease<IPropertyStoreFactory>((__int64 *)this + 3);
  SafeRelease<IPropertyStore>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 5);
}
