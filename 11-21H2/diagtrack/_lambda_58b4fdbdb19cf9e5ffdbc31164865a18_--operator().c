/*
 * XREFs of _lambda_58b4fdbdb19cf9e5ffdbc31164865a18_::operator() @ 0x1801B251C
 * Callers:
 *     ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1801B4610 (-WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char __fastcall lambda_58b4fdbdb19cf9e5ffdbc31164865a18_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  if ( **a1 < 0 && (unsigned int)dword_1803FB270 > 2 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1803FB270, 1024LL);
    if ( (_BYTE)v1 )
    {
      v5 = v2;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     (int)&dword_1803FB270,
                     (int)&unk_18039CF73,
                     v2,
                     v3,
                     (__int64)&v5);
    }
  }
  return (char)v1;
}
