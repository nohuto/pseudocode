/*
 * XREFs of NtfsEtwEnableCallback @ 0x1C01B7B4C
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0036650 (McGenControlCallbackV2.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002C4F8 (McTemplateK0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0phzr1_EtwWriteTransfer @ 0x1C005677C (McTemplateK0phzr1_EtwWriteTransfer.c)
 */

void __fastcall NtfsEtwEnableCallback(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 *i; // rbx
  __int64 v5; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 1 )
  {
    ActivityId = 0LL;
    EtwActivityIdControl(3u, &ActivityId);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v2, &NTFS_ETW_EVENT_RUNDOWN_START, &ActivityId);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      {
        ExAcquireResourceSharedLite(&Resource, 1u);
        for ( i = (__int64 *)qword_1C00A3E58; i != &qword_1C00A3E58; i = (__int64 *)*i )
        {
          if ( *((_WORD *)i - 4) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
            McTemplateK0phzr1_EtwWriteTransfer(v3, *((_WORD *)i + 3956) >> 1, &ActivityId);
        }
        ExReleaseResourceLite(&Resource);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
          McTemplateK0_EtwWriteTransfer(v5, &NTFS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
      }
    }
  }
}
