/*
 * XREFs of ??0CFileSysBindData@@QEAA@XZ
 * Callers:
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     memset_0
 */

CFileSysBindData *__fastcall CFileSysBindData::CFileSysBindData(CFileSysBindData *this)
{
  CFileSysBindData *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFileSysBindData::`vftable';
  memset_0((char *)this + 40, 0, 0x250uLL);
  memset_0((char *)this + 16, 0, 8uLL);
  result = this;
  *(_OWORD *)((char *)this + 24) = xmmword_1808B7C70;
  return result;
}
