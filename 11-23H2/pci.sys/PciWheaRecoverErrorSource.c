/*
 * XREFs of PciWheaRecoverErrorSource
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortRecoveryReset
 *     WheaFindErrorRecordSection
 *     WheaGetErrPacketFromErrRecord
 */

__int64 __fastcall PciWheaRecoverErrorSource(PWHEA_ERROR_RECORD Record, GUID *a2)
{
  unsigned int v4; // ebx
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  __int64 v6; // rcx
  char *v8; // [rsp+30h] [rbp+8h] BYREF
  PWHEA_ERROR_RECORD_SECTION_DESCRIPTOR v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v4 = -1073741823;
  if ( Record )
  {
    v8 = 0LL;
    WheaFindErrorRecordSection(Record, a2, &v9, (PVOID *)&v8);
    ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord(Record);
    if ( ErrPacketFromErrRecord )
    {
      if ( LOBYTE(ErrPacketFromErrRecord[4].NotifyType.Data2) )
      {
        v6 = **(_QWORD **)(ErrPacketFromErrRecord->Context + 8);
        if ( ExpressRootPortRecoveryReset(*(_QWORD *)(v6 + 104), *(_DWORD *)(v6 + 292), v8) )
        {
          v4 = 0;
          a2->Data1 = 2;
        }
      }
    }
  }
  return v4;
}
