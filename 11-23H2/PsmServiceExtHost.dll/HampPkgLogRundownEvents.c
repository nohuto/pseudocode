/*
 * XREFs of ?HampPkgLogRundownEvents@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampManagerTracingControlCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSid@U_SID@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSid@U_SID@@@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HamRmHostLogRundownEvents@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall HampPkgLogRundownEvents(struct _HAM_PACKAGE *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _RTL_SRWLOCK *i; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v8; // rax
  struct _RM_HAM_ACTIVITY_HOST *v9; // rbx
  unsigned __int16 *v10; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  int v12; // [rsp+78h] [rbp+10h] BYREF
  int v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v4 = *((_QWORD *)a1 + 11);
    v14 = v4 + 88;
    v5 = *(unsigned int *)(*(_QWORD *)(v4 + 160) + 88LL);
    v12 = *((_DWORD *)a1 + 86);
    v13 = *((_DWORD *)a1 + 85);
    v10 = (unsigned __int16 *)((char *)a1 + 96);
    v11 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSid<_SID>>(
      v5,
      byte_1800C288C,
      v2,
      v3,
      &v10,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      &v14);
  }
  v6 = 0LL;
  for ( i = (_RTL_SRWLOCK *)a1; ; i = *(_RTL_SRWLOCK **)(*((_QWORD *)v9 + 99) + 88LL) )
  {
    v8 = HampHostEnumerateHostsInNode(i, 3, v6);
    v9 = v8;
    if ( !v8 )
    {
      break;
    }
    HamRmHostLogRundownEvents(v8);
    v6 = (__int64)v9;
  }
}
