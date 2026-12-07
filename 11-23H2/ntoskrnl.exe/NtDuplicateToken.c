/*
 * XREFs of NtDuplicateToken
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExAcquireResourceSharedLite
 *     ExfReleasePushLockShared
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpPushStackInfo
 *     ObReferenceObjectByHandle
 *     PsReferencePrimaryTokenWithTag
 *     RtlIsSandboxedToken
 *     SeCaptureObjectAttributeSecurityDescriptorPresent
 *     SeCaptureSecurityQos
 *     SepAppendAceToTokenObjectAcl
 *     SepDuplicateToken
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SepSetProcessTrustLabelAceForToken
 *     SeQueryInformationToken
 */

NTSTATUS __stdcall NtDuplicateToken(
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN EffectiveOnly,
        TOKEN_TYPE TokenType,
        PHANDLE NewTokenHandle)
{
  BOOLEAN v6; // r13
  char PreviousMode; // bl
  NTSTATUS result; // eax
  PERESOURCE *v12; // r15
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  _QWORD *v15; // r13
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  char v18; // si
  ACCESS_MASK GrantedAccess; // esi
  _KPROCESS *v20; // rdx
  signed __int64 v21; // rax
  PVOID v22; // r8
  signed __int64 v23; // rtt
  signed int v24; // ecx
  NTSTATUS inserted; // ebx
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  void *v28; // rcx
  struct _KTHREAD *v29; // rax
  PERESOURCE *v30; // rdi
  int v31; // eax
  signed __int64 *v32; // rdi
  PVOID TokenInformation; // [rsp+40h] [rbp-D8h] BYREF
  PVOID v34; // [rsp+48h] [rbp-D0h]
  PVOID v35[2]; // [rsp+50h] [rbp-C8h]
  __int64 v36; // [rsp+60h] [rbp-B8h]
  PVOID v37; // [rsp+68h] [rbp-B0h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Token; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+80h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-90h]
  __int64 v42; // [rsp+90h] [rbp-88h] BYREF
  int v43; // [rsp+98h] [rbp-80h]
  struct _KTHREAD *v44; // [rsp+A0h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT Context; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v46; // [rsp+C8h] [rbp-50h]
  __int128 v47; // [rsp+D8h] [rbp-40h]

  v6 = EffectiveOnly;
  v42 = 0LL;
  v43 = 0;
  WORD1(TokenInformation) = 0;
  v40 = 0LL;
  HandleInformation = 0LL;
  *(_OWORD *)v35 = 0LL;
  BYTE1(TokenInformation) = 0;
  Context.ClientToken = 0LL;
  *(_QWORD *)&Context.ImpersonationLevel = 0LL;
  Context.ProcessAuditId = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned int)(TokenType - 1) > 1 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v27 = (__int64)NewTokenHandle;
    if ( (unsigned __int64)NewTokenHandle >= 0x7FFFFFFF0000LL )
    {
      v27 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v27 = *(_QWORD *)v27;
  }
  result = SeCaptureSecurityQos((__int64)ObjectAttributes, PreviousMode, (_BYTE *)&TokenInformation + 2, (__int64)&v42);
  if ( result >= 0 )
  {
    result = SeCaptureObjectAttributeSecurityDescriptorPresent(
               (__int64)ObjectAttributes,
               PreviousMode,
               (_BYTE *)&TokenInformation + 3);
    if ( result >= 0 )
    {
      Token = 0LL;
      result = ObReferenceObjectByHandle(
                 ExistingTokenHandle,
                 2u,
                 (POBJECT_TYPE)SeTokenObjectType,
                 PreviousMode,
                 &Token,
                 &HandleInformation);
      v12 = (PERESOURCE *)Token;
      if ( result >= 0 )
      {
        if ( DesiredAccess )
        {
          CurrentThread = KeGetCurrentThread();
          Process = (__int64)CurrentThread->ApcState.Process;
          v36 = *(_QWORD *)(Process + 1088);
          if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
          {
            v44 = KeGetCurrentThread();
            --v44->KernelApcDisable;
            BugCheckParameter2 = (ULONG_PTR)&CurrentThread[1].WaitBlockList;
            ExAcquirePushLockSharedEx((PULONG_PTR)&CurrentThread[1].WaitBlockList, 0);
            if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
            {
              v15 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
              ObfReferenceObjectWithTag(v15, 'uSeS');
              LODWORD(v35[0]) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
            }
            else
            {
              v15 = 0LL;
            }
            v32 = (signed __int64 *)BugCheckParameter2;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v32);
            }
            KeAbPostRelease((ULONG_PTR)v32);
            KeLeaveCriticalRegionThread((__int64)v44);
          }
          else
          {
            v15 = 0LL;
          }
          v34 = v15;
          v16 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
          v17 = v16;
          v35[1] = v16;
          if ( HIDWORD(NlsMbOemCodePageTag) )
          {
            if ( v16 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v16[143] + 284LL));
              v17 = v35[1];
              if ( v35[1] == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
              v15 = v34;
            }
            if ( v15 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v15[143] + 284LL));
              v15 = v34;
              if ( v34 == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
              v17 = v35[1];
            }
          }
          Context.PrimaryToken = v17;
          v46 = 0LL;
          v47 = 0LL;
          v18 = 0;
          LOBYTE(TokenInformation) = 0;
          if ( !PreviousMode )
          {
            goto LABEL_10;
          }
          v28 = v17;
          if ( v15 )
          {
            v28 = v15;
          }
          if ( SeQueryInformationToken(v28, TokenIsSandboxed, &TokenInformation) >= 0 && !(_BYTE)TokenInformation )
          {
            v18 = 1;
          }
          if ( v18 != 1 && RtlIsSandboxedToken(&Context, PreviousMode) )
          {
            v29 = KeGetCurrentThread();
            --v29->KernelApcDisable;
            v30 = (PERESOURCE *)v35[1];
            ExAcquireResourceSharedLite(*((PERESOURCE *)v35[1] + 6), 1u);
            v31 = SepNewTokenAsRestrictedAsProcessToken(v12, v30, (_BYTE *)&TokenInformation + 1);
            if ( v12 == v30 || v31 >= 0 && BYTE1(TokenInformation) )
            {
              GrantedAccess = DesiredAccess;
            }
            else
            {
              GrantedAccess = DesiredAccess & (HandleInformation.GrantedAccess | 0x2001F);
            }
            ExReleaseResourceLite(v30[6]);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v17 = v35[1];
            v15 = v34;
          }
          else
          {
LABEL_10:
            GrantedAccess = DesiredAccess;
          }
          if ( HIDWORD(NlsMbOemCodePageTag) )
          {
            if ( v17 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v17[143] + 284LL));
              if ( v35[1] == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
              v15 = v34;
            }
            if ( v15 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v15[143] + 284LL));
              if ( v34 == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
            }
          }
          v20 = KeGetCurrentThread()->ApcState.Process;
          _m_prefetchw(&v20[1].Affinity.StaticBitmap[5]);
          v21 = v20[1].Affinity.StaticBitmap[5];
          v22 = v35[1];
          if ( ((unsigned __int64)v35[1] ^ v21) >= 0xF )
          {
LABEL_60:
            ObfDereferenceObjectWithTag(v22, 'uSeS');
          }
          else
          {
            while ( 1 )
            {
              v23 = v21;
              v21 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)&v20[1].Affinity.StaticBitmap[5],
                      v21 + 1,
                      v21);
              if ( v23 == v21 )
              {
                break;
              }
              v22 = v35[1];
              if ( ((unsigned __int64)v35[1] ^ v21) >= 0xF )
              {
                goto LABEL_60;
              }
            }
            if ( ObpTraceFlags )
            {
              ObpPushStackInfo((__int64)v35[1] - 48, 0, 1, 1968399699);
            }
          }
          if ( v34 )
          {
            ObfDereferenceObjectWithTag(v34, 'uSeS');
          }
          v6 = EffectiveOnly;
        }
        else
        {
          GrantedAccess = HandleInformation.GrantedAccess;
        }
        if ( BYTE2(TokenInformation) )
        {
          v24 = HIDWORD(v42);
        }
        else
        {
          v24 = *((_DWORD *)v12 + 49);
        }
        if ( *((_DWORD *)v12 + 48) == 2
          && (TokenType == TokenImpersonation && v24 > *((_DWORD *)v12 + 49)
           || TokenType == TokenPrimary && *((int *)v12 + 49) < 2) )
        {
          ObfDereferenceObject(v12);
          return STATUS_BAD_IMPERSONATION_LEVEL;
        }
        else
        {
          v37 = 0LL;
          inserted = SepDuplicateToken(
                       (__int64)v12,
                       (__int64)ObjectAttributes,
                       v6,
                       TokenType,
                       v24,
                       PreviousMode,
                       0,
                       (__int64 *)&v37);
          if ( inserted >= 0 )
          {
            inserted = ObInsertObjectEx((char *)v37, 0LL, GrantedAccess, 1, 0, 0LL, &v40);
            if ( inserted >= 0 )
            {
              if ( !BYTE3(TokenInformation) )
              {
                v26 = v37;
                if ( (int)SepAppendAceToTokenObjectAcl((__int64)v37, 8, SeAliasAdminsSid) >= 0 )
                {
                  SepSetProcessTrustLabelAceForToken(v26);
                }
              }
              ObfDereferenceObject(v37);
            }
          }
          ObfDereferenceObject(v12);
          if ( inserted >= 0 )
          {
            *NewTokenHandle = (HANDLE)v40;
          }
          return inserted;
        }
      }
    }
  }
  return result;
}
