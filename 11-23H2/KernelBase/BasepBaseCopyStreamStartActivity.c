/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x180125804
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004F270 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x180126B84 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

void __fastcall BasepBaseCopyStreamStartActivity(GUID *a1)
{
  __int64 v2; // rcx
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl(5u, a1);
    EventActivityIdControl(1u, a1 + 1);
    if ( (unsigned int)dword_180375190 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_180375190, 0x400000000000LL) )
        tlgWriteTransfer_EventWriteTransfer(v2, (unsigned __int8 *)dword_18033C3F0, a1 + 1, a1, 2u, &v3);
    }
    a1[2].Data1 = 1;
  }
}
