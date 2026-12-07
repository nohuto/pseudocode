/*
 * XREFs of RtlpSubSegmentInitialize
 * Callers:
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHeapGenerateRandomValue32
 *     RtlpLogHeapSubSegmentInitialize
 *     RtlpSubSegmentDebugInitialize
 *     RtlRaiseStatus
 */

int __fastcall RtlpSubSegmentInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  signed __int32 v6; // ebx
  __int64 v8; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int8 v14; // al
  unsigned __int64 v15; // rsi
  unsigned int v16; // edi
  int v17; // r15d
  unsigned __int64 i; // rax
  unsigned int v19; // ecx
  int v20; // edx
  __int16 v21; // cx
  unsigned __int16 v22; // ax
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  signed __int64 v25; // rdx
  __int64 v26; // rtt
  __int64 v27; // rax
  struct _TEB *v28; // r15
  unsigned __int16 HeapData_high; // ax
  __int64 v30; // rcx
  unsigned __int16 v31; // si
  __int16 v32; // ax
  __int64 v33; // rdx
  __int16 v34; // bx
  unsigned __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct _PEB *v38; // rax
  _DWORD *SharedData; // rcx
  _BYTE *v40; // rcx
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // eax
  int v44; // eax
  __int16 RandomValue32; // ax
  signed __int32 v47[8]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v48; // [rsp+40h] [rbp-38h]
  unsigned __int64 v49; // [rsp+48h] [rbp-30h]
  __int64 v50; // [rsp+88h] [rbp+10h]
  unsigned __int32 v51; // [rsp+A8h] [rbp+30h]

  v6 = *(_DWORD *)(a2 + 32);
  v8 = *(unsigned __int8 *)(a2 + 43);
  v12 = *(unsigned __int8 *)(a6 + 2);
  if ( (_BYTE)v8 )
  {
    v13 = 192 * v8 + *(_QWORD *)(a1 + 8 * v12 + 2224) - 192LL;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8 * v12 + 1192);
  }
  v50 = v13;
  v14 = (*(_BYTE *)(a6 + 3) >> 1) & 3;
  if ( v14 )
  {
    LODWORD(v38) = RtlpSubSegmentDebugInitialize(a1, a2, a3, v14, a4, a5, a6);
    if ( (_DWORD)v38 )
    {
      return (int)v38;
    }
  }
  v15 = a4 + 16;
  *(_QWORD *)a3 = a2;
  v48 = v15 >> 4;
  v16 = 0;
  v17 = RtlpLFHKey;
  v49 = ((((unsigned __int64)(unsigned int)((a5 - 64) / v15) + 31) >> 3) + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  for ( i = a3 + v49; i + v15 + 8 <= a3 + a5; i += v15 )
  {
    v19 = *(_DWORD *)(i + 12) & 0xFF0000FF;
    *(_DWORD *)(i + 8) = *(_DWORD *)(a1 + 24) ^ v17 ^ (i >> 4) ^ (((_DWORD)i - (_DWORD)a3) << 12);
    v20 = (unsigned __int16)v16++;
    *(_DWORD *)(i + 12) = v19 | (v20 << 8);
    *(_BYTE *)(i + 15) = 0x80;
  }
  *(_QWORD *)(a3 + 32) = v16;
  *(_QWORD *)(a3 + 40) = a3 + 48;
  memset_thunk_772440563353939046((void *)(a3 + 48), 0, ((unsigned __int64)v16 + 7) >> 3);
  if ( (v16 & 0x3F) != 0 )
  {
    *(_QWORD *)(a3 + 48 + 8 * ((unsigned __int64)v16 >> 6)) |= ~((1LL << (v16 & 0x3F)) - 1);
  }
  v21 = v48;
  *(_WORD *)(a2 + 36) = v48;
  *(_WORD *)(a2 + 40) = v16;
  *(_QWORD *)a2 = v50;
  *(_BYTE *)(a2 + 42) = *(_BYTE *)(a6 + 2);
  *(_WORD *)(a2 + 38) = 0;
  *(_QWORD *)(a2 + 8) = a3;
  if ( (((_BYTE)a2 + 16) & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a3 + 24) = v17 ^ a3 ^ a1 ^ ((unsigned __int16)v49 | ((unsigned __int16)(16 * v21) << 16));
  if ( !*(_DWORD *)(v50 + 164) )
  {
    v41 = *(_QWORD *)v50;
    v42 = *(_DWORD *)(*(_QWORD *)v50 + 36LL);
    if ( v42 >= 0x20 )
    {
LABEL_26:
      *(_WORD *)(v50 + 176) = 0;
      goto LABEL_11;
    }
    v43 = v42 + 4;
LABEL_25:
    *(_DWORD *)(v41 + 36) = v43;
    goto LABEL_26;
  }
  v22 = *(_WORD *)(v50 + 176) + 1;
  *(_WORD *)(v50 + 176) = v22;
  if ( v22 > 0x1Cu )
  {
    v41 = *(_QWORD *)v50;
    v44 = *(_DWORD *)(*(_QWORD *)v50 + 36LL);
    if ( !v44 )
    {
      goto LABEL_26;
    }
    v43 = v44 - 4;
    goto LABEL_25;
  }
  do
  {
LABEL_11:
    v23 = *(_QWORD *)(v50 + 160);
    v24 = HIDWORD(v23) - 1;
    if ( (int)v16 > 0 )
    {
      v24 = HIDWORD(v23) + 1;
    }
    v25 = ((unsigned int)v23 + v16) | (unsigned __int64)(v24 << 32);
    v26 = *(_QWORD *)(v50 + 160);
  }
  while ( v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 160), v25, v23) );
  v27 = *(_QWORD *)v50;
  *(_DWORD *)(v50 + 168) = ++*(_DWORD *)(v27 + 32);
  v28 = NtCurrentTeb();
  HeapData_high = HIWORD(v28->HeapData);
  v30 = HeapData_high;
  v31 = (unsigned __int8)HeapData_high;
  if ( (unsigned __int8)HeapData_high == HIBYTE(HeapData_high) )
  {
    LOWORD(v30) = HIBYTE(HeapData_high);
    RandomValue32 = RtlpHeapGenerateRandomValue32(v30, v25);
    v32 = (RandomValue32 << 8) | (unsigned __int8)(RandomValue32 + 1);
  }
  else
  {
    v32 = (unsigned __int8)(HeapData_high ^ (HeapData_high + 1)) ^ HeapData_high;
  }
  HIWORD(v28->HeapData) = v32;
  v33 = (*((unsigned __int8 *)&RtlpLowFragHeapRandomData + v31) % v16) << 16;
  HIWORD(v51) = *((unsigned __int8 *)&RtlpLowFragHeapRandomData + v31) % v16;
  LOWORD(v51) = v16;
  _InterlockedOr(v47, 0);
  *(_DWORD *)(a3 + 20) = -253701952;
  *(_DWORD *)(a2 + 44) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), v51, v6);
  if ( (RtlpLowFragHeapGlobalFlags & 2) == 0 )
  {
    v34 = HIWORD(NtCurrentTeb()->HeapData);
    v35 = (unsigned __int64)(unsigned int)RtlpHeapGenerateRandomValue32(v51, v33) << 32;
    *((_QWORD *)&RtlpLowFragHeapRandomData + ((unsigned __int8)v34 >> 3)) = (v35 | (unsigned int)RtlpHeapGenerateRandomValue32(
                                                                                                   v37,
                                                                                                   v36)) & 0x7F7F7F7F7F7F7F7FLL;
  }
  v38 = NtCurrentPeb();
  SharedData = v38->SharedData;
  if ( SharedData && *SharedData )
  {
    v38 = NtCurrentPeb();
    v40 = (char *)v38->SharedData + 550;
  }
  else
  {
    v40 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v40 )
  {
    v38 = NtCurrentPeb();
    if ( (v38->TracingFlags & 1) != 0 )
    {
      LODWORD(v38) = RtlpLogHeapSubSegmentInitialize(
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a2 + 8),
                       *(unsigned __int16 *)(a2 + 36),
                       *(unsigned __int16 *)(a2 + 40),
                       *(unsigned __int8 *)(a2 + 43));
    }
  }
  return (int)v38;
}
