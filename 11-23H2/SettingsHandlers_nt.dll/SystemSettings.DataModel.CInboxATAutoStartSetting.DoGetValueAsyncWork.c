/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    if ( (int)GetInboxATAutoStart(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), &v2) >= 0 )
    {
      *((_BYTE *)this + 240) = v2 != 0;
    }
    CoUninitialize();
  }
}
