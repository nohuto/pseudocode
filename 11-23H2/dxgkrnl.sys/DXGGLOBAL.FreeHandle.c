/*
 * XREFs of ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 * Callers:
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroyGlobal@DXGKEYEDMUTEX@@QEAAXXZ
 * Callees:
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGGLOBAL::FreeHandle(struct _KTHREAD **this, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  if ( this[39] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1462LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(0LL, v4, v5, 0LL, 2, -1, L"m_ShareMutex.IsOwner()", 182, 0, 0, 0, 0);
      }
    }
  }
  HMGRTABLE::FreeHandle((HMGRTABLE *)(this + 42), a2);
}
