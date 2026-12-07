/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  int v2; // eax
  unsigned __int64 v3; // rcx
  bool v4; // r8

  v2 = RoInitialize(1LL);
  v4 = 0;
  if ( HIBYTE(word_1803868E0) )
  {
    v3 = *(unsigned int *)(*((_QWORD *)this + 38) + 64LL);
    if ( (_DWORD)v3 )
    {
      v3 = (unsigned int)(v3 - 1);
      if ( (_DWORD)v3 )
      {
        v4 = (_DWORD)v3 == 1;
      }
    }
  }
  *((_BYTE *)this + 312) = v4;
  if ( v2 >= 0 )
  {
    RoUninitialize((wil::details::runtime_init_wrapper *)v3);
  }
}
