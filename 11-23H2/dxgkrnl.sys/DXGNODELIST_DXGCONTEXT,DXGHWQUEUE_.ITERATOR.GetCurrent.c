/*
 * XREFs of ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEBAPEAVDXGHWQUEUE@@XZ
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::ITERATOR::GetCurrent(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[1];
  if ( result == *a1 )
  {
    return 0LL;
  }
  return result;
}
