/*
 * XREFs of SrpGetEnterpriseContext
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     DeinitSubjectWithTokenPointer
 *     EnterpriseContextLibMemAlloc
 *     GetEnterpriseContext
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  _SECURITY_SUBJECT_CONTEXT *v3; // rax
  _SECURITY_SUBJECT_CONTEXT *v4; // rbx
  __int64 ClientToken; // rax
  unsigned int EnterpriseContext; // ebx
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(0x20uLL);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225495LL;
  }
  SeCaptureSubjectContext(v3);
  ClientToken = (__int64)v4->ClientToken;
  v8[1] = (__int64)v4;
  if ( !ClientToken )
  {
    ClientToken = (__int64)v4->PrimaryToken;
  }
  v8[3] = 0LL;
  v8[2] = 0LL;
  v8[0] = ClientToken;
  EnterpriseContext = GetEnterpriseContext(v8, a2);
  DeinitSubjectWithTokenPointer((__int64)v8);
  return EnterpriseContext;
}
