/*
 * XREFs of ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z @ 0x18044C2FC
 * Callers:
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x18044C6F0 (--1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ.c)
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805A0428 (--1CDelegatePropStoreFactory@@AEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IPropertyStoreFactory>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
