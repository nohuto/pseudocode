/*
 * XREFs of ?SetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
