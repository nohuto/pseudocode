/*
 * XREFs of ?RmpActivityHostQueryCommit@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K11@Z
 * Callers:
 *     ?HampHostCanDonate@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?RmpActivityHostDecommitOfferedMemory@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_OFFERED_DECOMMIT_INFO@@@Z
 *     ?RmpActivityHostPopulateMetrics@@YAXPEAU_RM_POLICY_WORK_BUFFER@@GW4Enum@Priority@ExecutionModel@@@Z
 *     ?RmpActivityHostRevokeResourceSets@@YAXPEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3333@Z
 *     ?QueryCurrentMemoryUsage@ModernResourceEnforcer@@QEAAJPEBGPEAT_RM_SID@@KK_KKPEA_K3@Z
 *     ?RmpActivityHostQueryCommitDebt@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall RmpActivityHostQueryCommit(
        struct _RM_ACTIVITY_HOST *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  int v8; // eax
  unsigned __int64 v9; // rdi
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  bool v12; // sf
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp+7h] BYREF
  const unsigned __int16 *v24; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v25[8]; // [rsp+90h] [rbp+17h] BYREF
  unsigned __int64 v26; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 *v27; // [rsp+E8h] [rbp+6Fh]

  v27 = a2;
  result = ModernResourceEnforcer::QueryCurrentMemoryUsage(
             *(ModernResourceEnforcer **)(*((_QWORD *)a1 + 6) + 40LL),
             (const unsigned __int16 *)a1 + 44,
             (struct _RM_ACTIVITY_HOST *)((char *)a1 + 552),
             *((_DWORD *)a1 + 155),
             *((_DWORD *)a1 + 156),
             *((_QWORD *)a1 + 4),
             *((_BYTE *)a1 + 656) != 0 ? 4 : 0,
             &v26,
             &v20);
  if ( (int)result >= 0 )
  {
    v8 = RmpActivityHostQueryCommitDebt(a1, &v19);
    v9 = v26;
    LODWORD(v10) = 0;
    v11 = v19;
    v12 = v8 < 0;
    v13 = v26;
    if ( v12 )
    {
      v11 = 0LL;
    }
    v19 = v11;
    if ( v11 < v26 )
    {
      v13 = v11;
    }
    v14 = v26 - v13;
    if ( v26 && v14 <= 1 )
    {
      v14 = 1LL;
    }
    v15 = v20;
    v16 = v14 + v20;
    if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
    {
      LODWORD(v26) = *((_DWORD *)a1 + 156);
      v24 = (const unsigned __int16 *)((char *)a1 + 88);
      v25[0] = *((_QWORD *)a1 + 4);
      v20 = v18;
      v21 = v15;
      v22 = v9;
      v23 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v17,
        (unsigned __int8 *)&unk_1800C43E4,
        v18,
        v10,
        (__int64)v25,
        &v24,
        (__int64)&v26,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20);
      LODWORD(v10) = 0;
    }
    if ( v27 )
    {
      *v27 = v14;
    }
    if ( a3 )
    {
      *a3 = v9 + v15;
    }
    if ( a4 )
    {
      *a4 = v16;
    }
    return (unsigned int)v10;
  }
  return result;
}
