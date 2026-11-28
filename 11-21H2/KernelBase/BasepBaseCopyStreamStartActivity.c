/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800F7C94
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18001C7B0 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800F8F5C (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall BasepBaseCopyStreamStartActivity(GUID *a1)
{
  __int64 v2; // rcx
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl(5u, a1);
    EventActivityIdControl(1u, a1 + 1);
    if ( (unsigned int)dword_180337188 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_180337188, 0x400000000000LL) )
        tlgWriteTransfer_EventWriteTransfer(v2, (unsigned __int8 *)dword_18030178E, a1 + 1, a1, 2u, &v3);
    }
    a1[2].Data1 = 1;
  }
}
