/*
 * XREFs of SepDeReferenceLogonSessionDirect
 * Callers:
 *     NtQueryInformationToken
 *     SeGetLinkedToken
 *     SepLinkLogonSessions
 *     SepSetServerSiloToken
 *     SepStopReferencingLogonSession
 *     SeSetSessionIdTokenWithLinked
 *     SeShutdownServerSilo
 * Callees:
 *     SepDeReferenceLogonSession
 */

void __fastcall SepDeReferenceLogonSessionDirect(_QWORD *a1)
{
  signed __int64 v1; // rax
  signed __int64 i; // rdx
  signed __int64 v3; // rtt
  _EJOB *v4; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  _m_prefetchw(a1 + 3);
  v1 = a1[3];
  for ( i = v1 - 1; i > 0; i = v1 - 1 )
  {
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 3, i, v1);
    if ( v3 == v1 )
    {
      return;
    }
  }
  if ( i )
  {
    __fastfail(0xEu);
  }
  v4 = (_EJOB *)a1[23];
  v5 = a1[1];
  SepDeReferenceLogonSession(&v5, v4);
}
