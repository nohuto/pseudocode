/*
 * XREFs of ?EnableVmBusChannel@DXGVAILGUESTOBJECT@@QEAAJ_N@Z
 * Callers:
 *     ?VailEnsureConnection@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGVAILGUESTOBJECT::EnableVmBusChannel(struct _KTHREAD **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct DXGVMBUSCHANNEL *v5; // rcx
  __int64 result; // rax

  if ( this[5] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 485LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"m_VailMutex.IsOwner()", 229, 0, 0, 0, 0);
      }
    }
  }
  v5 = this[9];
  result = 3221225473LL;
  if ( v5 )
  {
    return EnableVmBusChannel(v5, 1);
  }
  return result;
}
