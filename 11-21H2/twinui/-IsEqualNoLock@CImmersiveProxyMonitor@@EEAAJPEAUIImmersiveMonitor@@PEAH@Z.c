/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802C4030
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802C3EC0 (-IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
