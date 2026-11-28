/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802DBC80
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180112420 (-IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(struct IUnknown *this, struct IUnknown *a2, int *a3)
{
  unsigned int v4; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdx

  v4 = 0;
  AddRef = this[10].AddRef;
  if ( AddRef )
    return (*(unsigned int (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)AddRef + 2) + 184LL))(
             *((_QWORD *)AddRef + 2),
             a2);
  else
    *a3 = SHIsSameObject(a2, this - 9);
  return v4;
}
