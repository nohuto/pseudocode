/*
 * XREFs of ?EnableVmBusChannel@DXGVAILOBJECT@@QEAAJXZ
 * Callers:
 *     NtDxgkVailConnect
 * Callees:
 *     ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGVAILOBJECT::EnableVmBusChannel(struct _KTHREAD **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct DXGVMBUSCHANNEL *v5; // rcx
  __int64 result; // rax

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 339LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"m_VailMutex.IsOwner()", 83, 0, 0, 0, 0);
      }
    }
  }
  v5 = this[14];
  result = 3221225473LL;
  if ( v5 )
  {
    return EnableVmBusChannel(v5, 0);
  }
  return result;
}
