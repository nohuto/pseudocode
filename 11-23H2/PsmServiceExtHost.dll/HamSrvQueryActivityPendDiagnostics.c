/*
 * XREFs of ?HamSrvQueryActivityPendDiagnostics@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_PEND_DIAGNOSTICS@@@Z
 * Callers:
 *     ?HampInProcQueryActivityPendDiagnostics@@YAJPEAX_KPEAU_HAM_PEND_DIAGNOSTICS@@@Z
 *     HamRpcSrvQueryActivityPendDiagnostics
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampActFindForClient@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampActGetPendDurations@@YAXPEAU_HAM_ACTIVITY_START_PERFORMANCE@@PEAT_HAM_PEND_DURATIONS@@@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempLockTrackerMarkReleased
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvQueryActivityPendDiagnostics(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int64 a2,
        struct _HAM_PEND_DIAGNOSTICS *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // esi
  struct _HAM_ACTIVITY *v8; // rax
  struct _HAM_ACTIVITY *v9; // rdi
  __int64 v10; // rdx
  _RTL_SRWLOCK *v11; // rbx
  struct _HAM_ACTIVITY_START_PERFORMANCE *v12; // rcx
  _RTL_SRWLOCK *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // xmm1_8
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[144]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-10h]

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C05A7,
      0LL,
      0LL,
      2u,
      &v23);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v22);
  v24 = 0LL;
  v23 = 0LL;
  if ( HampClientIsActive((_RTL_SRWLOCK *)a1, v6) )
  {
    v8 = HampActFindForClient(a1, a2);
    v9 = v8;
    if ( v8 )
    {
      HampHostAcquireLockSharedEx(*((_RTL_SRWLOCK **)v8 + 10), 0LL);
      if ( *((_BYTE *)v9 + 562) == 2 )
      {
        v12 = (struct _HAM_ACTIVITY_START_PERFORMANCE *)*((_QWORD *)v9 + 66);
        LODWORD(v23.Ptr) = *((unsigned __int8 *)v9 + 563);
        HampActGetPendDurations(v12, (union _HAM_PEND_DURATIONS *)((char *)&v23.Ptr + 4));
        v13 = (_RTL_SRWLOCK *)*((_QWORD *)v9 + 10);
        CempLockTrackerMarkReleased(HampLockTrackerId, v14, 1u);
        RtlReleaseSRWLockShared(v13);
        v15 = v24;
        *(_EVENT_DATA_DESCRIPTOR *)a3 = v23;
        *((_QWORD *)a3 + 2) = v15;
        v7 = 0;
      }
      else
      {
        v11 = (_RTL_SRWLOCK *)*((_QWORD *)v9 + 10);
        v7 = -1073741436;
        CempLockTrackerMarkReleased(HampLockTrackerId, v10, 1u);
        RtlReleaseSRWLockShared(v11);
      }
      CemRcObjectDereference(v9);
    }
    else
    {
      v7 = -1073741275;
    }
  }
  else
  {
    v7 = -1073741661;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v19[0] = v23.Ptr;
    v21 = a2;
    v20 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      (__int64)&dword_1800DB218,
      byte_1800C17C2,
      v16,
      v17,
      (__int64)&v20,
      (__int64)&v21,
      (__int64)v19);
  }
  return v7;
}
