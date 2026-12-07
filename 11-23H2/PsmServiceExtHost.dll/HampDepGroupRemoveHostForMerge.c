/*
 * XREFs of ?HampDepGroupRemoveHostForMerge@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampDepGroupRemoveHostForMerge(char *P, _RTL_BALANCED_NODE *a2)
{
  _RTL_BALANCED_NODE *v2; // rbx
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  __int64 p_ParentValue; // rcx
  char v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2 + 30;
  RtlRbRemoveNode((PRTL_RB_TREE)(P + 56), a2 + 30);
  v2->ParentValue = -1LL;
  if ( (((unsigned __int64)LODWORD(a2[27].ParentValue) >> 26) & 7) == 0 )
  {
    --*((_DWORD *)P + 23);
  }
  if ( HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a2, v5) )
  {
    v8 = *((_DWORD *)P + 22) - 1;
    *((_DWORD *)P + 22) = v8;
    if ( (unsigned int)dword_1800DB218 > 5 )
    {
      v11 = v8;
      v10 = 0;
      p_ParentValue = 32LL;
      if ( a2 )
      {
        p_ParentValue = (__int64)&a2[-2].ParentValue;
      }
      v12 = *(_QWORD *)p_ParentValue;
      v13 = *(_QWORD *)P;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        p_ParentValue,
        byte_1800BF665,
        v6,
        v7,
        (__int64)&v13,
        (__int64)&v11,
        (__int64)&v12,
        (__int64)&v10);
    }
  }
  HampDepGroupDereference((volatile signed __int64 *)P);
  a2[29].Children[1] = 0LL;
}
