/*
 * XREFs of ??1CCDBurnTaskInfo@@QEAA@XZ @ 0x18052D2E8
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x18052D570 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCDBurnTaskInfo::~CCDBurnTaskInfo(LPVOID *this)
{
  *this = &CCDBurnTaskInfo::`vftable';
  CoTaskMemFree(this[2]);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)this[3] + 16LL))(this[3]);
}
