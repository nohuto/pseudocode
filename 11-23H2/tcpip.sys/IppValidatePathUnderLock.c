/*
 * XREFs of IppValidatePathUnderLock
 * Callers:
 *     IpNlpSuspectPathReachability
 *     IppValidatePath
 *     IppValidatePaths
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpGetTcbConnectionObject
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindNextHopAndSource
 *     IppGetScopeId
 *     IppSetNextHopInPathUnderLock
 */

char __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int8 *v3; // r14
  unsigned int *v4; // rsi
  _QWORD *v5; // r15
  int v6; // edi
  unsigned int ScopeId; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v12; // [rsp+90h] [rbp+38h] BYREF
  __int64 v13; // [rsp+98h] [rbp+40h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+50h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(unsigned __int8 **)(a1 + 16);
  v13 = 0LL;
  v12 = 0;
  v4 = *(unsigned int **)(v1 + 8);
  v15 = 0LL;
  v14 = 0LL;
  v5 = *(_QWORD **)v4;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
  ScopeId = IppGetScopeId(v4, (__int64)v3);
  v8 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v8 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    IppFindNextHopAndSource(v5, (__int64)v4, v3, ScopeId, v8, &v15, (__int64)&v13, &v14, &v12);
    if ( v13 )
    {
      IppDereferenceLocalAddress(v13);
    }
    v9 = v14;
    *(_DWORD *)(a1 + 40) ^= (*(_DWORD *)(a1 + 40) ^ v12) & 7;
    v10 = v15;
  }
  return IppSetNextHopInPathUnderLock(a1, v10, v9, v6);
}
