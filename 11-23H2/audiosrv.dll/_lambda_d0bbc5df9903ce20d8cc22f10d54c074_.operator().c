/*
 * XREFs of _lambda_d0bbc5df9903ce20d8cc22f10d54c074_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___::_lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@44AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall lambda_d0bbc5df9903ce20d8cc22f10d54c074_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // edx
  int *v8; // rax
  __int128 v9; // xmm0
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // [rsp+50h] [rbp+17h] BYREF
  __int64 v13; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+60h] [rbp+27h] BYREF
  __int64 v15; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+37h] BYREF
  __int128 v17; // [rsp+78h] [rbp+3Fh] BYREF

  v3 = *a1;
  v4 = *(_DWORD **)(*a1 + 1752);
  if ( *v4 > 2u )
  {
    if ( tlgKeywordOn(*(_QWORD *)(*a1 + 1752), 16LL, a3, a1) )
    {
      v6 = *(_QWORD *)(v5 + 8);
      v7 = **(_DWORD **)(v5 + 24);
      v13 = (__int64)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      v8 = *(int **)(v5 + 16);
      LODWORD(v12) = v7;
      v14 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v6, *v8);
      v9 = *(_OWORD *)*(_QWORD *)(v3 + 1272);
      v15 = (__int64)&v17;
      v17 = v9;
      v16 = *(_QWORD *)(*(_QWORD *)(v3 + 1288) + 48LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        (__int64)v4,
        (unsigned __int8 *)dword_180195E51,
        v10,
        v11,
        (const WCHAR **)&v16,
        &v15,
        &v14,
        &v13,
        (__int64)&v12);
    }
  }
}
