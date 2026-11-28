/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_a31c3f75597f2d309993426f3b567c1b___::NotifyFailure @ 0x18012FF40
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x1800B67B0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_a31c3f75597f2d309993426f3b567c1b___::NotifyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  const CHAR *v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  const CHAR *v9; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_180337290 > 5 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v7 = *(_DWORD *)(a2 + 64);
    v9 = *(const CHAR **)(a2 + 48);
    v6 = *(const CHAR **)(a2 + 56);
    v8 = *(_DWORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      byte_180302854,
      (const GUID *)(v4 + 8),
      a4,
      (__int64)&v8,
      &v6,
      &v9,
      (__int64)&v7);
  }
  return 0;
}
