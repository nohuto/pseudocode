/*
 * XREFs of EtwpEventWriteFull
 * Callers:
 *     EtwEventWrite
 *     EtwEventWriteEx
 *     EtwEventWriteFull
 *     EvtIntReportEventWorker
 * Callees:
 *     __security_check_cookie
 *     EtwpReleasePrivateBuffers
 *     EtwpWriteToPrivateBuffers
 *     NtTraceEvent
 *     ProviderHandleLookup
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpEventWriteFull(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        int a4,
        __int16 a5,
        _GUID *a6,
        __int128 *a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // edi
  __int16 v11; // rsi^4
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  char v15; // si
  unsigned __int8 v16; // al
  _GUID ActivityId; // xmm0
  NTSTATUS v18; // eax
  __int128 v20; // xmm0
  unsigned __int8 v21; // al
  _BYTE Fields[4]; // [rsp+68h] [rbp-98h] BYREF
  __int16 v25; // [rsp+6Ch] [rbp-94h]
  __int16 v26; // [rsp+6Eh] [rbp-92h]
  __int128 v27; // [rsp+90h] [rbp-70h]
  _GUID v28; // [rsp+A8h] [rbp-58h]
  char v29; // [rsp+B8h] [rbp-48h]
  __int16 v30; // [rsp+BAh] [rbp-46h]
  unsigned int v31; // [rsp+BCh] [rbp-44h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  __int128 v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+D8h] [rbp-28h]
  _BYTE v35[144]; // [rsp+E0h] [rbp-20h] BYREF

  v9 = 0;
  v11 = WORD2(a1);
  if ( !a2 )
  {
    return 87;
  }
  v27 = *a2;
  v12 = ProviderHandleLookup(a1, a1);
  v13 = v12;
  if ( !v12 || v11 != *(_WORD *)(v12 + 84) )
  {
    return 6;
  }
  v14 = *((_QWORD *)&v27 + 1);
  if ( *(_BYTE *)(v12 + 236)
    && ((v21 = *(_BYTE *)(v12 + 237), BYTE4(v27) <= v21) || !v21)
    && ((*(_BYTE *)(v13 + 232) & 0x40) != 0 && !*((_QWORD *)&v27 + 1)
     || (*((_QWORD *)&v27 + 1) & *(_QWORD *)(v13 + 224)) != 0LL
     && (*((_QWORD *)&v27 + 1) & *(_QWORD *)(v13 + 216)) == *(_QWORD *)(v13 + 216)) )
  {
    v15 = 1;
    v9 = EtwpWriteToPrivateBuffers((_BYTE *)v13, a2, a5, WORD2(a3), 0, a6, a7, a8, a9, (__int64)v35);
    if ( v9 )
    {
LABEL_33:
      EtwpReleasePrivateBuffers(v9, (__int64)v35);
      return v9;
    }
    v14 = *((_QWORD *)&v27 + 1);
  }
  else
  {
    v15 = 0;
  }
  if ( *(_BYTE *)(v13 + 116) )
  {
    v16 = *(_BYTE *)(v13 + 117);
    if ( (BYTE4(v27) <= v16 || !v16)
      && ((*(_BYTE *)(v13 + 112) & 0x40) != 0 && !v14
       || (v14 & *(_QWORD *)(v13 + 104)) != 0 && (v14 & *(_QWORD *)(v13 + 96)) == *(_QWORD *)(v13 + 96)) )
    {
      v26 = a5;
      v32 = a9;
      v25 = 0;
      v31 = a8;
      if ( a6 )
      {
        ActivityId = *a6;
      }
      else
      {
        ActivityId = NtCurrentTeb()->ActivityId;
      }
      v29 = 0;
      v28 = ActivityId;
      if ( a7 )
      {
        v20 = *a7;
        v29 = 1;
        v33 = v20;
      }
      v30 = a3;
      v34 = a4;
      v18 = NtTraceEvent(*(HANDLE *)(v13 + 88), 0x300u, 0x78u, Fields);
      if ( v18 )
      {
        v9 = RtlNtStatusToDosError(v18);
      }
      else
      {
        v9 = 0;
      }
    }
  }
  if ( v15 )
  {
    goto LABEL_33;
  }
  return v9;
}
