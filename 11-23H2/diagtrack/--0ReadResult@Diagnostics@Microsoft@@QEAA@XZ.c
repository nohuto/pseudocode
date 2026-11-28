/*
 * XREFs of ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D5C8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A7B18 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A64F0 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ReadResult *__fastcall Microsoft::Diagnostics::ReadResult::ReadResult(
        Microsoft::Diagnostics::ReadResult *this)
{
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 15LL;
  *((_BYTE *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 15LL;
  *((_BYTE *)this + 40) = 0;
  Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo((Microsoft::Diagnostics::ReadResult *)((char *)this + 72));
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 33) = 0;
  return this;
}
