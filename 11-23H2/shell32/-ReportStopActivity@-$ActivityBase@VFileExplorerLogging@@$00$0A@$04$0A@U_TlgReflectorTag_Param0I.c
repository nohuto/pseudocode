/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18005CDCC
 * Callers:
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005CCA4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800E2F9C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18024D338 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18025A7D8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 */

__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // rdi
  __int64 v17; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // [rsp+A0h] [rbp-19h] BYREF
  int v21; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v29; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v30[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v31; // [rsp+120h] [rbp+67h] BYREF
  __int64 v32; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+130h] [rbp+77h] BYREF
  __int64 v34; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[6];
    v6 = *(unsigned int *)(v5 + 76);
    if ( (int)v6 >= 0 || (_DWORD)v6 != *(_DWORD *)(v5 + 88) || (v7 = v5 + 80, v5 == -80) )
    {
      v13 = wil::details::static_lazy<FileExplorerLogging>::get(
              v6,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v16 = *(_DWORD **)(v13 + 8);
      if ( *v16 > 2u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v13 + 8), 0x200000000000LL, v14, v15) )
      {
        v17 = a1[6];
        v33 = *(_QWORD *)(v17 + 56);
        v34 = *(_QWORD *)(v17 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v19 = a1[6];
        LODWORD(v32) = CurrentThreadId;
        LODWORD(v31) = a2;
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v16,
          (int)&dword_180753452,
          v19 + 8,
          (__int64)&v22,
          (__int64)&v31,
          (__int64)&v32,
          (__int64)&v34,
          (__int64)&v33);
      }
    }
    else
    {
      v8 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                          v6,
                          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *v8 > 2u && (unsigned __int8)tlgKeywordOn(v8, 0x200000000000LL, v9, v10) )
      {
        v12 = a1[6];
        v23 = *(_QWORD *)(v7 + 120);
        v24 = *(_QWORD *)(v7 + 112);
        LODWORD(v32) = *(_DWORD *)(v7 + 104);
        v25 = *(_QWORD *)(v7 + 96);
        v26 = *(_QWORD *)(v7 + 88);
        LODWORD(v31) = *(_DWORD *)(v7 + 80);
        v27 = *(_QWORD *)(v7 + 72);
        LODWORD(v33) = *(_DWORD *)(v7 + 32);
        v28 = *(_QWORD *)(v7 + 24);
        LODWORD(v34) = *(_DWORD *)v7;
        v29 = *(_QWORD *)(v7 + 128);
        v20 = *(_DWORD *)(v7 + 64);
        v30[0] = *(_QWORD *)(v7 + 56);
        v21 = *(_DWORD *)(v7 + 8);
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v11,
          (int)&dword_1807534CD,
          v12 + 8,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)v30,
          (__int64)&v20,
          (__int64)&v29,
          (__int64)&v34,
          (__int64)&v28,
          (__int64)&v33,
          (__int64)&v27,
          (__int64)&v31,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v32,
          (__int64)&v24,
          (__int64)&v23);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
