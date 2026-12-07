/*
 * XREFs of ?IsHardwareContext@DXGCONTEXT@@QEBA_NXZ
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGCONTEXT::IsHardwareContext(DXGCONTEXT *this)
{
  return (*((_DWORD *)this + 101) & 0x10) != 0;
}
