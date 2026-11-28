/*
 * XREFs of ?SetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 312) = a2;
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconListItem *, SystemSettings::NotificationsDataModel::CTrayIconListItem *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
