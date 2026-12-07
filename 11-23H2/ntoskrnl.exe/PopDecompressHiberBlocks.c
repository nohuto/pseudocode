/*
 * XREFs of PopDecompressHiberBlocks
 * Callers:
 *     PopRestoreHiberContext
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BgDisplayProgressIndicator
 *     ConsumerPeekAndConsumeBuffer
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     memset
 *     MmMapMemoryDumpMdlEx2
 *     PopCheckpointSystemSleep
 *     PopHiberCheckForDebugBreak
 *     PopInternalAddToDumpFile
 *     PopReadProducerConsumerBuffer
 *     ProducerConsumerBufferComplete
 *     ProducerConsumerCopyFromContextBuffer
 *     RtlDecompressBufferProgress
 */

__int64 __fastcall PopDecompressHiberBlocks(
        _DWORD *BugCheckParameter3,
        __int64 a2,
        char a3,
        char a4,
        void (__fastcall *a5)(_DWORD *))
{
  _DWORD *v8; // r12
  unsigned int v9; // esi
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  char *v13; // rax
  char *v14; // r13
  char *ProducerConsumerBuffer; // r12
  unsigned int v16; // edi
  char *v17; // rax
  unsigned __int64 v18; // rdx
  _QWORD *v19; // r9
  char *v20; // r8
  int v21; // eax
  unsigned __int64 v22; // rdi
  __int64 v23; // r10
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned int v26; // edi
  unsigned int v27; // ecx
  unsigned __int64 v28; // rdi
  unsigned int v29; // r9d
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rcx
  void (__fastcall *v34)(_DWORD *); // rax
  unsigned __int64 v35; // r13
  int v36; // ecx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  int v39; // eax
  _BOOL8 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned int v44; // [rsp+54h] [rbp-ACh] BYREF
  int v45; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v46; // [rsp+60h] [rbp-A0h]
  char *v47; // [rsp+68h] [rbp-98h]
  char v48[8]; // [rsp+70h] [rbp-90h] BYREF
  void (__fastcall *v49)(_DWORD *); // [rsp+78h] [rbp-88h]
  unsigned __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  _DWORD *v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  _QWORD v54[22]; // [rsp+A0h] [rbp-60h] BYREF
  char v55[128]; // [rsp+150h] [rbp+50h] BYREF

  v49 = a5;
  memset(v54, 0, sizeof(v54));
  v8 = qword_140C3CE98;
  v9 = 0;
  *(_DWORD *)v48 = 0;
  v51 = 0LL;
  v45 = 0;
  v46 = qword_140C3CE98;
  while ( 1 )
  {
    PopHiberCheckForDebugBreak();
    if ( !qword_140C3D4F8 && BugCheckParameter3[48] == KeGetCurrentPrcb()->Number && byte_140C3CE40 )
    {
      qword_140C3D4F8 = KeQueryPerformanceCounter(0LL).QuadPart;
    }
    if ( BugCheckParameter3[48] == KeGetCurrentPrcb()->Number
      && !byte_140C3CE41
      && (!byte_140C3CE40 || (unsigned int)dword_140C3CE24 > 0x640) )
    {
      v11 = __rdtsc();
      if ( byte_140D18258 )
      {
        BgDisplayProgressIndicator(1);
        byte_140C6AC41 = 1;
      }
      v12 = __rdtsc();
      qword_140C3D4E0 += (((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12) - v11;
    }
    v44 = 4;
    v13 = ConsumerPeekAndConsumeBuffer((__int64)v8, &v44, a3, v10, a2);
    v14 = v13;
    if ( !v13 )
    {
      break;
    }
    ProducerConsumerBuffer = PopReadProducerConsumerBuffer(v13, 4u, v48, v8, a2, 1);
    v16 = 8 * (unsigned __int8)*(_DWORD *)ProducerConsumerBuffer;
    v17 = PopReadProducerConsumerBuffer(v14 + 4, v16, v55, v46, a2, 1);
    v19 = &v54[6];
    v20 = v17;
    v21 = *(_DWORD *)ProducerConsumerBuffer;
    v47 = &v14[v16 + 4];
    v22 = 0LL;
    if ( (_BYTE)v21 )
    {
      v23 = (unsigned __int8)v21;
      do
      {
        v24 = *(_QWORD *)v20 >> 4;
        v18 = v24 + (*(_QWORD *)v20 & 0xFLL) + 1;
        v22 += (*(_QWORD *)v20 & 0xFLL) + 1;
        while ( v24 < v18 )
        {
          *v19++ = v24++;
        }
        v20 += 8;
        --v23;
      }
      while ( v23 );
    }
    if ( v22 > (unsigned int)BugCheckParameter3[71] )
    {
      PopCheckpointSystemSleep(31);
      PopInternalAddToDumpFile((__int64)BugCheckParameter3, 0x1C8u, 0LL);
      KeBugCheckEx(0xA0u, 0x107uLL, 0xAuLL, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    v25 = *(_QWORD *)(a2 + 8);
    v26 = (_DWORD)v22 << 12;
    v53 = v26;
    v54[0] = 0LL;
    LODWORD(v54[1]) = (unsigned __int16)(8 * (((unsigned __int64)v26 >> 12) + 6));
    v54[4] = 0LL;
    v54[5] = v26;
    MmMapMemoryDumpMdlEx2(v25, v18, (__int64)v54, 1);
    v27 = (*(_DWORD *)ProducerConsumerBuffer >> 8) & 0x3FFFFF;
    v50 = __rdtsc();
    v52 = v46 + 12;
    if ( v27 == v26 )
    {
      v8 = v46;
      ProducerConsumerCopyFromContextBuffer((char *)v54[3], v26, (__int64)v46, v47);
      *(_QWORD *)(a2 + 72) = __rdtsc() + *(_QWORD *)(a2 + 72) - v50;
      v28 = __rdtsc();
      ProducerConsumerBufferComplete((__int64)v8, (__int64)(v8 + 12), (int)v14, v44);
      *(_QWORD *)(a2 + 80) = __rdtsc() + *(_QWORD *)(a2 + 80) - v28;
    }
    else
    {
      ProducerConsumerCopyFromContextBuffer(*(char **)(a2 + 24), v27, (__int64)v46, v47);
      v29 = v44;
      v30 = (__int64)v52;
      v47 = (char *)__rdtsc();
      v31 = v46;
      *(_QWORD *)(a2 + 72) = &v47[*(_QWORD *)(a2 + 72) - v50];
      ProducerConsumerBufferComplete((__int64)v31, v30, (int)v14, v29);
      v32 = __rdtsc();
      v33 = (((unsigned __int64)HIDWORD(v32) << 32) | (unsigned int)v32) + *(_QWORD *)(a2 + 80) - (_QWORD)v47;
      v34 = v49;
      *(_QWORD *)(a2 + 80) = v33;
      if ( v34 )
      {
        v34(BugCheckParameter3);
        v51 = qword_140C3D4D0;
      }
      v35 = __rdtsc();
      v36 = RtlDecompressBufferProgress(
              *((_WORD *)PopCompressMethodMap + ((unsigned __int64)*(unsigned int *)ProducerConsumerBuffer >> 30)),
              (_BYTE *)v54[3],
              v26,
              *(unsigned __int8 **)(a2 + 24),
              (*(_DWORD *)ProducerConsumerBuffer >> 8) & 0x3FFFFF,
              &v45,
              *(_QWORD *)(a2 + 16),
              (__int64)v49,
              (__int64)BugCheckParameter3);
      v37 = __rdtsc();
      if ( v36 < 0 || v45 != v26 )
      {
        BugCheckParameter3[47] = -1073741246;
        PopCheckpointSystemSleep(31);
        PopInternalAddToDumpFile((__int64)BugCheckParameter3, 0x1C8u, 0LL);
        KeBugCheckEx(0xA0u, 0x107uLL, 0xAuLL, (ULONG_PTR)BugCheckParameter3, 0LL);
      }
      v38 = v37 + *(_QWORD *)(a2 + 64) - v35;
      *(_QWORD *)(a2 + 64) = v38;
      if ( v49 )
      {
        *(_QWORD *)(a2 + 64) = v51 + v38 - qword_140C3D4D0;
      }
      v39 = *(_DWORD *)ProducerConsumerBuffer;
      v8 = v46;
      v40 = (v39 & 0xC0000000) >= 0x80000000;
      v41 = v37 - (_QWORD)v47;
      *(_QWORD *)(a2 + 8 * v40 + 104) += v53;
      *(_QWORD *)(a2 + 8 * v40 + 88) += v41;
    }
    if ( !a4 )
    {
      return v9;
    }
  }
  return (unsigned int)-2147483614;
}
