/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B4CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // eax
  __int64 v3; // rbp
  int v4; // ebx
  char v5; // al
  int v6; // edi
  wil::details::runtime_init_wrapper *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = *((_QWORD *)this + 34);
  v4 = v2;
  EnterCriticalSection(&stru_1803344B0);
  v5 = byte_1803344A9;
  v6 = (int)dword_180334520;
  if ( (int)dword_180334520 < 0 )
    v5 = 1;
  byte_1803344A9 = v5;
  LeaveCriticalSection(&stru_1803344B0);
  if ( v6 >= 0 )
    *((_BYTE *)this + 280) = *(_BYTE *)(v3 + 56);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v6);
  if ( v4 >= 0 )
    RoUninitialize(v7);
}
