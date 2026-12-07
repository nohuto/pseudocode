/*
 * XREFs of PoFxSetComponentLatency
 * Callers:
 *     DifPoFxSetComponentLatencyWrapper
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PopFxAddLogEntry
 *     PopPepComponentSetLatency
 */

void PoFxSetComponentLatency(POHANDLE Handle, ULONG Component, ULONGLONG Latency)
{
  REGHANDLE v6; // rsi
  ULONG v7; // [rsp+40h] [rbp-9h] BYREF
  __int64 v8; // [rsp+48h] [rbp-1h] BYREF
  ULONGLONG v9; // [rsp+50h] [rbp+7h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+Fh] BYREF
  ULONG *v11; // [rsp+68h] [rbp+1Fh]
  int v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+74h] [rbp+2Bh]
  ULONGLONG *v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+84h] [rbp+3Bh]

  v7 = Component;
  v9 = Latency;
  v8 = *((_QWORD *)Handle + 6);
  PopFxAddLogEntry(v8, Component, 9, Latency);
  if ( PopDiagHandleRegistered )
  {
    v6 = PopDiagHandle;
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_LATENCY) )
    {
      UserData.Reserved = 0;
      v13 = 0;
      v16 = 0;
      UserData.Ptr = (ULONGLONG)&v8;
      UserData.Size = 8;
      v11 = &v7;
      v14 = &v9;
      v15 = 8;
      v12 = 4;
      EtwWriteEx(v6, &POP_ETW_EVENT_COMPONENT_LATENCY, 0LL, 1u, 0LL, 0LL, 3u, &UserData);
    }
  }
  PopPepComponentSetLatency(*((unsigned int **)Handle + 7), Component, Latency);
}
