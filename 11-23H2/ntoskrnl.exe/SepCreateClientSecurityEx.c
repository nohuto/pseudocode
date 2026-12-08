/*
 * XREFs of SepCreateClientSecurityEx
 * Callers:
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeCreateClientSecurityFromSubjectContext
 *     SeCreateClientSecurityFromSubjectContextEx
 * Callees:
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObpPushStackInfo
 *     PsGetCurrentServerSilo
 *     PsIsCurrentThreadInServerSilo
 *     PsIsHostSilo
 *     PsReferencePrimaryTokenWithTag
 *     SeCopyClientToken
 *     SeGetTokenControlInformation
 *     SepCopyClientTokenAndSetSilo
 *     SepGetAnonymousToken
 *     SeQueryServerSiloToken
 */

__int64 __fastcall SepCreateClientSecurityEx(
        _EJOB *Token,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        char a9,
        unsigned __int8 *a10,
        __int64 a11)
{
  char v12; // dl
  _EJOB *v14; // r14
  signed int v15; // eax
  __int64 v16; // rbx
  char v17; // al
  __int64 result; // rax
  bool v19; // al
  __int64 v20; // r8
  struct _KTHREAD *CurrentThread; // rcx
  __int64 Process; // rcx
  ULONG_PTR v23; // rax
  void *v24; // r14
  _EJOB *v25; // rcx
  int AnonymousToken; // edi
  struct _LIST_ENTRY *Flink; // rdi
  __int64 v28; // r8
  _EJOB *CurrentServerSilo; // rax
  PVOID v30[5]; // [rsp+40h] [rbp-28h] BYREF
  PESILO pServerSilo; // [rsp+78h] [rbp+10h] BYREF

  v12 = 0;
  v30[0] = 0LL;
  pServerSilo = 0LL;
  v14 = Token;
  if ( *(_BYTE *)(a2 + 8) >= 2u )
  {
    return 3221225485LL;
  }
  v15 = *(_DWORD *)(a2 + 4);
  if ( (unsigned int)v15 > 3 )
  {
    return 3221225637LL;
  }
  if ( a4 == 2 )
  {
    if ( v15 > (int)a6 )
    {
      if ( !a7 )
      {
        return 3221225637LL;
      }
      v12 = 1;
    }
    if ( a6 > 1 && (!a3 || a6 == 3) )
    {
      v19 = a5 || *(_BYTE *)(a2 + 9);
      v16 = a11;
      *(_BYTE *)(a11 + 25) = v19;
      if ( !v12 )
      {
        goto LABEL_5;
      }
LABEL_29:
      if ( (Token->TotalContextSwitches & 0x4000) == 0 )
      {
        if ( a8 )
        {
          CurrentThread = KeGetCurrentThread();
          if ( (struct _KTHREAD *)a8 == CurrentThread )
          {
            Process = (__int64)CurrentThread->ApcState.Process;
          }
          else
          {
            Process = *(_QWORD *)(a8 + 544);
          }
          v23 = PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
          v24 = (void *)v23;
          if ( (*(_DWORD *)(v23 + 200) & 0x4000) != 0 )
          {
            v25 = (_EJOB *)v23;
          }
          else
          {
            v25 = 0LL;
          }
          AnonymousToken = SepGetAnonymousToken(v25, (PVOID *)&pServerSilo);
          ObfDereferenceObject(v24);
LABEL_36:
          if ( AnonymousToken < 0 )
          {
            return (unsigned int)AnonymousToken;
          }
          v14 = pServerSilo;
          result = ObInsertObjectEx((char *)pServerSilo, 0LL, 0, 0, 0, 0LL, 0LL);
          if ( (int)result >= 0 )
          {
            if ( ObpTraceFlags )
            {
              ObpPushStackInfo((_SINGLE_LIST_ENTRY *)&v14[-1].RundownWorkItem.Parameter, 0, 1, 1953261124);
              ObpPushStackInfo((_SINGLE_LIST_ENTRY *)&v14[-1].RundownWorkItem.Parameter, 1, 1, 1665361235);
            }
            *(_QWORD *)v16 = 12LL;
            *(_BYTE *)(v16 + 8) = 0;
            v17 = *(_BYTE *)(a2 + 9);
            *(_BYTE *)(v16 + 24) = 0;
            goto LABEL_9;
          }
          return result;
        }
        Token = 0LL;
      }
      AnonymousToken = SepGetAnonymousToken(Token, (PVOID *)&pServerSilo);
      goto LABEL_36;
    }
    if ( a7 )
    {
      v16 = a11;
      goto LABEL_29;
    }
    return 3221225637LL;
  }
  v16 = a11;
  *(_BYTE *)(a11 + 25) = *(_BYTE *)(a2 + 9);
LABEL_5:
  if ( *(_BYTE *)(a2 + 8) )
  {
    *(_BYTE *)(v16 + 24) = 1;
    if ( a3 )
    {
      SeGetTokenControlInformation(Token, v16 + 28);
    }
LABEL_8:
    *(_DWORD *)v16 = 12;
    *(_DWORD *)(v16 + 4) = *(_DWORD *)(a2 + 4);
    *(_BYTE *)(v16 + 8) = *(_BYTE *)(a2 + 8);
    v17 = *(_BYTE *)(a2 + 9);
LABEL_9:
    *(_QWORD *)(v16 + 16) = v14;
    *(_BYTE *)(v16 + 9) = v17;
    result = 0LL;
    *(_BYTE *)(v16 + 26) = a3;
    return result;
  }
  *(_BYTE *)(v16 + 24) = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    Flink = v14->JobLinks.Flink;
    pServerSilo = 0LL;
    if ( SeQueryServerSiloToken(v14, &pServerSilo) >= 0
      && PsIsHostSilo(pServerSilo)
      && Flink == (struct _LIST_ENTRY *)999 )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      result = SepCopyClientTokenAndSetSilo((__int64)v14, *(_DWORD *)(a2 + 4), CurrentServerSilo, v30);
    }
    else
    {
      result = SeCopyClientToken((__int64)v14, *(_DWORD *)(a2 + 4), v28, 0, 0LL, v30);
    }
  }
  else
  {
    result = SeCopyClientToken((__int64)v14, *(_DWORD *)(a2 + 4), v20, a9, a10, v30);
  }
  if ( (int)result >= 0 )
  {
    v14 = (_EJOB *)v30[0];
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((_SINGLE_LIST_ENTRY *)v30[0] - 6, 0, 1, 1953261124);
      ObpPushStackInfo((_SINGLE_LIST_ENTRY *)&v14[-1].RundownWorkItem.Parameter, 1, 1, 1665361235);
    }
    goto LABEL_8;
  }
  return result;
}
