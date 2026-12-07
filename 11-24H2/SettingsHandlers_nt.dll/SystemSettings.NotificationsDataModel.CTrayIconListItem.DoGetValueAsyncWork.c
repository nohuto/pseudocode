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
  bool v3; // r8
  unsigned __int64 v4; // rcx

  v2 = RoInitialize(1LL);
  v3 = 0;
  v4 = *((_QWORD *)this + 38);
  if ( HIBYTE(word_1803F91E0) )
  {
    v4 = *(unsigned int *)(v4 + 64);
    if ( (_DWORD)v4 )
    {
      v4 = (unsigned int)(v4 - 1);
      if ( (_DWORD)v4 )
      {
        v3 = (_DWORD)v4 == 1;
      }
    }
  }
  *((_BYTE *)this + 312) = v3;
  if ( v2 >= 0 )
  {
    RoUninitialize((wil::details::runtime_init_wrapper *)v4);
  }
}
