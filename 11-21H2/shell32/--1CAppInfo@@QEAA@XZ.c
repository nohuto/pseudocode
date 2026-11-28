/*
 * XREFs of ??1CAppInfo@@QEAA@XZ @ 0x180420D0C
 * Callers:
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x180420DD0 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAppInfo::~CAppInfo(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  v2 = *this;
  *this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
}
