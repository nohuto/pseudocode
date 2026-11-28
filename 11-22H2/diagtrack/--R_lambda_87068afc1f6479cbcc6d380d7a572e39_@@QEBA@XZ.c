/*
 * XREFs of ??R_lambda_87068afc1f6479cbcc6d380d7a572e39_@@QEBA@XZ @ 0x18019BA10
 * Callers:
 *     ??1?$lambda_call@V_lambda_87068afc1f6479cbcc6d380d7a572e39_@@@details@wil@@QEAA@XZ @ 0x18019A63C (--1-$lambda_call@V_lambda_87068afc1f6479cbcc6d380d7a572e39_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003DF0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

char __fastcall _lambda_87068afc1f6479cbcc6d380d7a572e39_::operator()(int **a1)
{
  int *v1; // rax
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  if ( **a1 < 0 && (unsigned int)dword_18044F228 > 2 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_18044F228, 0x20000LL);
    if ( (_BYTE)v1 )
    {
      v5 = *(_QWORD **)(v3 + 8);
      LODWORD(v7) = v4;
      if ( v5[3] >= 8uLL )
        v5 = (_QWORD *)*v5;
      v8 = (__int64)v5;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
                     v2,
                     (int)&dword_1803E5E2F,
                     v3,
                     v4,
                     (const WCHAR **)&v8,
                     (__int64)&v7);
    }
  }
  return (char)v1;
}
