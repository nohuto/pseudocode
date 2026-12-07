/*
 * XREFs of ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampDepGroupAddDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampDepGroupAddPpleDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampDepGroupAddProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupCheckCreateDependencyActivity@@YAJPEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAU_RM_HAM_ACTIVITY_HOST@@KPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupCreateLink@@YAJPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@PEAPEAU_HAM_DEPENDENCY_LINK@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupFindDepLink@@YAPEAU_HAM_DEPENDENCY_LINK@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepLinkGetDependencyByType@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_LINK@@W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 *     ?HampDonationDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_DONATION_DEPENDENCY@@@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostDynamicDepAllocateState@@YAJPEAU_HAM_HOST_DYNAMIC_DEPENDENCY@@@Z
 *     ?HampHostDynamicDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAU_HAM_HOST_DYNAMIC_DEPENDENCY@@@Z
 *     ?HampHostProcessDepAllocateState@@YAJPEAU_HAM_HOST_PROCESS_DEPENDENCY@@KK@Z
 *     ?HampHostProcessDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 *     ?HampTerminateDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@_K12W4_HAM_TERMINATE_REASON@@W4_HAM_TERMINATE_TYPE@@PEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall HampDepGroupAddDependency(
        _RTL_SRWLOCK *a1,
        _RTL_SRWLOCK *a2,
        struct _HAM_ADD_DEPENDENCY_PARAMETERS *a3,
        struct _HAM_HOST_DEPENDENCY **a4,
        struct _HAM_DEPENDENCY_GROUP **a5)
{
  int v9; // eax
  struct _HAM_DEPENDENCY_GROUP *v10; // rbx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rax
  struct _HAM_DEPENDENCY_LINK *DepLink; // rax
  __int64 DependencyByType; // rax
  SIZE_T v16; // r8
  char *Heap; // rbx
  struct _HAM_DEPENDENCY_LINK *v18; // r14
  struct _HAM_DEPENDENCY_GROUP *v19; // rdi
  _QWORD *v20; // rax
  char *v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  NTSTATUS State; // eax
  char v28[8]; // [rsp+50h] [rbp-41h] BYREF
  PVOID P; // [rsp+58h] [rbp-39h] BYREF
  struct _HAM_DEPENDENCY_LINK *v30; // [rsp+60h] [rbp-31h] BYREF
  __int64 v31; // [rsp+68h] [rbp-29h] BYREF
  __int64 v32; // [rsp+70h] [rbp-21h] BYREF
  struct _HAM_DEPENDENCY_GROUP **v33; // [rsp+78h] [rbp-19h]
  void *v34; // [rsp+80h] [rbp-11h] BYREF
  struct _HAM_DEPENDENCY_LINK *v35; // [rsp+88h] [rbp-9h]

  P = 0LL;
  v33 = a5;
  if ( a1 == a2 )
  {
    return (unsigned int)-1073741776;
  }
  v9 = HampDepGroupEnsureHostDisposition(a1, a2, (struct _HAM_DEPENDENCY_GROUP **)&P);
  v10 = (struct _HAM_DEPENDENCY_GROUP *)P;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = 32LL;
    v13 = 32LL;
    if ( a1 )
    {
      v13 = (__int64)&a1[-4];
    }
    v34 = *(void **)v13;
    if ( a2 )
    {
      v12 = (__int64)&a2[-4];
    }
    v35 = *(struct _HAM_DEPENDENCY_LINK **)v12;
    DepLink = HampDepGroupFindDepLink((struct _HAM_DEPENDENCY_GROUP *)P, (struct _HAM_DEPENDENCY_LINK_ID *)&v34);
    v30 = DepLink;
    if ( DepLink )
    {
      if ( *(_BYTE *)a3 <= 3u )
      {
        DependencyByType = HampDepLinkGetDependencyByType((__int64)DepLink, *(_BYTE *)a3);
      }
      else
      {
        DependencyByType = 0LL;
      }
      if ( DependencyByType )
      {
        if ( (*(_BYTE *)(DependencyByType + 36) & 1) == 0 )
        {
          v11 = -1073741270;
          goto LABEL_36;
        }
        HampDepGroupRunStateChangeWorkerIteration(v10);
      }
    }
    else
    {
      v11 = HampDepGroupCreateLink(v10, &v34, (_RTL_BALANCED_NODE **)&v30);
      if ( v11 < 0 )
      {
        goto LABEL_36;
      }
    }
    if ( *(_BYTE *)a3 )
    {
      switch ( *(_BYTE *)a3 )
      {
        case 1:
          v16 = 80LL;
          break;
        case 2:
          v16 = 48LL;
          break;
        case 3:
          v16 = 88LL;
          break;
        case 4:
          v16 = 104LL;
          break;
        default:
          v11 = -1073741583;
          goto LABEL_36;
      }
    }
    else
    {
      v16 = 96LL;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    if ( !Heap )
    {
      v11 = -1073741801;
LABEL_56:
      v10 = (struct _HAM_DEPENDENCY_GROUP *)P;
      goto LABEL_36;
    }
    v18 = v30;
    Heap[40] = *(_BYTE *)a3;
    if ( *(_BYTE *)a3 )
    {
      if ( *(_BYTE *)a3 != 1 )
      {
        switch ( *(_BYTE *)a3 )
        {
          case 2:
            *(_OWORD *)Heap = 0LL;
            *((_OWORD *)Heap + 1) = 0LL;
            *((_OWORD *)Heap + 2) = 0LL;
            Heap[40] = 2;
            *((_QWORD *)Heap + 1) = v18;
            break;
          case 3:
            HampTerminateDepInitialize(
              (__int64)v18,
              (struct _RM_HAM_ACTIVITY_HOST *)a1,
              *((_QWORD *)a3 + 51),
              (struct _RM_HAM_ACTIVITY_HOST *)a2,
              *((_QWORD *)a3 + 52),
              *((_DWORD *)a3 + 106),
              *((_DWORD *)a3 + 107),
              Heap);
            break;
          case 4:
            HampDonationDepInitialize(
              v18,
              (struct _RM_HAM_ACTIVITY_HOST *)a1,
              *((_QWORD *)a3 + 51),
              (struct _RM_HAM_ACTIVITY_HOST *)a2,
              (struct _HAM_DONATION_DEPENDENCY *)Heap);
            break;
        }
        goto LABEL_26;
      }
      HampHostDynamicDepInitialize(
        v18,
        (struct _RM_HAM_ACTIVITY_HOST *)a1,
        (struct _RM_HAM_ACTIVITY_HOST *)a2,
        (struct _HAM_HOST_DYNAMIC_DEPENDENCY *)Heap);
      State = HampHostDynamicDepAllocateState((struct _HAM_HOST_DYNAMIC_DEPENDENCY *)Heap);
    }
    else
    {
      HampHostProcessDepInitialize(
        v18,
        (struct _RM_HAM_ACTIVITY_HOST *)a1,
        (struct _RM_HAM_ACTIVITY_HOST *)a2,
        (struct _HAM_HOST_PROCESS_DEPENDENCY *)Heap);
      State = HampHostProcessDepAllocateState(Heap, *((_DWORD *)a3 + 106), *((_DWORD *)a3 + 107));
    }
    v11 = State;
    if ( State < 0 )
    {
LABEL_55:
      HampHostDepDestroy((struct _HAM_HOST_DEPENDENCY *)Heap);
      goto LABEL_56;
    }
LABEL_26:
    v11 = HampDepGroupCheckCreateDependencyActivity(
            (struct _HAM_CLIENT_CONTEXT **)a3,
            (struct _RM_HAM_ACTIVITY_HOST *)a2,
            Heap[40] == 4,
            (struct _HAM_HOST_DEPENDENCY *)Heap);
    if ( v11 >= 0 )
    {
      v19 = (struct _HAM_DEPENDENCY_GROUP *)P;
      HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)P);
      v20 = Heap + 16;
      if ( (unsigned __int8)Heap[40] <= 3u )
      {
        v21 = (char *)v18 + 64;
      }
      else
      {
        v21 = (char *)v18 + 80;
      }
      v22 = *(_QWORD *)v21;
      if ( *(char **)(*(_QWORD *)v21 + 8LL) != v21 )
      {
        __fastfail(3u);
      }
      *v20 = v22;
      *((_QWORD *)Heap + 3) = v21;
      *(_QWORD *)(v22 + 8) = v20;
      *(_QWORD *)v21 = v20;
      HampDepGroupReleaseLockExclusive(v19);
      if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
      {
        v28[0] = *(_BYTE *)a3;
        v30 = v35;
        P = v34;
        v31 = *(_QWORD *)v19;
        v32 = v24;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v23,
          byte_1800C2261,
          v24,
          v25,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&P,
          (__int64)&v30,
          (__int64)v28);
      }
      if ( a4 )
      {
        *a4 = (struct _HAM_HOST_DEPENDENCY *)Heap;
      }
      v10 = 0LL;
      *v33 = v19;
      v11 = 0;
      goto LABEL_36;
    }
    goto LABEL_55;
  }
LABEL_36:
  if ( v10 )
  {
    HampDepGroupRunStateChangeWorker(v10);
    HampDepGroupDereference((volatile signed __int64 *)v10);
  }
  return (unsigned int)v11;
}
