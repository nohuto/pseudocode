/*
 * XREFs of _lambda_3bfab8d619b80a2ab04c0ad1adb58a03_::operator() @ 0x1801B4A30
 * Callers:
 *     wistd::__function::__func__lambda_3bfab8d619b80a2ab04c0ad1adb58a03__void___cdecl(int_const_&)_::operator() @ 0x1801B5210 (wistd--__function--__func__lambda_3bfab8d619b80a2ab04c0ad1adb58a03__void___cdecl(int_const_-)_--.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001CB7C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void __fastcall lambda_3bfab8d619b80a2ab04c0ad1adb58a03_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r8
  const char *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const wchar_t *v9; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 0x200000400LL) )
  {
    v7 = "Enter";
    if ( !*a2 )
      v7 = "Exit";
    v9 = (const wchar_t *)v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)"Exit",
      (int)&unk_1803E69A7,
      v6,
      (__int64)a4,
      &v9);
  }
  try
  {
    if ( *a2 )
      Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1FF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
