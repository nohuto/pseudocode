/*
 * XREFs of EtwpCompressBuffer
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpGetNextEventOffsetType
 *     EtwpRotateCompressionTarget
 *     EtwpRotateCompressionTargetIfNeeded
 *     EtwpUpdateEventsLostCount
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     RtlCompressBuffer
 */

__int64 __fastcall EtwpCompressBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // r14d
  unsigned int v5; // esi
  ULONG v6; // edi
  NTSTATUS v7; // edx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r12
  ULONG CompressedBufferSize; // r9d
  unsigned int v13; // ecx
  unsigned int v14; // edi
  int NextEventOffsetType; // edx
  ULONG v16; // r10d
  PVOID *v17; // rcx
  unsigned int v18; // ebx
  PVOID *v19; // r9
  PVOID *v20; // rax
  ULONG v21; // eax
  ULONG v23; // eax
  ULONG v24; // [rsp+40h] [rbp-28h]
  ULONG v25; // [rsp+44h] [rbp-24h]
  __int64 v26; // [rsp+48h] [rbp-20h]
  __int64 v27; // [rsp+50h] [rbp-18h]
  ULONG FinalCompressedSize; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+58h] BYREF
  int v31; // [rsp+C8h] [rbp+60h]

  FinalCompressedSize = 0;
  v30 = 0;
  v3 = a1;
  if ( *(_DWORD *)(a2 + 8) <= *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)(a2 + 8);
  }
  else
  {
    v4 = *(_DWORD *)(a2 + 4);
  }
  v5 = 72;
  if ( (unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() && (v4 < 0x48 || v4 > *(_DWORD *)(v3 + 4)) )
  {
    return (unsigned int)-1073741566;
  }
  v6 = v4 - 72;
  if ( v4 == 72 )
  {
    return 0;
  }
  EtwpRotateCompressionTargetIfNeeded(v3);
  while ( 1 )
  {
    v8 = *(_QWORD *)(v3 + 1152);
    if ( !v8 )
    {
      break;
    }
    v9 = *(unsigned int *)(v8 + 8);
    v10 = *(_QWORD *)(v3 + 1152);
    v11 = (unsigned int)v9;
    CompressedBufferSize = *(_DWORD *)(v3 + 4) - *(_DWORD *)(v10 + 8) - 72;
    v24 = CompressedBufferSize;
    if ( *(_DWORD *)(v10 + 8) == 72 || v6 < *(_DWORD *)(v3 + 1172) * CompressedBufferSize )
    {
      v7 = RtlCompressBuffer(
             3u,
             (PUCHAR)(a2 + v5),
             v6,
             (PUCHAR)(v9 + 72 + v10),
             CompressedBufferSize,
             0,
             &FinalCompressedSize,
             *(PVOID *)(v3 + 1160));
      if ( v7 >= 0 )
      {
        *(_OWORD *)(v11 + v10) = *(_OWORD *)a2;
        *(_OWORD *)(v11 + v10 + 16) = *(_OWORD *)(a2 + 16);
        *(_OWORD *)(v11 + v10 + 32) = *(_OWORD *)(a2 + 32);
        *(_OWORD *)(v11 + v10 + 48) = *(_OWORD *)(a2 + 48);
        *(_QWORD *)(v11 + v10 + 64) = *(_QWORD *)(a2 + 64);
        v23 = FinalCompressedSize;
        *(_QWORD *)(v11 + v10 + 24) = 0LL;
        *(_DWORD *)(v11 + v10) = v23 + 72;
        *(_DWORD *)(v11 + v10 + 8) = v6 + 72;
        *(_DWORD *)(v11 + v10 + 4) = v6 + 72;
        *(_DWORD *)(v11 + v10 + 12) = 0;
        *(_DWORD *)(v11 + v10 + 44) = 3;
        *(_DWORD *)(*(_QWORD *)(v3 + 1152) + 8LL) += 72;
        *(_DWORD *)(*(_QWORD *)(v3 + 1152) + 8LL) += FinalCompressedSize;
        return (unsigned int)v7;
      }
    }
    LOBYTE(v13) = 1;
    v31 = 1;
    if ( *(_DWORD *)(v3 + 1176) )
    {
      v27 = v3 + 1160;
      v26 = v3 + 1160;
      do
      {
        v14 = v5 + (v6 >> v13);
        NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a2, v5, &v30);
        if ( !NextEventOffsetType )
        {
          goto LABEL_23;
        }
        v17 = (PVOID *)v26;
        v18 = v5;
        v19 = (PVOID *)v27;
        do
        {
          v20 = v17;
          v26 = (__int64)v17;
          if ( v18 + v30 > v14 )
          {
            break;
          }
          v18 = v30 + v16 + v5;
          NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a2, v18, &v30, v19);
          v17 = v19;
          v20 = v19;
          v26 = (__int64)v19;
        }
        while ( NextEventOffsetType );
        v3 = a1;
        v25 = v16;
        if ( v16 )
        {
          if ( RtlCompressBuffer(
                 3u,
                 (PUCHAR)(a2 + v5),
                 v16,
                 (PUCHAR)(v11 + v10 + 72),
                 v24,
                 0,
                 &FinalCompressedSize,
                 *v20) >= 0 )
          {
            *(_OWORD *)(v11 + v10) = *(_OWORD *)a2;
            *(_OWORD *)(v11 + v10 + 16) = *(_OWORD *)(a2 + 16);
            *(_OWORD *)(v11 + v10 + 32) = *(_OWORD *)(a2 + 32);
            *(_OWORD *)(v11 + v10 + 48) = *(_OWORD *)(a2 + 48);
            *(_QWORD *)(v11 + v10 + 64) = *(_QWORD *)(a2 + 64);
            v21 = FinalCompressedSize;
            *(_QWORD *)(v11 + v10 + 24) = 0LL;
            *(_DWORD *)(v11 + v10) = v21 + 72;
            *(_DWORD *)(v11 + v10 + 8) = v25 + 72;
            *(_DWORD *)(v11 + v10 + 4) = v25 + 72;
            *(_DWORD *)(v11 + v10 + 12) = 0;
            *(_DWORD *)(v11 + v10 + 44) = 3;
            *(_DWORD *)(*(_QWORD *)(a1 + 1152) + 8LL) += 72;
            v5 += v25;
            *(_DWORD *)(*(_QWORD *)(a1 + 1152) + 8LL) += FinalCompressedSize;
            break;
          }
          v13 = ++v31;
        }
        else
        {
LABEL_23:
          if ( *(_DWORD *)(*(_QWORD *)(v3 + 1152) + 8LL) != 72 )
          {
            break;
          }
          if ( !NextEventOffsetType )
          {
            ++*(_DWORD *)(v3 + 252);
            return (unsigned int)-1073741566;
          }
          EtwpUpdateEventsLostCount(v3);
          v5 += v30;
          if ( v5 == v4 )
          {
            return 0;
          }
          if ( v5 > v4 )
          {
            return (unsigned int)-1073741566;
          }
          v13 = v31;
          v26 = v3 + 1160;
        }
        v6 = v4 - v5;
      }
      while ( v13 <= *(_DWORD *)(v3 + 1176) );
    }
    v6 = v4 - v5;
    EtwpRotateCompressionTarget(v3);
  }
  ++*(_DWORD *)(v3 + 252);
  return 3221225495LL;
}
