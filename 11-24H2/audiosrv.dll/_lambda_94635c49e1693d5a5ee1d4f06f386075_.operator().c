/*
 * XREFs of _lambda_94635c49e1693d5a5ee1d4f06f386075_::operator()
 * Callers:
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 *     wil::details::lambda_call__lambda_94635c49e1693d5a5ee1d4f06f386075___::_lambda_call__lambda_94635c49e1693d5a5ee1d4f06f386075___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 */

int __fastcall lambda_94635c49e1693d5a5ee1d4f06f386075_::operator()(__int64 a1)
{
  struct AudioSrvTelemetryProvider *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rcx
  char *v6; // rax
  char v7; // dl
  const WCHAR **v8; // rax
  const WCHAR *v9; // rdx
  const WCHAR **v10; // rax
  const WCHAR *v12; // [rsp+40h] [rbp-18h] BYREF
  char v13; // [rsp+68h] [rbp+10h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  const WCHAR *v15; // [rsp+78h] [rbp+20h] BYREF

  v2 = AudioSrvTelemetryProvider::Instance();
  v5 = (_DWORD *)*((_QWORD *)v2 + 1);
  if ( *v5 > 4u )
  {
    v6 = *(char **)(a1 + 16);
    v14 = **(_DWORD **)(a1 + 24);
    v7 = *v6;
    v8 = *(const WCHAR ***)(a1 + 8);
    v13 = v7;
    v9 = *v8;
    v10 = *(const WCHAR ***)a1;
    v15 = v9;
    v12 = *v10;
    LODWORD(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                    (__int64)v5,
                    byte_1801A2B88,
                    v3,
                    v4,
                    &v12,
                    &v15,
                    (__int64)&v13,
                    (__int64)&v14);
  }
  return (int)v2;
}
