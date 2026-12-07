/*
 * XREFs of ?DisableVmBusChannel@DXGVAILOBJECT@@QEAAXXZ
 * Callers:
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     NtDxgkVailDisconnect
 * Callees:
 *     ?DisableVmBusChannel@@YAXPEAVDXGVMBUSCHANNEL@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGVAILOBJECT::DisableVmBusChannel(struct _KTHREAD **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct DXGVMBUSCHANNEL *v5; // rcx

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 353LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"m_VailMutex.IsOwner()", 97, 0, 0, 0, 0);
      }
    }
  }
  v5 = this[14];
  if ( v5 )
  {
    DisableVmBusChannel(v5);
  }
}
