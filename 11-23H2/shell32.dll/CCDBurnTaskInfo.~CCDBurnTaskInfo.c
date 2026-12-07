/*
 * XREFs of ??1CCDBurnTaskInfo@@QEAA@XZ
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCDBurnTaskInfo::~CCDBurnTaskInfo(LPVOID *this)
{
  *this = &CCDBurnTaskInfo::`vftable';
  CoTaskMemFree(this[2]);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)this[3] + 16LL))(this[3]);
}
