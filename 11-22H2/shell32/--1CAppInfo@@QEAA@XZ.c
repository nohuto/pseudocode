/*
 * XREFs of ??1CAppInfo@@QEAA@XZ @ 0x1804A60E8
 * Callers:
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1804A618C (--_GCAppInfo@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAppInfo::~CAppInfo(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[1]);
  v2 = *this;
  *this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
}
