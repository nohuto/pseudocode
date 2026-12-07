/*
 * XREFs of _lambda_e8a4873f02d019eba969ac862a7eef0f_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e8a4873f02d019eba969ac862a7eef0f__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?AddMultipleAndSet@?$DynArray@U_CIT_SI_COMPOSITOR_PROCESS_INFO@@$0A@@@QEAAJPEFBU_CIT_SI_COMPOSITOR_PROCESS_INFO@@I@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

int __fastcall lambda_e8a4873f02d019eba969ac862a7eef0f_::operator()(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        char a6)
{
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v13; // [rsp+50h] [rbp-21h] BYREF
  char v14; // [rsp+51h] [rbp-20h] BYREF
  bool v15[2]; // [rsp+52h] [rbp-1Fh] BYREF
  int v16; // [rsp+54h] [rbp-1Dh] BYREF
  int v17; // [rsp+58h] [rbp-19h] BYREF
  __int64 v18; // [rsp+60h] [rbp-11h] BYREF
  _WORD v19[4]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v20; // [rsp+70h] [rbp-1h]
  int v21; // [rsp+78h] [rbp+7h]
  int v22; // [rsp+7Ch] [rbp+Bh]
  void *retaddr; // [rsp+B8h] [rbp+47h]

  v21 = a3;
  v19[3] = 0;
  v7 = *(_DWORD *)(a2 + 8);
  v20 = a4;
  v22 = v7;
  v19[0] = (a6 & 4) != 0;
  v19[1] = (a6 & 2) != 0;
  v19[2] = a6 & 1;
  LODWORD(v8) = DynArray<_CIT_SI_COMPOSITOR_PROCESS_INFO,0>::AddMultipleAndSet(a2 + 16, v19, 1u);
  if ( (int)v8 < 0 )
  {
    ModuleFailFastForHRESULT(v8, retaddr);
  }
  if ( (unsigned int)dword_1803E3B40 > 5 && (byte_1803E3B50 & 1) != 0 )
  {
    v8 = qword_1803E3B58 & 1;
    if ( v8 == qword_1803E3B58 )
    {
      v16 = v22;
      v18 = v20;
      v13 = (a6 & 4) != 0;
      v14 = a6 & 1;
      v15[0] = (a6 & 2) != 0;
      v17 = a3;
      LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                      v9,
                      byte_18037F3C0,
                      v10,
                      v11,
                      (__int64)&v17,
                      (__int64)v15,
                      (__int64)&v14,
                      (__int64)&v13,
                      (__int64)&v18,
                      (__int64)&v16);
    }
  }
  return v8;
}
