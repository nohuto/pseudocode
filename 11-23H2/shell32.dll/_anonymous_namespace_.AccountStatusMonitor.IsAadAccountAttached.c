/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 */

bool __fastcall anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached(__int64 a1)
{
  BOOL BoolValueFromHKCUHKLM; // ebx
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  bool v7; // [rsp+40h] [rbp+8h] BYREF

  wil::handle_wait(*(wil **)(a1 + 32), (void *)0xFFFFFFFFLL);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"AadAccountAttachedCache",
                            0);
  v3 = FileExplorerLogging::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    v7 = BoolValueFromHKCUHKLM;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (__int64)v3,
      byte_18075E36A,
      v4,
      v5,
      (__int64)&v7);
  }
  return BoolValueFromHKCUHKLM;
}
