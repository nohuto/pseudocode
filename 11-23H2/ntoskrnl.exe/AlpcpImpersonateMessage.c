/*
 * XREFs of AlpcpImpersonateMessage
 * Callers:
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpDereferenceBlobEx
 *     AlpcpReferenceBlob
 *     AlpcpReferenceConnectedPort
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_813404475__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     PsImpersonateClient
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeDeleteClientSecurity
 */

__int64 __fastcall AlpcpImpersonateMessage(__int64 a1, __int64 a2, int a3, int a4, SECURITY_IMPERSONATION_LEVEL a5)
{
  int v5; // r15d
  int v8; // r13d
  void *v9; // rsi
  _SECURITY_CLIENT_CONTEXT *p_ClientContext; // rdi
  __int64 v11; // rdx
  ULONG_PTR v12; // rbp
  unsigned int v13; // ebx
  _DWORD *v15; // rax
  struct _KTHREAD *v16; // rcx
  struct _SECURITY_QUALITY_OF_SERVICE *v17; // rdx
  int ClientSecurity; // eax
  BOOLEAN v19; // dh
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel[4]; // [rsp+40h] [rbp-E8h]
  PACCESS_TOKEN Token[2]; // [rsp+50h] [rbp-D8h]
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+90h] [rbp-98h] BYREF

  v5 = 0;
  memset(&ClientContext, 0, 68);
  v8 = 0;
  v9 = 0LL;
  p_ClientContext = 0LL;
  if ( (*(_BYTE *)(a2 + 40) & 7) != 3 )
  {
    return 3221225506LL;
  }
  if ( _bittest16((const signed __int16 *)(a2 + 244), 0xEu) )
  {
    return 3221225506LL;
  }
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 != a1 && ((*(_BYTE *)(a1 + 416) & 6) != 6 || v11 != **(_QWORD **)(a1 + 16)) )
  {
    return 3221225506LL;
  }
  v12 = *(_QWORD *)(a2 + 136);
  if ( !v12 )
  {
    v15 = (_DWORD *)AlpcpReferenceConnectedPort(a1);
    v9 = v15;
    if ( !v15 )
    {
      return 3221225506LL;
    }
    if ( (v15[64] & 0x10000) != 0 )
    {
      if ( (v15[104] & 0x400) == 0 )
      {
        p_ClientContext = (_SECURITY_CLIENT_CONTEXT *)(v15 + 16);
        goto LABEL_35;
      }
      v16 = *(struct _KTHREAD **)(a2 + 32);
      if ( v16 )
      {
        if ( a4 && v15[66] < a5 )
        {
          v13 = -1073741790;
        }
        else
        {
          v17 = (struct _SECURITY_QUALITY_OF_SERVICE *)(v15 + 65);
          if ( a3 )
          {
            ClientSecurity = SeCreateClientSecurityEx((__int64)v16, (__int64)v17, 0, (__int64)&ClientContext);
          }
          else
          {
            ClientSecurity = SeCreateClientSecurity(v16, v17, 0, &ClientContext);
          }
          v13 = ClientSecurity;
          if ( ClientSecurity >= 0 )
          {
            p_ClientContext = &ClientContext;
            v5 = 1;
            goto LABEL_35;
          }
        }
      }
      else
      {
        v13 = -1073741790;
      }
    }
    else
    {
      v13 = -1073741790;
    }
LABEL_45:
    ObfDereferenceObject(v9);
LABEL_46:
    if ( v5 )
    {
      SeDeleteClientSecurity(p_ClientContext);
    }
    return v13;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 - 16), 0);
  if ( (*(_DWORD *)(v12 + 104) & 1) == 0 )
  {
    if ( (unsigned int)Feature_813404475__private_IsEnabledDeviceUsage() )
    {
      if ( !AlpcpReferenceBlob(v12) )
      {
        goto LABEL_10;
      }
      v8 = 1;
    }
    *(_DWORD *)(v12 + 104) |= 2u;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 - 16));
    }
    KeAbPostRelease(v12 - 16);
    p_ClientContext = (_SECURITY_CLIENT_CONTEXT *)(v12 + 32);
LABEL_35:
    *(_OWORD *)ImpersonationLevel = *(_OWORD *)&p_ClientContext->SecurityQos.Length;
    *(_OWORD *)Token = *(_OWORD *)&p_ClientContext->ClientToken;
    if ( a4 )
    {
      if ( a5 > p_ClientContext->SecurityQos.ImpersonationLevel )
      {
        v13 = -1073741790;
        goto LABEL_42;
      }
      ImpersonationLevel[1] = a5;
    }
    v19 = BYTE1(*(_QWORD *)&p_ClientContext->DirectlyAccessClientToken);
    if ( !LOBYTE(Token[1]) )
    {
      v19 = BYTE1(*(_QWORD *)&p_ClientContext->SecurityQos.ContextTrackingMode);
    }
    v13 = PsImpersonateClient(KeGetCurrentThread(), Token[0], 1u, v19, ImpersonationLevel[1]);
LABEL_42:
    if ( v8 )
    {
      AlpcpDereferenceBlobEx(v12, 1);
    }
    if ( !v9 )
    {
      goto LABEL_46;
    }
    goto LABEL_45;
  }
LABEL_10:
  v13 = -1073741790;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v12 - 16));
  }
  KeAbPostRelease(v12 - 16);
  return v13;
}
