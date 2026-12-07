/*
 * XREFs of ?GetUsedEntryCount@HMGRTABLE@@QEAAIXZ
 * Callers:
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ?NotifyChannelClosed@DXGCHANNELENDPOINTPROXY@@QEAAXXZ
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall HMGRTABLE::GetUsedEntryCount(HMGRTABLE *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( *((_DWORD *)this + 4) < *((_DWORD *)this + 5) )
  {
    WdLogSingleEntry1(1LL, 157LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(0LL, v2, v3, 0LL, 2, -1, L"m_TableSize >= m_FreeCount", 157, 0, 0, 0, 0);
      }
    }
  }
  return (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 5));
}
