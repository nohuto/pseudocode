/*
 * XREFs of PciWheaRecoverErrorSource @ 0x1C002F490
 * Callers:
 *     <none>
 * Callees:
 *     WheaFindErrorRecordSection @ 0x1C002F5E8 (WheaFindErrorRecordSection.c)
 *     WheaGetErrPacketFromErrRecord @ 0x1C002F6F0 (WheaGetErrPacketFromErrRecord.c)
 *     ExpressRootPortRecoveryReset @ 0x1C0077694 (ExpressRootPortRecoveryReset.c)
 */

__int64 __fastcall PciWheaRecoverErrorSource(PWHEA_ERROR_RECORD Record, GUID *a2)
{
  unsigned int v4; // ebx
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  __int64 v6; // rcx
  PVOID v8; // [rsp+30h] [rbp+8h] BYREF
  PWHEA_ERROR_RECORD_SECTION_DESCRIPTOR v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v4 = -1073741823;
  if ( Record )
  {
    v8 = 0LL;
    WheaFindErrorRecordSection(Record, a2, &v9, &v8);
    ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord(Record);
    if ( ErrPacketFromErrRecord )
    {
      if ( LOBYTE(ErrPacketFromErrRecord[4].NotifyType.Data2) )
      {
        v6 = **(_QWORD **)(ErrPacketFromErrRecord->Context + 8);
        if ( (unsigned __int8)ExpressRootPortRecoveryReset(*(_QWORD *)(v6 + 104), *(unsigned int *)(v6 + 292), v8) )
        {
          v4 = 0;
          a2->Data1 = 2;
        }
      }
    }
  }
  return v4;
}
