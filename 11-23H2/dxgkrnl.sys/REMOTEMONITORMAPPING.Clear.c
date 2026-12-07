/*
 * XREFs of ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIddHandleSetDisplayConfig2
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RemoveMappingEntry@REMOTEMONITORMAPPING@@AEAAXPEAUREMOTE_MONITOR_MAPPING_ENTRY@1@@Z
 */

void __fastcall REMOTEMONITORMAPPING::Clear(struct _KTHREAD **this, struct _LUID *a2)
{
  struct _KTHREAD *v4; // rbx
  struct _LUID *v5; // rdx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6, this + 2, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v4 = *this;
  v8 = 2;
  while ( v4 != (struct _KTHREAD *)this )
  {
    v5 = (struct _LUID *)v4;
    v4 = *(struct _KTHREAD **)v4;
    if ( !a2 || v5[3].HighPart == a2->LowPart && v5[4].LowPart == a2->HighPart )
    {
      REMOTEMONITORMAPPING::RemoveMappingEntry(this, v5);
    }
  }
  *((_BYTE *)this + 48) = 0;
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v6);
}
