/*
 * XREFs of ?HampDepGroupAddHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryAddToExisting@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupCompareHostForRbTree@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampDepGroupAddHost(struct _HAM_DEPENDENCY_GROUP *a1, _RTL_BALANCED_NODE *a2)
{
  __int64 p_ParentValue; // r15
  unsigned __int64 v5; // rbx
  BOOLEAN v6; // r8
  int v7; // ebp
  unsigned __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rcx
  signed __int64 v14[9]; // [rsp+40h] [rbp-48h] BYREF
  char v15; // [rsp+90h] [rbp+8h] BYREF
  int v16; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  a2[29].Children[1] = (_RTL_BALANCED_NODE *)a1;
  p_ParentValue = 32LL;
  if ( a2 )
  {
    p_ParentValue = (__int64)&a2[-2].ParentValue;
  }
  v17 = *(_QWORD *)p_ParentValue;
  HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  v5 = *((_QWORD *)a1 + 7);
  if ( (*((_BYTE *)a1 + 64) & 1) != 0 && v5 )
  {
    v5 ^= (unsigned __int64)a1 + 56;
  }
  v6 = 0;
  v7 = *((_BYTE *)a1 + 64) & 1;
  if ( v5 )
  {
    while ( 1 )
    {
      if ( (int)HampDepGroupCompareHostForRbTree(&v17, (struct _RTL_BALANCED_NODE *)v5) < 0 )
      {
        v8 = *(_QWORD *)v5;
        if ( v7 )
        {
          if ( !v8 )
          {
            goto LABEL_16;
          }
          v8 ^= v5;
        }
        if ( !v8 )
        {
LABEL_16:
          v6 = 0;
          break;
        }
      }
      else
      {
        v8 = *(_QWORD *)(v5 + 8);
        if ( v7 )
        {
          if ( !v8 )
          {
            goto LABEL_20;
          }
          v8 ^= v5;
        }
        if ( !v8 )
        {
LABEL_20:
          v6 = 1;
          break;
        }
      }
      v5 = v8;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)((char *)a1 + 56), (PRTL_BALANCED_NODE)v5, v6, a2 + 30);
  if ( (((unsigned __int64)LODWORD(a2[27].ParentValue) >> 26) & 7) == 0 && (*((_DWORD *)a1 + 23))++ == -1 )
  {
    __int2c();
  }
  if ( HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a2, v9) )
  {
    v13 = (unsigned int)(*((_DWORD *)a1 + 22) + 1);
    *((_DWORD *)a1 + 22) = v13;
    if ( (unsigned int)dword_1800DB218 > 5 )
    {
      v18 = *(_QWORD *)p_ParentValue;
      v14[0] = *(_QWORD *)a1;
      v15 = 1;
      v16 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v13,
        byte_1800BF665,
        v10,
        v11,
        (__int64)v14,
        (__int64)&v16,
        (__int64)&v18,
        (__int64)&v15);
    }
  }
  HampDepGroupReleaseLockExclusive(a1);
}
