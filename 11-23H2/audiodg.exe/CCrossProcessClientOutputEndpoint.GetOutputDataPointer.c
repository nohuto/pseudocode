/*
 * XREFs of ?GetOutputDataPointer@CCrossProcessClientOutputEndpoint@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     ?IsValidOffset@CCrossProcessBaseEndpoint@@IEAA_N_J@Z
 *     McTemplateU0pqqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pxxq_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint::GetOutputDataPointer(
        CCrossProcessClientOutputEndpoint *this,
        __int64 a2,
        struct AE_CURRENT_POSITION *a3,
        __int64 a4)
{
  int v4; // r12d
  __int64 v6; // rcx
  unsigned int v7; // esi
  signed __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  signed __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // edi
  char *v19; // r13
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // r10d
  unsigned int v24; // r8d
  _DWORD *v25; // rax
  __int64 v26; // rdi
  __int64 v28; // [rsp+28h] [rbp-40h]
  _DWORD *v29; // [rsp+70h] [rbp+8h]

  v4 = a2;
  *((_DWORD *)this + 5) = a2;
  v29 = (_DWORD *)((char *)this + 16);
  v6 = *((_QWORD *)this - 48);
  v7 = 0;
  *v29 = 2;
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 16), 0LL, 0LL);
  v9 = *((_QWORD *)this - 48);
  v10 = v8;
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 24), 0LL, 0LL);
  v12 = v11;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v9, a2, (__int64)this - 456, 17, a2, v10, v11);
  }
  if ( !CCrossProcessBaseEndpoint::IsValidOffset(
          (CCrossProcessClientOutputEndpoint *)((char *)this - 456),
          v10,
          (__int64)a3,
          a4)
    || !CCrossProcessBaseEndpoint::IsValidOffset(
          (CCrossProcessClientOutputEndpoint *)((char *)this - 456),
          v12,
          v13,
          v14)
    || !v4 )
  {
    goto LABEL_15;
  }
  v18 = *((_DWORD *)this - 92) * v4;
  if ( v10 >= v12 )
  {
    v20 = *((_DWORD *)this - 76);
    v19 = (char *)this - 256;
    v7 = v12 + v20 - v10;
  }
  else
  {
    if ( (byte_1400D09C1 & 1) != 0 )
    {
      LODWORD(v28) = *((_DWORD *)this - 92) * v4;
      McTemplateU0pxxq_EventWriteTransfer(v16, v15, (char *)this - 456, v10, v12, v28);
    }
    v19 = (char *)this - 256;
    CCrossProcessEndpointTraceLogger::Glitch(
      (__int64)this - 256,
      3u,
      (const unsigned __int16 *)"CpGlitchEvent::CLIENT_OUTPUT_SERVER_OVERREAD",
      v17);
    v7 = *((_DWORD *)this - 76);
    v20 = v7;
  }
  v21 = *((_QWORD *)this - 47);
  v22 = v20;
  v23 = *(_DWORD *)(v21 + 160);
  v24 = v23 + v10 % v20;
  if ( v7 < v18 )
  {
    if ( (byte_1400D09C1 & 1) != 0 )
    {
      McTemplateU0pqqqq_EventWriteTransfer(
        v21,
        &EVT_GLITCH_CP_CLIENT_OUTPUT_READ_POINTER_OVERWRITE,
        (__int64)this - 456,
        v24,
        v23 + v12 % v20,
        v18,
        *(_DWORD *)(v21 + 164));
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      (__int64)v19,
      4u,
      (const unsigned __int16 *)"CpGlitchEvent::CLIENT_OUTPUT_READ_POINTER_OVERWRITE",
      v22);
LABEL_15:
    v25 = v29;
LABEL_16:
    v26 = *((_QWORD *)this - 43);
    goto LABEL_17;
  }
  v25 = v29;
  if ( v24 + v18 > *(_DWORD *)(v21 + 164) )
  {
    *v29 = 1;
    goto LABEL_16;
  }
  *v29 = 0;
  v26 = *((_QWORD *)this - 48) + v24;
LABEL_17:
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      v7 / *((_DWORD *)this - 92),
      v7 % *((_DWORD *)this - 92),
      (__int64)this - 456,
      18,
      v4,
      v7 / *((_DWORD *)this - 92),
      *v25);
  }
  return v26;
}
