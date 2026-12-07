/*
 * XREFs of ?HampDepGroupAddHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryAddToExisting@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampUtilCompareHostIds@@YAJ_K0@Z
 */

void __fastcall HampDepGroupAddHost(struct _HAM_DEPENDENCY_GROUP *a1, _RTL_BALANCED_NODE *a2)
{
  __int64 v4; // rsi
  __int64 p_ParentValue; // rax
  unsigned __int64 v6; // rbp
  _RTL_RB_TREE *v7; // r11
  unsigned __int64 v8; // r10
  BOOLEAN v9; // r8
  __int64 v10; // rdx
  int v11; // r9d
  unsigned __int64 v12; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  char v17; // [rsp+70h] [rbp+8h] BYREF
  int v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  volatile signed __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  a2[29].Children[1] = (_RTL_BALANCED_NODE *)a1;
  v4 = 32LL;
  p_ParentValue = 32LL;
  if ( a2 )
  {
    p_ParentValue = (__int64)&a2[-2].ParentValue;
  }
  v6 = *(_QWORD *)p_ParentValue;
  HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  v7 = (_RTL_RB_TREE *)((char *)a1 + 56);
  v8 = *((_QWORD *)a1 + 7);
  if ( (*((_BYTE *)a1 + 64) & 1) != 0 && v8 )
  {
    v8 ^= (unsigned __int64)v7;
  }
  v9 = 0;
  if ( v8 )
  {
    while ( 1 )
    {
      v10 = 32LL;
      if ( v8 != 720 )
      {
        v10 = v8 - 752;
      }
      if ( (int)HampUtilCompareHostIds(v6, *(_QWORD *)v10) < 0 )
      {
        v12 = *(_QWORD *)v8;
        if ( v11 )
        {
          if ( !v12 )
          {
            break;
          }
          v12 ^= v8;
        }
        if ( !v12 )
        {
          break;
        }
      }
      else
      {
        v12 = *(_QWORD *)(v8 + 8);
        if ( v11 )
        {
          if ( !v12 )
          {
            goto LABEL_16;
          }
          v12 ^= v8;
        }
        if ( !v12 )
        {
LABEL_16:
          v9 = 1;
          break;
        }
      }
      v8 = v12;
    }
  }
  RtlRbInsertNodeEx(v7, (PRTL_BALANCED_NODE)v8, v9, a2 + 30);
  if ( (((unsigned __int64)LODWORD(a2[27].ParentValue) >> 26) & 7) == 0 && (*((_DWORD *)a1 + 23))++ == -1 )
  {
    NT_ASSERT("DependencyGroup->ResourceAcquireWaitCount > 0");
  }
  if ( (unsigned int)HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a2) )
  {
    v16 = (unsigned int)(*((_DWORD *)a1 + 22) + 1);
    *((_DWORD *)a1 + 22) = v16;
    if ( (unsigned int)dword_1800E92B0 > 5 )
    {
      v17 = 1;
      v18 = v16;
      if ( a2 )
      {
        v4 = (__int64)&a2[-2].ParentValue;
      }
      v19 = *(_QWORD *)v4;
      v20 = *(_QWORD *)a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v16,
        byte_1800D3F4E,
        v14,
        v15,
        (__int64)&v20,
        (__int64)&v18,
        (__int64)&v19,
        (__int64)&v17);
    }
  }
  HampDepGroupReleaseLockExclusive(a1);
}
