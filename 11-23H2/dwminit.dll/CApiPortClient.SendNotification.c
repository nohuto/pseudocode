/*
 * XREFs of ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 * Callers:
 *     DwmpUpdateUserSettings
 * Callees:
 *     ?DisconnectIfDeferred@CPortClient@@QEAAXXZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?IsConnected@CApiPortClient@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendComplexAsyncRequest@CPortClient@@QEAAJKPEBXF@Z
 *     ?Translate@CApiPortClient@@CAJJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApiPortClient::SendNotification(CApiPortClient *this, ULONG *a2)
{
  unsigned int v3; // ebx
  CApiPortClient *v4; // rcx
  bool IsConnected; // al
  CApiPortClient *v6; // rcx
  int v7; // esi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned int v11; // ebp
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx

  v3 = -2144980991;
  EnterCriticalSection(&stru_180016C30);
  IsConnected = CApiPortClient::IsConnected(v4);
  if ( !byte_180016C58 )
  {
    v7 = IsConnected;
    do
    {
      v8 = CApiPortClient::EnsureConnected(v6);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v9, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2LL, v8, 0x72u);
        goto LABEL_17;
      }
      v10 = (__int64)*(&xmmword_180016C20 + 1);
      if ( *(&xmmword_180016C20 + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)*(&xmmword_180016C20 + 1) + 14, 1u);
      }
      LeaveCriticalSection(&stru_180016C30);
      v11 = CPortClient::SendComplexAsyncRequest(
              (HANDLE *)v10,
              *a2,
              (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)a2);
      if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 56), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
      }
      EnterCriticalSection(&stru_180016C30);
      v6 = (CApiPortClient *)*(&xmmword_180016C20 + 1);
      if ( *(&xmmword_180016C20 + 1)
        && _InterlockedCompareExchange((volatile signed __int32 *)*(&xmmword_180016C20 + 1) + 14, 1, 1) == 1 )
      {
        CPortClient::DisconnectIfDeferred(v6);
      }
      if ( v11 != -805306313 )
      {
        break;
      }
      v12 = v7--;
    }
    while ( v12 > 0 );
    v13 = CApiPortClient::Translate(v11);
    v3 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2LL, v13, 0x8Bu);
    }
  }
LABEL_17:
  LeaveCriticalSection(&stru_180016C30);
  return v3;
}
