/*
 * XREFs of ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ??1DCOBJA@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     GreMarkDCUnreadable
 *     GreMarkPendingDestroyDC
 * Callees:
 *     GrepDeleteDC
 *     HmgDecrementShareReferenceCountEx
 */

void __fastcall XDCOBJ::vAltUnlockFast(HDC **this)
{
  HDC *v1; // rcx
  struct HOBJ__ *v2; // rbx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  v3 = 0;
  v2 = (struct HOBJ__ *)*v1;
  HmgDecrementShareReferenceCountEx((__int64)v1, (__int64)&v3);
  if ( v3 )
  {
    GrepDeleteDC(v2, 0x2000000u);
  }
}
