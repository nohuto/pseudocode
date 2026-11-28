/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x18050890C
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x180509870 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x1800EC760 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z @ 0x1803CBD0C (--$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z.c)
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IShellFolder>((__int64 *)this + 2);
  SafeRelease<IPropertyStoreFactory>((__int64 *)this + 3);
  SafeRelease<IPropertyStore>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 5);
}
