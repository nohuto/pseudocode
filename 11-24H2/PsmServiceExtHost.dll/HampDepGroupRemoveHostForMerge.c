/*
 * XREFs of ?HampDepGroupRemoveHostForMerge@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampDepGroupRemoveHostForMerge(struct _HAM_DEPENDENCY_GROUP *a1, _RTL_BALANCED_NODE *a2)
{
  _RTL_BALANCED_NODE *v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  __int64 p_ParentValue; // rcx
  char v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2 + 30;
  RtlRbRemoveNode((PRTL_RB_TREE)((char *)a1 + 56), a2 + 30);
  v2->ParentValue = -1LL;
  if ( (((unsigned __int64)LODWORD(a2[27].ParentValue) >> 26) & 7) == 0 )
  {
    --*((_DWORD *)a1 + 23);
  }
  if ( (unsigned int)HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a2) )
  {
    v7 = *((_DWORD *)a1 + 22) - 1;
    *((_DWORD *)a1 + 22) = v7;
    if ( (unsigned int)dword_1800E92B0 > 5 )
    {
      v10 = v7;
      v9 = 0;
      p_ParentValue = 32LL;
      if ( a2 )
      {
        p_ParentValue = (__int64)&a2[-2].ParentValue;
      }
      v11 = *(_QWORD *)p_ParentValue;
      v12 = *(_QWORD *)a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        p_ParentValue,
        byte_1800D3F4E,
        v5,
        v6,
        (__int64)&v12,
        (__int64)&v10,
        (__int64)&v11,
        (__int64)&v9);
    }
  }
  HampDepGroupDereference(a1);
  a2[29].Children[1] = 0LL;
}
