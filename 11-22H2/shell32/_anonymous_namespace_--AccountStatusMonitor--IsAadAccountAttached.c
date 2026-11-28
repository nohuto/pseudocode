/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached @ 0x1801444C4
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180143B88 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800BF1AC (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FCDA8 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1805C82CC (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 */

bool __fastcall anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4)
{
  BOOL BoolValueFromHKCUHKLM; // ebx
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  bool v10; // [rsp+40h] [rbp+8h] BYREF

  wil::handle_wait(*(wil **)(a1 + 32), (void *)0xFFFFFFFFLL, a3, a4);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"AadAccountAttachedCache",
                            0);
  v6 = FileExplorerLogging::Provider(v5);
  if ( *(_DWORD *)v6 > 5u )
  {
    v10 = BoolValueFromHKCUHKLM;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (__int64)v6,
      byte_18075DDED,
      v7,
      v8,
      (__int64)&v10);
  }
  return BoolValueFromHKCUHKLM;
}
