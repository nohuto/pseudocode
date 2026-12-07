/*
 * XREFs of _lambda_39f0b8db704028d22821d7bebaf9e9fc_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_39f0b8db704028d22821d7bebaf9e9fc___::_lambda_call__lambda_39f0b8db704028d22821d7bebaf9e9fc___
 * Callees:
 *     ?Provider@AudioDgTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

int __fastcall lambda_39f0b8db704028d22821d7bebaf9e9fc_::operator()(__int64 **a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v2 = AudioDgTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 4u )
  {
    v3 = a1[1];
    v4 = *a1;
    v15 = 0;
    v12 = 0;
    v7 = *v3;
    v5 = *v4;
    v13 = &v7;
    v10 = &v8;
    v8 = v5;
    v14 = 8;
    v11 = 8;
    LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v2,
                    (unsigned __int8 *)dword_1400B496B,
                    0LL,
                    0LL,
                    4u,
                    &v9);
  }
  return (int)v2;
}
