/*
 * XREFs of ??R_lambda_988ceb406e6e1a306e23439827c2535a_@@QEBA@XZ @ 0x18019F870
 * Callers:
 *     ??1?$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@wil@@QEAA@XZ @ 0x1800AED84 (--1-$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800052E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 */

char __fastcall _lambda_988ceb406e6e1a306e23439827c2535a_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  if ( **a1 < 0 && (unsigned int)dword_1803FB270 > 2 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL);
    if ( (_BYTE)v1 )
    {
      v4 = *(_QWORD **)(v2 + 8);
      LODWORD(v6) = v3;
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      v7 = (__int64)v4;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
                     (__int64)&dword_1803FB270,
                     (unsigned __int8 *)dword_18039C726,
                     v2,
                     v3,
                     (const WCHAR **)&v7,
                     (__int64)&v6);
    }
  }
  return (char)v1;
}
