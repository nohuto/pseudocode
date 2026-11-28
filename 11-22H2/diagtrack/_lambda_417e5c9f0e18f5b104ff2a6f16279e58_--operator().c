/*
 * XREFs of _lambda_417e5c9f0e18f5b104ff2a6f16279e58_::operator() @ 0x1801E4370
 * Callers:
 *     wil::details::lambda_call__lambda_417e5c9f0e18f5b104ff2a6f16279e58___::_lambda_call__lambda_417e5c9f0e18f5b104ff2a6f16279e58___ @ 0x1801E41D8 (wil--details--lambda_call__lambda_417e5c9f0e18f5b104ff2a6f16279e58___--_lambda_call__lambda_417e.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E4CE0 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void lambda_417e5c9f0e18f5b104ff2a6f16279e58_::operator()()
{
  unsigned __int8 **v0; // r8
  __int64 v1; // r9
  unsigned __int8 *v2; // rax
  __int64 v3; // rcx
  unsigned __int8 *v4; // rax
  int v5; // [rsp+30h] [rbp-39h] BYREF
  int v6; // [rsp+34h] [rbp-35h] BYREF
  __int64 v7; // [rsp+38h] [rbp-31h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  char v9[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v10; // [rsp+70h] [rbp+7h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  __int64 *v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  int *v14; // [rsp+90h] [rbp+27h]
  __int64 v15; // [rsp+98h] [rbp+2Fh]
  __int64 *v16; // [rsp+A0h] [rbp+37h]
  __int64 v17; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000000LL) )
  {
    v7 = *((_QWORD *)v0[2] + 111);
    v5 = v0[2][865];
    v2 = v0[1];
    v15 = v1;
    v11 = v1;
    v17 = 8LL;
    v3 = *v2;
    v4 = *v0;
    v8 = v3;
    v13 = 8LL;
    LODWORD(v3) = *v4;
    v16 = &v7;
    v14 = &v5;
    v12 = &v8;
    v10 = &v6;
    v6 = v3;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18044F228,
      (unsigned __int8 *)dword_1803E99CD,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
