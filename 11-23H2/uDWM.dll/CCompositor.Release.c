/*
 * XREFs of ?Release@CCompositor@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CCompositor::Release(CCompositor *this)
{
  return CBaseObject::Release((CCompositor *)((char *)this + 8));
}
