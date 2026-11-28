/*
 * XREFs of ?SetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B6BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 280) = a2;
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *, SystemSettings::NotificationsDataModel::SystemIconListItem *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
