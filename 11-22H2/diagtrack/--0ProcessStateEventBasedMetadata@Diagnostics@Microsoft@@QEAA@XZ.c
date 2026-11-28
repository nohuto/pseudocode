/*
 * XREFs of ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021BF1C
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021BDD8 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D5F0 (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802EAE4C (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ProcessStateEventBasedMetadata *__fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ProcessStateEventBasedMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  return result;
}
