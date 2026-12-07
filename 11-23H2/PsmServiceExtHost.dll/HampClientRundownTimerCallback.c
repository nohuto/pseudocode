/*
 * XREFs of ?HampClientRundownTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

void __fastcall HampClientRundownTimerCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  PVOID Ptr; // rsi
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  PVOID v11; // [rsp+40h] [rbp-C8h] BYREF
  char v12[144]; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+F8h] [rbp-10h]
  int v15; // [rsp+100h] [rbp-8h]
  int v16; // [rsp+104h] [rbp-4h]
  PVOID *v17; // [rsp+108h] [rbp+0h]
  int v18; // [rsp+110h] [rbp+8h]
  int v19; // [rsp+114h] [rbp+Ch]

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800DB218,
      byte_1800C2C75);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v12);
  Ptr = Context[19].Ptr;
  v5 = 0;
  HampClientAcquireLockExclusive(Context, v6);
  v8 = (int)Context[18].Ptr;
  if ( (v8 & 2) != 0 )
  {
    v5 = 1;
    LODWORD(Context[18].Ptr) = v8 & 0xFFFFFFFD;
  }
  HampClientReleaseLockExclusive((struct _HAM_CLIENT_CONTEXT *)Context, v7);
  if ( v5 )
  {
    CemRcObjectDereference(Context);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v19 = 0;
    v16 = 0;
    v17 = &v11;
    v18 = v9;
    v14 = &v10;
    v11 = Ptr;
    LOBYTE(v10) = v5;
    v15 = 1;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C2CA0,
      0LL,
      0LL,
      4u,
      &v13);
  }
}
