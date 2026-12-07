/*
 * XREFs of EtwEventWriteTransfer
 * Callers:
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 * Callees:
 *     __security_check_cookie
 *     EtwpReleasePrivateBuffers
 *     EtwpWriteToPrivateBuffers
 *     NtTraceEvent
 *     ProviderHandleLookup
 *     RtlNtStatusToDosError
 */

ULONG EtwEventWriteTransfer(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONG v6; // edi
  __int16 v10; // rsi^4
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int64 Keyword; // rdx
  char v14; // si
  unsigned __int8 v15; // al
  _GUID v16; // xmm0
  NTSTATUS v17; // eax
  unsigned __int8 v19; // al
  GUID v20; // xmm0
  _BYTE Fields[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+5Ch] [rbp-A4h]
  EVENT_DESCRIPTOR v23; // [rsp+80h] [rbp-80h]
  _GUID v24; // [rsp+98h] [rbp-68h]
  char v25; // [rsp+A8h] [rbp-58h]
  __int16 v26; // [rsp+AAh] [rbp-56h]
  ULONG v27; // [rsp+ACh] [rbp-54h]
  PEVENT_DATA_DESCRIPTOR v28; // [rsp+B0h] [rbp-50h]
  GUID v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C8h] [rbp-38h]
  _BYTE v31[144]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = 0;
  v10 = WORD2(RegHandle);
  if ( !EventDescriptor )
  {
    return 87;
  }
  v23 = *EventDescriptor;
  v11 = ProviderHandleLookup(RegHandle, RegHandle);
  v12 = v11;
  if ( !v11 || v10 != *(_WORD *)(v11 + 84) )
  {
    return 6;
  }
  Keyword = v23.Keyword;
  if ( *(_BYTE *)(v11 + 236)
    && ((v19 = *(_BYTE *)(v11 + 237), v23.Level <= v19) || !v19)
    && ((*(_BYTE *)(v12 + 232) & 0x40) != 0 && !v23.Keyword
     || (v23.Keyword & *(_QWORD *)(v12 + 224)) != 0 && (v23.Keyword & *(_QWORD *)(v12 + 216)) == *(_QWORD *)(v12 + 216)) )
  {
    v14 = 1;
    v6 = EtwpWriteToPrivateBuffers(
           (_BYTE *)v12,
           EventDescriptor,
           0,
           0,
           0,
           (_GUID *)ActivityId,
           RelatedActivityId,
           UserDataCount,
           (__int64)UserData,
           (__int64)v31);
    if ( v6 )
    {
LABEL_30:
      EtwpReleasePrivateBuffers(v6, (__int64)v31);
      return v6;
    }
    Keyword = v23.Keyword;
  }
  else
  {
    v14 = 0;
  }
  if ( *(_BYTE *)(v12 + 116) )
  {
    v15 = *(_BYTE *)(v12 + 117);
    if ( (v23.Level <= v15 || !v15)
      && ((*(_BYTE *)(v12 + 112) & 0x40) != 0 && !Keyword
       || (Keyword & *(_QWORD *)(v12 + 104)) != 0 && (Keyword & *(_QWORD *)(v12 + 96)) == *(_QWORD *)(v12 + 96)) )
    {
      v22 = 0;
      v27 = UserDataCount;
      v28 = UserData;
      if ( ActivityId )
      {
        v16 = *ActivityId;
      }
      else
      {
        v16 = NtCurrentTeb()->ActivityId;
      }
      v25 = 0;
      v24 = v16;
      if ( RelatedActivityId )
      {
        v20 = *RelatedActivityId;
        v25 = 1;
        v29 = v20;
      }
      v26 = 0;
      v30 = 0;
      v17 = NtTraceEvent(*(HANDLE *)(v12 + 88), 0x300u, 0x78u, Fields);
      if ( v17 )
      {
        v6 = RtlNtStatusToDosError(v17);
      }
      else
      {
        v6 = 0;
      }
    }
  }
  if ( v14 )
  {
    goto LABEL_30;
  }
  return v6;
}
