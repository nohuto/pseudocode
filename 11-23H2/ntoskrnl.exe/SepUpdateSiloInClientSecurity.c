/*
 * XREFs of SepUpdateSiloInClientSecurity
 * Callers:
 *     SeCreateClientSecurityEx
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsIsHostSilo
 *     SeGetTokenControlInformation
 *     SepCopyClientTokenAndSetSilo
 *     SeQueryServerSiloToken
 */

__int64 __fastcall SepUpdateSiloInClientSecurity(__int64 a1, _EJOB *a2)
{
  _QWORD *v2; // r14
  __int64 v5; // rbx
  int v6; // esi
  _EJOB *v7; // rbp
  PESILO pServerSilo; // [rsp+50h] [rbp+8h] BYREF
  _SINGLE_LIST_ENTRY *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 16);
  pServerSilo = 0LL;
  v10 = 0LL;
  v5 = v2[3];
  v11 = v5;
  v6 = SeQueryServerSiloToken(v2, &pServerSilo);
  if ( v6 >= 0 )
  {
    if ( PsIsHostSilo(pServerSilo) )
    {
      if ( (_DWORD)v5 == 999 && !HIDWORD(v11) )
      {
        v6 = SepCopyClientTokenAndSetSilo((__int64)v2, *(_DWORD *)(a1 + 4), a2, (PVOID *)&v10);
        if ( v6 >= 0 )
        {
          v7 = (_EJOB *)v10;
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo(v10 - 6, 0, 1, 1953261124);
            ObpPushStackInfo((_SINGLE_LIST_ENTRY *)&v7[-1].RundownWorkItem.Parameter, 1, 1, 1665361235);
          }
          *(_QWORD *)(a1 + 16) = v7;
          *(_BYTE *)(a1 + 24) = 0;
          ObfDereferenceObjectWithTag(v2, 'cCeS');
          SeGetTokenControlInformation(v7, a1 + 28);
        }
      }
    }
  }
  return (unsigned int)v6;
}
