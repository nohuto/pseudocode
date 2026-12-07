/*
 * XREFs of SeExchangePrimaryToken
 * Callers:
 *     PspAssignPrimaryToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     MmGetSessionId
 *     MmGetSessionIdEx
 *     MmGetSessionObjectById
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     SeAuditingWithTokenForSubcategory
 *     SepAuditAssignPrimaryToken
 *     SepDereferenceLowBoxNumberEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenSessionById
 *     SepSetTrustLevelForProcessToken
 */

__int64 __fastcall SeExchangePrimaryToken(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  bool v4; // zf
  void *SessionObjectById; // rdi
  unsigned int SessionId; // eax
  unsigned int v9; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v11; // ebp
  int v12; // r14d
  unsigned __int64 v13; // rbx
  struct _KTHREAD *v14; // rax
  __int64 result; // rax
  PVOID v16; // rcx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  signed __int32 v19[8]; // [rsp+0h] [rbp-58h] BYREF
  char v20; // [rsp+68h] [rbp+10h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 192) == 1;
  Object = 0LL;
  SessionObjectById = 0LL;
  v20 = 0;
  if ( !v4 )
  {
    return 3221225640LL;
  }
  SessionId = MmGetSessionIdEx(a1);
  if ( SessionId != -1 && !SeTokenDoesNotTrackSessionObject )
  {
    SessionObjectById = MmGetSessionObjectById(SessionId);
  }
  v9 = MmGetSessionId(a1);
  CurrentThread = KeGetCurrentThread();
  v11 = v9;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 48), 1u);
  _InterlockedOr(v19, 0);
  if ( *(_BYTE *)(a2 + 204) )
  {
    _InterlockedOr(v19, 0);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( SessionObjectById )
    {
      ObfDereferenceObject(SessionObjectById);
    }
    return 3221225771LL;
  }
  else
  {
    *(_BYTE *)(a2 + 204) = 1;
    v12 = SepSetTrustLevelForProcessToken(a2, a1, &v20);
    if ( v12 < 0 )
    {
      _InterlockedOr(v19, 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( !SessionObjectById )
      {
        return (unsigned int)v12;
      }
      v16 = SessionObjectById;
LABEL_21:
      ObfDereferenceObject(v16);
      return (unsigned int)v12;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x4000) != 0 )
    {
      v17 = *(_DWORD *)(a2 + 120);
      if ( v17 != v11 )
      {
        SepDereferenceLowBoxNumberEntry(v17, *(_QWORD *)(a2 + 1080));
        *(_QWORD *)(a2 + 1080) = 0LL;
        SepSetTokenSessionById(a2, v11, 1, (__int64)SessionObjectById, &Object);
        v18 = *(_QWORD *)(a2 + 784);
        *(_DWORD *)(a2 + 120) = v11;
        v12 = SepSetTokenLowboxNumber(a2, v18);
        if ( v12 < 0 )
        {
          _InterlockedOr(v19, 0);
          ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v16 = Object;
          if ( !Object )
          {
            return (unsigned int)v12;
          }
          goto LABEL_21;
        }
      }
    }
    SepSetTokenSessionById(a2, v11, 1, (__int64)SessionObjectById, &Object);
    *(_DWORD *)(a2 + 120) = v11;
    _InterlockedOr(v19, 0);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( SeAuditingWithTokenForSubcategory(134, 0LL) )
    {
      SepAuditAssignPrimaryToken(a1, a2);
    }
    ObfReferenceObject((PVOID)a2);
    v13 = ObFastReplaceObject((volatile __int64 *)(a1 + 1208), a2);
    if ( v13 )
    {
      v14 = KeGetCurrentThread();
      --v14->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 48), 1u);
      _InterlockedOr(v19, 0);
      *(_BYTE *)(v13 + 204) = 0;
      _InterlockedOr(v19, 0);
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      result = 0LL;
      *a3 = v13;
    }
    else
    {
      return 3221225596LL;
    }
  }
  return result;
}
