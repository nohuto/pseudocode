/*
 * XREFs of ?ArHamCallback@@YAXPEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@53@Z
 *     ?ArActCheckRestart@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArActClose@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArActDereference@@YAXPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall ArHamCallback(struct _HAM_ACTIVITY_CALLBACK_PAYLOAD *a1)
{
  __int64 v2; // rcx
  volatile signed __int64 *v3; // rbx
  __int64 v4; // rsi
  int v5; // ecx
  char *v6; // r14
  char v7; // r12
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+59h] [rbp-AFh] BYREF
  int v20; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  char v24[144]; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+108h] [rbp+0h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(v2, (unsigned __int8 *)dword_1800BDF7A, 0LL, 0LL, 2u, &v25);
  }
  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
  v3 = (volatile signed __int64 *)*((_QWORD *)a1 + 1);
  v4 = *((_QWORD *)v3 + 2);
  if ( _InterlockedIncrement64(v3) <= 1 )
  {
    __fastfail(0xEu);
  }
  v5 = *((_DWORD *)a1 + 4);
  v6 = (char *)(v3 + 4);
  v7 = *((_BYTE *)v3 + 32);
  if ( !v5 )
  {
    ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
    *v6 = 2;
    ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  v12 = v5 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( !v13 )
    {
      ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
      v8 = ArActClose((struct _AR_ACTIVITY *)v3);
      ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
      goto LABEL_8;
    }
    if ( v13 != 1 )
    {
      v8 = -1073741811;
      goto LABEL_8;
    }
    ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
    ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
    ArActDereference(v3);
    goto LABEL_7;
  }
  ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
  v8 = HamStopActivity(
         *(_QWORD *)((*(_QWORD *)(*((_QWORD *)v3 + 2) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 80),
         *((_QWORD *)v3 + 1));
  if ( v8 >= 0 )
  {
    *v6 = 0;
    v8 = 0;
  }
  ArHostClearChangeInProgress((struct _AR_ACTIVITY_HOST *)v4);
  if ( v8 >= 0 )
  {
    v8 = ArActCheckRestart((struct _AR_ACTIVITY *)v3, v14);
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
    {
      v21 = *((_QWORD *)v3 + 1);
      v20 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v15,
        byte_1800BDF26,
        v16,
        v17,
        (__int64)&v20,
        (__int64)&v21);
    }
  }
LABEL_8:
  RtlWakeAddressAll((PVOID)(v3 + 4));
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v20 = *((_DWORD *)a1 + 4);
    v19 = *v6;
    v22 = *(_QWORD *)(v4 + 584);
    v23 = *(_QWORD *)a1;
    v18 = v7;
    LODWORD(v21) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v9,
      byte_1800BDF98,
      v10,
      v11,
      (__int64)&v21,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v20);
  }
  ArActDereference(v3);
  CempLockTrackerClearForThread(ArLockTrackerId);
}
