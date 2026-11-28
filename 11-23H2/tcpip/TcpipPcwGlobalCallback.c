/*
 * XREFs of TcpipPcwGlobalCallback @ 0x1C013D370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C0143894 (TcpQueryRscPerformanceCounters.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0157230 (UdpQueryUroPerformanceCounters.c)
 */

__int64 __fastcall TcpipPcwGlobalCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // r11
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rbx
  bool v25; // zf
  _QWORD *v26; // rax
  struct _PCW_BUFFER *v27; // rcx
  struct _PCW_DATA v29; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 24) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 24), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_10:
    v27 = *(struct _PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 320;
    return (unsigned int)PcwAddInstance(
                           v27,
                           (PCUNICODE_STRING)(v2 + 24),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x140uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
    v9 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    v10 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    v11 = ActiveProcessorCount;
    if ( ActiveProcessorCount )
    {
      v12 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
      v13 = (char *)TcpipGlobalCounters + 16;
      v14 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
      v15 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130);
      v16 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128);
      v17 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
      v18 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
      v19 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
      v20 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8);
      *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v11;
      v21 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
      do
      {
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) += *(v13 - 2);
        v10 += *(v13 - 1);
        v22 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v10;
        v9 += *v13;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v9;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v13[1] + v22;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) += v13[2];
        v8 += v13[3];
        v23 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v8;
        v21 += v13[4];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v21;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v13[5] + v23;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += v13[6];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += v13[7];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += v13[8];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) += v13[9];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) += v13[10];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) += v13[15];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) += v13[16];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) += v13[17];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) += v13[18];
        v20 += v13[19];
        v24 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8);
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v20;
        v19 += v13[20];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v19;
        v18 += v13[21];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = v18;
        v17 += v13[22];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v17;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v13[11] + v24;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) += v13[12];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) += v13[13];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) += v13[14];
        v16 += v13[27];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v16;
        v15 += v13[28];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v15;
        v14 += v13[29];
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v14;
        v12 += v13[30];
        v13 += 40;
        v25 = (*(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10))-- == 1LL;
        *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = v12;
      }
      while ( !v25 );
      v3 = *(_QWORD *)v2;
    }
    else
    {
      v21 = *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    }
    v26 = TcpipGlobalInterlockedCounters;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = *((_QWORD *)TcpipGlobalInterlockedCounters + 5)
                                                                         + v8;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v26[6] + v21;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v26[1] + v10;
    *(_QWORD *)(((unsigned __int64)&v29 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v26[2] + v9;
    TcpQueryRscPerformanceCounters(v2 + 280, v2 + 288);
    UdpQueryUroPerformanceCounters(v2 + 264, v2 + 272);
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_10;
  }
  return v5;
}
