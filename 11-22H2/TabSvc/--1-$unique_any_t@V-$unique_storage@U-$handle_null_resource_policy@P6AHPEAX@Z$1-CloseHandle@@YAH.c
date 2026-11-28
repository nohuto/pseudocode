/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180016140
 * Callers:
 *     _CServiceModule::_ProcessScmEvent_::_1_::dtor$0 @ 0x1800118E0 (_CServiceModule--_ProcessScmEvent_--_1_--dtor$0.c)
 *     _CServiceModule::_ProcessScmEvent_::_1_::dtor$11 @ 0x180011920 (_CServiceModule--_ProcessScmEvent_--_1_--dtor$11.c)
 *     _CServiceModule::OnSessionLogon_::_1_::dtor$0 @ 0x180011EF6 (_CServiceModule--OnSessionLogon_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
