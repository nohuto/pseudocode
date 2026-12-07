/*
 * XREFs of ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdDisconnect@@YAXK@Z
 *     ?TsSessionIdLogoff@@YAJK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 *     ?TsSessionIdTerminate@@YAJK@Z
 *     ?UpdateGlobalUserPresenceState@@YAXXZ
 */

void __fastcall TS_SessionChanged(__int64 a1, struct tagWTSSESSION_NOTIFICATION *a2)
{
  DWORD dwSessionId; // edi
  int v3; // ebx
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // [rsp+40h] [rbp+8h] BYREF
  DWORD v17; // [rsp+48h] [rbp+10h] BYREF

  dwSessionId = a2->dwSessionId;
  v3 = a1;
  v4 = AudioSrvPolicyManagerTelemetryProvider::Provider(a1);
  if ( *(_DWORD *)v4 > 4u )
  {
    v16 = v3;
    v17 = dwSessionId;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_180055942,
      v7,
      v8,
      (__int64)&v17,
      (__int64)&v16);
  }
  v9 = v3 - 1;
  if ( !v9 )
  {
    goto LABEL_16;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_15:
    TsSessionIdDisconnect(dwSessionId);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_16:
    TsSessionIdConnect(dwSessionId);
    return;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_15;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 2;
      if ( v15 )
      {
        if ( v15 == 3 )
        {
          TsSessionIdTerminate(dwSessionId);
        }
      }
      else
      {
        QueueVolumeRefreshForAllTsSessions();
      }
    }
    else
    {
      TsSessionIdLogoff(dwSessionId);
    }
  }
  else
  {
    UpdateGlobalUserPresenceState(v6, v5, v7);
    TsSessionIdLogon(dwSessionId);
  }
}
