/*
 * XREFs of ?GetDriverIgnoreCCDDatabase@ADAPTER_DISPLAY@@QEBAHXZ
 * Callers:
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?IsCcdDatabaseIgnored@MONITOR_MGR@@UEBA_NXZ
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::GetDriverIgnoreCCDDatabase(ADAPTER_DISPLAY *this)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( !*(_QWORD *)(*((_QWORD *)this + 2) + 2920LL) )
  {
    WdLogSingleEntry1(1LL, 6851LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v4,
          v3,
          v5,
          0LL,
          2,
          -1,
          L"GetAdapter()->IsDisplayAdapter()",
          195,
          0,
          0,
          0,
          0);
      }
    }
  }
  return *((unsigned int *)this + 110);
}
