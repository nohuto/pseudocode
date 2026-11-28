/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1801E36D0
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18017FEB0 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     _SystemSettings::DataModel::LaunchImmersive_::_1_::dtor$3 @ 0x1802467FC (_SystemSettings--DataModel--LaunchImmersive_--_1_--dtor$3.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(LPVOID *this)
{
  LPVOID v2; // rcx
  LPVOID v3; // rcx
  LPVOID v4; // rcx

  CoTaskMemFree(this[24]);
  CoTaskMemFree(this[25]);
  v2 = this[21];
  this[21] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = this[22];
  this[22] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = this[23];
  this[23] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
}
