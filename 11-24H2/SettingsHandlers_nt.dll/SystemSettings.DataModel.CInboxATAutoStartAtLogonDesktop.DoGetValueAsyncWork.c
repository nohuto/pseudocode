/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this)
{
  __int64 v2; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v2 = *((_QWORD *)this + 11);
    v3 = 0;
    if ( (int)GetInboxATAutoStartAtLogonDesktop(*(_DWORD *)(*(_QWORD *)(v2 + 32) + 264LL), &v3) >= 0 )
    {
      *((_BYTE *)this + 240) = v3 != 0;
    }
    CoUninitialize();
  }
}
