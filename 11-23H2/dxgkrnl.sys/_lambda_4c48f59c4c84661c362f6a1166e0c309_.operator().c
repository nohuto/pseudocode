/*
 * XREFs of _lambda_4c48f59c4c84661c362f6a1166e0c309_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_4c48f59c4c84661c362f6a1166e0c309____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkWriteDiagEntry
 *     McTemplateK0qtqqq_EtwWriteTransfer
 */

char __fastcall lambda_4c48f59c4c84661c362f6a1166e0c309_::operator()(int **a1)
{
  int *v1; // rsi
  char *v2; // rbx
  int *v3; // rdi
  int *v4; // r14
  int v5; // r8d
  int v6; // edx
  int v7; // eax
  __int64 v8; // rcx
  int CurrentProcessSessionId; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r15d
  __int64 v13; // r9
  int v15; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v16; // [rsp+5Ch] [rbp-25h] BYREF
  int v17; // [rsp+60h] [rbp-21h] BYREF
  int v18; // [rsp+64h] [rbp-1Dh] BYREF
  int v19; // [rsp+68h] [rbp-19h] BYREF
  __int64 v20; // [rsp+70h] [rbp-11h] BYREF
  _DWORD v21[2]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v22[24]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+A0h] [rbp+1Fh]
  int v25; // [rsp+A4h] [rbp+23h]
  int v26; // [rsp+A8h] [rbp+27h]
  int v27; // [rsp+ACh] [rbp+2Bh]
  int v28; // [rsp+B0h] [rbp+2Fh]
  int v29; // [rsp+B4h] [rbp+33h]

  memset(v22, 0, sizeof(v22));
  v25 = 0;
  v1 = a1[3];
  v2 = (char *)a1[2];
  v3 = *a1;
  v4 = a1[1];
  v5 = (unsigned __int8)*v2;
  v6 = **a1;
  v7 = *v4 + (*v1 << 16);
  v24 = 0;
  v23 = 0LL;
  v21[0] = 6;
  v21[1] = 64;
  memset(v22, 0, sizeof(v22));
  v26 = 76;
  v27 = v7;
  v28 = v6;
  v29 = v5;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v21);
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
  v12 = CurrentProcessSessionId;
  if ( (unsigned int)dword_1C013F918 > 5 )
  {
    LOBYTE(CurrentProcessSessionId) = tlgKeywordOn((__int64)&dword_1C013F918, 0x400000000000LL);
    if ( (_BYTE)CurrentProcessSessionId )
    {
      v15 = (unsigned __int8)*v2;
      v16 = *v1;
      v17 = *v4;
      v18 = *v3;
      v19 = v12;
      v20 = 33556480LL;
      LOBYTE(CurrentProcessSessionId) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                          v16,
                                          byte_1C00A6381,
                                          v11,
                                          v13,
                                          (__int64)&v20,
                                          (__int64)&v19,
                                          (__int64)&v18,
                                          (__int64)&v17,
                                          (__int64)&v16,
                                          (__int64)&v15);
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    LOBYTE(CurrentProcessSessionId) = McTemplateK0qtqqq_EtwWriteTransfer(
                                        (unsigned __int8)*v2,
                                        v10,
                                        v11,
                                        *v3,
                                        *v2,
                                        *v4,
                                        *v1,
                                        v12);
  }
  return CurrentProcessSessionId;
}
