/*
 * XREFs of RtlpFreeHeapInternal
 * Callers:
 *     RtlFreeHeap
 *     RtlpHpFreeWithExceptionProtection
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlGetCurrentServiceSessionId
 *     RtlNtStatusToDosError
 *     RtlpCallInterceptRoutine
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpGetHeapProtection
 *     RtlpGetReservedBlockSize
 *     RtlpHpExtrasGet
 *     RtlpHpLargeAllocSize
 *     RtlpHpLargeFree
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpMetadataHeapCtxGet
 *     RtlpHpSegGetDescriptorValidateSafe
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSizeHeap
 *     RtlpHpSizeHeapInternal
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpVsChunkSize
 *     RtlpHpVsContextFree
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpProbeUserBufferSafe
 *     RtlpValidateLFHBlock
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall RtlpFreeHeapInternal(__int64 a1, unsigned __int64 a2, int a3, __int64 *a4, _WORD *a5)
{
  int v5; // edi
  unsigned __int64 v8; // rsi
  unsigned __int64 v10; // rbp
  int v11; // ebp
  int v12; // ecx
  int v13; // ebp
  _WORD *v14; // rbx
  unsigned __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rbx
  unsigned __int64 v18; // r15
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // al
  char v22; // cl
  char v23; // cl
  unsigned __int64 v24; // r9
  unsigned int v25; // r10d
  unsigned int v26; // edx
  int v27; // r11d
  __int64 v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // rax
  char v31; // cl
  unsigned __int64 v32; // rdx
  int v33; // r8d
  __int64 v34; // r8
  unsigned int v35; // edx
  unsigned __int64 v36; // r8
  __int16 v37; // ax
  int v38; // ecx
  BOOL v39; // r8d
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // r14
  __int16 v42; // ax
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rbx
  unsigned __int64 DescriptorValidateSafe; // rax
  char v47; // cl
  unsigned __int64 v48; // rdx
  char v49; // cl
  unsigned __int64 v50; // rdx
  int v51; // ebp
  _DWORD *SharedData; // rcx
  _BYTE *v53; // rcx
  unsigned int v54; // ebx
  __int64 v56; // r8
  __int64 v57; // r9
  signed __int64 v58; // rax
  signed __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  _BYTE *v62; // rcx
  int v63; // eax
  __int64 v64; // r8
  _BYTE *v65; // rcx
  bool v66; // zf
  char *v67; // rbx
  unsigned __int8 v68; // al
  char v69; // cl
  struct _TEB *v70; // rbx
  int v71; // edx
  __int64 v72; // rax
  unsigned __int16 v73; // dx
  int v74; // eax
  int v75; // eax
  unsigned __int16 v76; // ax
  __int64 v77; // rcx
  struct _TEB *v78; // rbx
  ULONG *v79; // rcx
  int v80; // ecx
  signed __int32 *v81; // rbx
  unsigned int v82; // edx
  __int64 v83; // rax
  __int64 v84; // r14
  __int64 v85; // rdx
  _BYTE *v86; // rcx
  unsigned int v87; // r9d
  int v88; // r8d
  signed __int32 v89; // ebx
  signed __int32 *v90; // rdx
  __int128 *v91; // r8
  _QWORD *v92; // rax
  int v93; // r8d
  unsigned int v94; // edx
  signed __int64 *v95; // rcx
  int v96; // eax
  signed __int32 *v97; // rbx
  int v98; // eax
  volatile __int64 *v99; // r8
  unsigned int v100; // r9d
  unsigned int v101; // edx
  _DWORD *v102; // rbp
  __int128 *v103; // rcx
  _QWORD *v104; // rdx
  __int64 v105; // rbp
  unsigned __int16 ReservedBlockSize; // ax
  _DWORD *v107; // rcx
  ULONG HeapProtection; // eax
  int v109; // r9d
  signed __int64 v110; // rtt
  __int128 *v111; // rcx
  signed __int32 v112; // eax
  __int128 **v113; // r9
  __int64 v114; // rax
  __int128 *v115; // rdx
  __int128 **v116; // rcx
  signed __int32 v117; // eax
  unsigned __int16 *v118; // r9
  int v119; // r8d
  __int64 v120; // rax
  signed __int64 v121; // rdx
  unsigned __int16 *v122; // rcx
  __int128 *v123; // rcx
  signed __int32 v124[8]; // [rsp+0h] [rbp-B8h] BYREF
  PULONG OldProtection; // [rsp+20h] [rbp-98h]
  volatile __int64 *v126; // [rsp+30h] [rbp-88h]
  unsigned int v127; // [rsp+38h] [rbp-80h]
  signed __int32 *v128; // [rsp+48h] [rbp-70h]
  __int64 v129; // [rsp+50h] [rbp-68h]
  int v130; // [rsp+58h] [rbp-60h]
  unsigned int v131; // [rsp+60h] [rbp-58h] BYREF
  ULONG v132; // [rsp+64h] [rbp-54h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-50h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-48h] BYREF
  __int128 v135; // [rsp+80h] [rbp-38h] BYREF
  unsigned __int64 v136; // [rsp+C0h] [rbp+8h] BYREF

  v5 = 0;
  v8 = a2;
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    if ( (RtlpHpAppCompatFlags & 2) != 0 && a2 )
    {
      v128 = *(signed __int32 **)(a2 - 16);
      v8 = a2 - (_QWORD)v128;
    }
    else
    {
      v128 = 0LL;
    }
    if ( a3 )
    {
      if ( a3 == 8 )
      {
        LODWORD(v10) = 2;
      }
      else
      {
        LODWORD(v10) = a3 & 1;
        if ( (a3 & 8) != 0 )
        {
          LODWORD(v10) = v10 | 2;
        }
        if ( (a3 & 4) != 0 )
        {
          LODWORD(v10) = v10 | 0x80000000;
        }
        if ( (a3 & 0x100) != 0 )
        {
          LODWORD(v10) = v10 | 0x100;
        }
        if ( (a3 & 0xE00) != 0 )
        {
          LODWORD(v10) = a3 & 0xE00 | v10;
        }
        if ( (a3 & 0x10) != 0 )
        {
          LODWORD(v10) = v10 | 0x2000000;
        }
        if ( (a3 & 2) != 0 )
        {
          LODWORD(v10) = v10 | 0x1000000;
        }
      }
    }
    v11 = *(_DWORD *)(a1 + 20) | v10;
    v12 = *(_DWORD *)(a1 + 220);
    v13 = v11 & 0x11000001;
    if ( v12 && v12 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread) )
    {
      v13 |= 1u;
    }
    v14 = a5;
    v15 = 0LL;
    if ( !a5 )
    {
      if ( a4 )
      {
        *a4 = RtlpHpSizeHeapInternal(a1, v8, v13, 0LL);
      }
LABEL_42:
      if ( (v13 & 0x1000000) == 0 )
      {
        if ( *(_DWORD *)(a1 + 24) )
        {
          if ( (v15 || (v15 = RtlpHpExtrasGet(a1, v8, v13, a4)) != 0) && v15 != -1LL )
          {
            v69 = *(_BYTE *)(v15 + 2);
            if ( (v69 & 0xF) != 0 && (int)RtlpCallInterceptRoutine(v69 & 0xF, (HANDLE)a1, v8, 3, v15 + 16) < 0 )
            {
              goto LABEL_159;
            }
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 20) & 0x10000000) != 0 && RtlpHpSizeHeap(a1, v8, v13) == -1 )
      {
        RtlpLogHeapFailure(9, a1, v8, 0LL, 0LL, 0LL);
LABEL_159:
        LODWORD(v136) = 0;
        goto LABEL_160;
      }
      if ( (_WORD)v8 )
      {
        v43 = 0;
      }
      else
      {
        v61 = RtlCSparseBitmapBitmaskRead((__int64)&::BaseAddress, 2 * ((v8 - qword_180188A88) >> 20));
        if ( !v61 || (v43 = v61 - 1, v43 == 2) )
        {
          v51 = RtlpHpLargeFree(a1, v8, v13) != 0;
          LODWORD(v136) = v51;
          if ( RtlGetCurrentServiceSessionId() )
          {
            v62 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v62 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v62 && (NtCurrentPeb()->TracingFlags & 1) != 0 && v51 )
          {
            RtlpLogHeapFreeEvent(a1, v8, 3);
            goto LABEL_63;
          }
LABEL_62:
          LODWORD(v136) = v51;
          if ( !v51 )
          {
LABEL_160:
            NtCurrentTeb()->LastStatusValue = -1073741811;
            v70 = NtCurrentTeb();
            v70->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
            return (unsigned int)v136;
          }
LABEL_63:
          if ( a4 )
          {
            *a4 -= (__int64)v128;
          }
          if ( (dword_1801881E8 & 1) != 0 && (dword_1801881E8 & 2) != 0 )
          {
            if ( NtCurrentPeb()->ProcessHeap )
            {
              v135 = RtlpHpEnvHandle;
              if ( a1 != *(_QWORD *)RtlpHpMetadataHeapCtxGet(&v135) )
              {
                RtlpHpStackTraceRemoveStack(a1, v8);
              }
            }
          }
          return (unsigned int)v136;
        }
      }
      v44 = 192LL * v43;
      v45 = v44 + a1 + 320;
      if ( (RtlpHpAppCompatFlags & 1) != 0 )
      {
        DescriptorValidateSafe = RtlpHpSegGetDescriptorValidateSafe(v44 + a1 + 320, v8);
      }
      else if ( (RtlpHpHeapGlobals ^ v45 ^ *(_QWORD *)((*(_QWORD *)v45 & v8) + 0x10) ^ *(_QWORD *)v45 & v8) == 0xA2E64EADA2E64EADuLL )
      {
        DescriptorValidateSafe = (*(_QWORD *)v45 & v8)
                               + 32
                               * ((unsigned __int64)((unsigned int)v8 - (*(_DWORD *)v45 & (unsigned int)v8)) >> *(_BYTE *)(v45 + 8));
      }
      else
      {
        DescriptorValidateSafe = 0LL;
      }
      if ( DescriptorValidateSafe )
      {
        v47 = *(_BYTE *)(DescriptorValidateSafe + 24);
        if ( (v47 & 1) != 0 )
        {
          if ( (v47 & 2) != 0 )
          {
            if ( (v47 & 0xCu) >= 8 || (((1 << *(_BYTE *)(v45 + 8)) - 1) & v8) == 0 )
            {
LABEL_56:
              v50 = (DescriptorValidateSafe & *(_QWORD *)v45)
                  + ((__int64)(DescriptorValidateSafe - (DescriptorValidateSafe & *(_QWORD *)v45)) >> 5 << *(_BYTE *)(v45 + 8));
              if ( v8 <= v50 )
              {
                RtlpHpSegPageRangeShrink(v45, DescriptorValidateSafe, 0, v13);
                v51 = 1;
                if ( RtlGetCurrentServiceSessionId() )
                {
                  v65 = (char *)NtCurrentPeb()->SharedData + 550;
                }
                else
                {
                  v65 = (_BYTE *)(&SharedUserData + 896);
                }
                if ( *v65 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
                {
                  RtlpLogHeapFreeEvent(*(_QWORD *)(v45 + 56), v8, 3);
                }
              }
              else
              {
                if ( (*(_BYTE *)(DescriptorValidateSafe + 24) & 0xC) == 8 )
                {
                  v51 = RtlpHpLfhSubsegmentFreeBlock(*(_QWORD *)(v45 + 24), v50, v8, v13);
                }
                else
                {
                  v51 = RtlpHpVsContextFree(*(_QWORD *)(v45 + 32), v50, v8, v13, &v131);
                  v5 = 1;
                  if ( v51 )
                  {
                    v56 = *(_QWORD *)(v45 + 24);
                    if ( v131 <= (unsigned int)*(unsigned __int16 *)(v56 + 60) - 16 )
                    {
                      v57 = 8LL * RtlpLfhBucketIndexMap[(unsigned __int64)(v131 + 15) >> 4] + 128;
                      if ( (*(_QWORD *)(v56 + v57) & 1) != 0 )
                      {
                        do
                        {
                          v126 = *(volatile __int64 **)(v57 + v56);
                          v58 = (signed __int64)v126;
                          v59 = (signed __int64)v126;
                          if ( ((unsigned __int8)v126 & 1) == 0 )
                          {
                            break;
                          }
                          if ( WORD1(v126) > 1u )
                          {
                            --WORD1(v126);
                            v59 = (signed __int64)v126;
                          }
                        }
                        while ( v58 != _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + v57), v59, v58) );
                      }
                    }
                  }
                }
                SharedData = NtCurrentPeb()->SharedData;
                if ( SharedData && *SharedData )
                {
                  v53 = (char *)NtCurrentPeb()->SharedData + 550;
                }
                else
                {
                  v53 = (_BYTE *)(&SharedUserData + 896);
                }
                if ( *v53 && (NtCurrentPeb()->TracingFlags & 1) != 0 && v51 )
                {
                  RtlpLogHeapFreeEvent(*(_QWORD *)(v45 + 56), v8, v5 + 2);
                }
              }
              goto LABEL_62;
            }
          }
          else
          {
            v48 = -32LL * *(unsigned __int8 *)(DescriptorValidateSafe + 31) + DescriptorValidateSafe;
            v49 = *(_BYTE *)(v48 + 24);
            if ( (v49 & 3) == 3 && (v49 & 0xCu) >= 8 )
            {
              DescriptorValidateSafe += -32LL * *(unsigned __int8 *)(DescriptorValidateSafe + 31);
              if ( v48 )
              {
                goto LABEL_56;
              }
            }
          }
        }
      }
      RtlpLogHeapFailure(9, *(_QWORD *)(v45 + 56), v8, 0LL, 0LL, 0LL);
      v51 = 0;
      goto LABEL_62;
    }
    v15 = -1LL;
    if ( (_WORD)v8 )
    {
      v16 = 0;
    }
    else
    {
      v60 = RtlCSparseBitmapBitmaskRead((__int64)&::BaseAddress, 2 * ((v8 - qword_180188A88) >> 20));
      if ( !v60 || (v16 = v60 - 1, v16 == 2) )
      {
        v40 = RtlpHpLargeAllocSize(a1, v8, v13, (int *)&v136);
        goto LABEL_33;
      }
    }
    v17 = a1 + 192LL * v16;
    v18 = v17 + 320;
    if ( (RtlpHpAppCompatFlags & 1) != 0 )
    {
      v20 = RtlpHpSegGetDescriptorValidateSafe(v17 + 320, v8);
    }
    else
    {
      v19 = *(_QWORD *)v18 & v8;
      if ( (RtlpHpHeapGlobals ^ v18 ^ *(_QWORD *)(v19 + 0x10) ^ v19) == 0xA2E64EADA2E64EADuLL )
      {
        v20 = v19 + 32 * ((unsigned __int64)(unsigned int)(v8 - v19) >> *(_BYTE *)(v17 + 328));
      }
      else
      {
        v20 = 0LL;
      }
    }
    if ( !v20 )
    {
      goto LABEL_148;
    }
    v21 = *(_BYTE *)(v20 + 24);
    if ( (v21 & 1) == 0 )
    {
      goto LABEL_148;
    }
    if ( (v21 & 2) != 0 )
    {
      if ( (v21 & 0xCu) < 8 && (((1 << *(_BYTE *)(v17 + 328)) - 1) & v8) != 0 )
      {
        goto LABEL_148;
      }
    }
    else
    {
      v20 += -32LL * *(unsigned __int8 *)(v20 + 31);
      v22 = *(_BYTE *)(v20 + 24);
      if ( (v22 & 3) != 3 || (v22 & 0xCu) < 8 || !v20 )
      {
        goto LABEL_148;
      }
    }
    v23 = *(_BYTE *)(v17 + 328);
    v24 = (v20 & *(_QWORD *)v18) + ((v20 - (v20 & *(_QWORD *)v18)) >> 5 << v23);
    if ( v8 <= v24 )
    {
      if ( (*(_WORD *)(v20 + 8) & 1) != 0 )
      {
        _InterlockedOr(v124, 0);
        v23 = *(_BYTE *)(v17 + 328);
        v63 = 1;
      }
      else
      {
        v63 = 0;
      }
      v64 = *(unsigned __int8 *)(v20 + 31);
      LODWORD(v136) = v63;
      v40 = (v64 << v23) - *(unsigned int *)(v20 + 4);
    }
    else if ( (*(_BYTE *)(v20 + 24) & 0xC) == 8 )
    {
      v25 = (unsigned int)v24 >> 12;
      v26 = *(_DWORD *)(v24 + 40) ^ qword_180187F48 ^ ((unsigned int)v24 >> 12);
      v27 = (unsigned __int16)v26;
      v28 = *(_QWORD *)(*(_QWORD *)(v17 + 344)
                      + 8LL * RtlpLfhBucketIndexMap[(unsigned __int64)((unsigned int)(unsigned __int16)v26 + 15) >> 4]
                      + 128);
      v29 = v8 - HIWORD(v26) - v24;
      v30 = *(unsigned int *)(v28 + 72);
      v31 = *(_BYTE *)(v28 + 76);
      if ( (_DWORD)v30 )
      {
        v32 = (v30 * (unsigned __int64)v29) >> v31;
        v33 = v29 - v32 * v27;
      }
      else
      {
        LODWORD(v32) = v29 >> v31;
        v33 = ((1 << v31) - 1) & v29;
      }
      if ( v33 )
      {
        v40 = -1LL;
      }
      else
      {
        v34 = *(_QWORD *)(v24 + 8 * ((unsigned __int64)(unsigned int)(2 * v32) >> 6) + 48) >> ((2 * v32) & 0x3F);
        if ( (v34 & 1) != 0 )
        {
          v35 = (unsigned __int16)qword_180187F48 ^ (unsigned __int16)(*(_WORD *)(v24 + 40) ^ v25);
          if ( (v34 & 2) != 0 )
          {
            v36 = (unsigned __int16)qword_180187F48 ^ (unsigned __int64)(unsigned __int16)(*(_WORD *)(v24 + 40) ^ v25);
            v37 = *(_WORD *)(v36 + v8 - 2);
            v38 = v37 & 0x4000;
            if ( (v37 & 0x4000) != 0 )
            {
              _InterlockedOr(v124, 0);
              v37 = *(_WORD *)(v36 + v8 - 2);
            }
            v39 = v38 != 0;
            if ( v37 < 0 )
            {
              --v35;
            }
            else
            {
              v35 -= v37 & 0x3FFF;
            }
          }
          else
          {
            v39 = 0;
          }
          LODWORD(v136) = v39;
          v40 = v35;
        }
        else
        {
          v40 = -1LL;
        }
      }
    }
    else
    {
      v40 = RtlpHpVsChunkSize(*(_QWORD *)(v17 + 352), v8, v19, (int *)&v136);
    }
    v14 = a5;
LABEL_33:
    if ( v40 != -1LL )
    {
      if ( a4 )
      {
        *a4 = v40;
      }
      if ( (_DWORD)v136 )
      {
        v41 = v40 + v8;
        if ( (v13 & 0x10000000) != 0 )
        {
          v41 += 16LL;
        }
        v15 = (v41 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v15 )
        {
          v42 = *(_WORD *)v15;
LABEL_41:
          *v14 = v42;
          goto LABEL_42;
        }
      }
      else
      {
        v15 = 0LL;
      }
LABEL_87:
      v42 = 0;
      goto LABEL_41;
    }
LABEL_148:
    v14 = a5;
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
LABEL_127:
    v68 = RtlpFreeHeap(a1, a3 | 2u, v10, (char *)v8);
    v54 = v68;
    if ( v68 )
    {
      goto LABEL_128;
    }
    return v54;
  }
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
  {
    v10 = (unsigned __int64)RtlpProbeUserBufferSafe(a1, a2);
    v136 = v10;
  }
  else
  {
    if ( (a2 & 0xF) != 0 )
    {
      RtlpLogHeapFailure(9, a1, a2, 0LL, 0LL, 0LL);
LABEL_123:
      v136 = 0LL;
      goto LABEL_124;
    }
    v10 = a2 - 16;
    v136 = a2 - 16;
    _m_prefetchw((const void *)(a2 - 16));
    if ( *(_BYTE *)(a2 - 16 + 15) == 5 )
    {
      v10 -= 16LL * *(unsigned __int8 *)(v10 + 14);
      v136 = v10;
    }
    if ( (*(_BYTE *)(v10 + 15) & 0x3F) == 0 )
    {
      RtlpLogHeapFailure(8, a1, v10, 0LL, 0LL, 0LL);
      v10 = 0LL;
      goto LABEL_123;
    }
  }
LABEL_124:
  if ( !v10 )
  {
    goto LABEL_203;
  }
  v66 = *(_BYTE *)(v8 - 1) == 5;
  v67 = (char *)(v10 + 15);
  v126 = (volatile __int64 *)(v10 + 15);
  if ( v66 )
  {
    if ( *v67 >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 124) )
      {
        goto LABEL_183;
      }
      v71 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v10 + 8);
      if ( HIBYTE(v71) == ((unsigned __int8)v71 ^ (unsigned __int8)(((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v10 + 8)) >> 8) ^ BYTE2(v71))) )
      {
        goto LABEL_183;
      }
    }
    else if ( RtlpValidateLFHBlock(a1, v10) )
    {
LABEL_183:
      if ( *v67 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v74 = *(_DWORD *)(v10 + 8);
          v130 = v74;
          if ( (v74 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v130 = *(_DWORD *)(a1 + 136) ^ v74;
          }
          v73 = v130;
        }
        else
        {
          v73 = *(_WORD *)(v10 + 8);
        }
      }
      else
      {
        if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v10 + 8) ^ a1 ^ (v10 >> 4)) )
        {
          v72 = 0LL;
        }
        else
        {
          v72 = *(_QWORD *)(v10
                          - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v10 + 8) ^ (unsigned int)a1 ^ (unsigned int)(v10 >> 4)) >> 12));
        }
        v73 = *(_WORD *)(v72 + 36);
      }
      if ( *v67 == 4 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v75 = *(_DWORD *)(v10 + 8);
          v130 = v75;
          if ( (v75 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v130 = *(_DWORD *)(a1 + 136) ^ v75;
          }
          v76 = v130;
        }
        else
        {
          v76 = *(_WORD *)(v10 + 8);
        }
        v77 = v73 + *(_QWORD *)(v10 - 16) - v76;
      }
      else
      {
        v77 = 16LL * v73;
      }
      if ( v77 + v10 < v8 )
      {
        goto LABEL_202;
      }
      if ( (a3 & 0x3C000102) != 0 )
      {
        goto LABEL_126;
      }
      v79 = *(_BYTE *)(v8 - 1) == 5 ? (ULONG *)(v8 - 16LL * *(unsigned __int8 *)(v8 - 16 + 14)) : 0LL;
      OldProtection = v79;
      v80 = *(_DWORD *)(v8 - 8);
      v126 = (volatile __int64 *)(v10 + 15);
      if ( (int)RtlpCallInterceptRoutine(v80, (HANDLE)a1, v8, 3, (__int64)OldProtection) >= 0 )
      {
        goto LABEL_126;
      }
LABEL_203:
      NtCurrentTeb()->LastStatusValue = -1073741811;
      v78 = NtCurrentTeb();
      v78->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
      return 0;
    }
LABEL_202:
    RtlpLogHeapFailure(3, a1, v10, v8, 0LL, 0LL);
    goto LABEL_203;
  }
LABEL_126:
  if ( *v67 >= 0 )
  {
    goto LABEL_127;
  }
  if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v10 + 8) ^ (v10 >> 4))
    || (v81 = *(signed __int32 **)(v10
                                 - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v10 + 8) ^ (unsigned int)(v10 >> 4)) >> 12)),
        (v128 = v81) == 0LL) )
  {
    v85 = a1;
    goto LABEL_278;
  }
  _m_prefetchw(v81);
  v82 = (unsigned __int16)(*(_DWORD *)(v10 + 12) >> 8);
  v83 = *(_QWORD *)v81;
  v129 = *((_QWORD *)v81 + 1);
  v127 = v82;
  v84 = *(_QWORD *)(*(_QWORD *)v83 + 24LL);
  LODWORD(v83) = v129 ^ RtlpLFHKey ^ *(_DWORD *)(v129 + 24) ^ v84;
  if ( v129 + v82 * WORD1(v83) + (unsigned __int16)v83 != v10 )
  {
    v85 = *(_QWORD *)(v84 + 24);
LABEL_278:
    RtlpLogHeapFailure(3, v85, v10, 0LL, 0LL, 0LL);
    goto LABEL_279;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v86 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v86 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v86 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapFreeEvent(*(_QWORD *)(v84 + 24), v10 + 16, 2);
    v10 = v136;
  }
  v87 = 0;
  v88 = 0;
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v87 = 100;
  }
  while ( 1 )
  {
    v89 = v81[8];
    v90 = v128;
    if ( v89 >= 0 && v89 == _InterlockedCompareExchange(v128 + 8, v89 | 0x80000000, v89) )
    {
      break;
    }
    if ( ++v88 > v87 )
    {
      v89 = -1;
      break;
    }
    v81 = v128;
  }
  v91 = (__int128 *)(v128 + 4);
  *(_BYTE *)v126 = 0x80;
  if ( v89 == -1 )
  {
    RtlpInterlockedPushEntrySList(v91, (_QWORD *)(v10 + 16));
    goto LABEL_279;
  }
  _bittestandreset64(*(signed __int64 **)(v129 + 40), v127);
  if ( *(_WORD *)v91 )
  {
    LOBYTE(v92) = RtlpInterlockedFlushSList((__int128 *)v90 + 1);
    v93 = 0;
    while ( v92 )
    {
      v94 = *((_DWORD *)v92 - 1);
      ++v93;
      v92 = (_QWORD *)*v92;
      v95 = *(signed __int64 **)(v129 + 40);
      v94 >>= 8;
      v127 = (unsigned __int16)v94;
      _bittestandreset64(v95, (unsigned __int16)v94);
    }
  }
  else
  {
    v93 = 0;
  }
  v96 = (unsigned __int16)v89;
  v97 = v128;
  v98 = (v127 << 16) | (v93 + 1 + v96);
  v99 = *(volatile __int64 **)v128;
  if ( (_WORD)v98 != *((_WORD *)v128 + 20)
    || (v100 = *((_DWORD *)v99 + 42), v101 = *(_DWORD *)(*v99 + 32), *((_DWORD *)v99 + 41) == 1)
    && v101 >= v100
    && v101 - v100 < *(_DWORD *)(*v99 + 36) )
  {
    v128[8] = v98;
    if ( (v97[11] & 2) != 0 || !RtlpIsSubSegmentReuseable((__int64)v99, (__int64)v97) )
    {
      goto LABEL_279;
    }
    do
    {
      v117 = v97[11];
      if ( !v117 || (v117 & 2) != 0 )
      {
        goto LABEL_279;
      }
    }
    while ( v117 != _InterlockedCompareExchange(v97 + 11, v117 | 2, v117) );
    v118 = *(unsigned __int16 **)v97;
    v119 = 0;
    while ( 1 )
    {
      v120 = ((_BYTE)v119 + (unsigned __int8)v118[87]) & 0xF;
      v121 = *(_QWORD *)&v118[4 * v120 + 8];
      v122 = &v118[4 * v120];
      if ( v121 )
      {
        if ( (*(_DWORD *)(v121 + 44) & 1) == 0
          && v121 == _InterlockedCompareExchange64((volatile signed __int64 *)v122 + 2, (signed __int64)v97, v121) )
        {
          _m_prefetchw((const void *)(v121 + 44));
          if ( _InterlockedAnd((volatile signed __int32 *)(v121 + 44), 0xFFFFFFFD) == 2 )
          {
            v123 = **(__int128 ***)v121;
            *(_QWORD *)v121 = 0LL;
            RtlpInterlockedPushEntrySList(v123, (_QWORD *)(v121 + 48));
          }
          goto LABEL_279;
        }
      }
      else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v122 + 2, (signed __int64)v97, 0LL) )
      {
        goto LABEL_279;
      }
      if ( (unsigned int)++v119 >= 0x10 )
      {
        RtlpInterlockedPushEntrySList(
          (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v97 + 24LL)
                                 + 8LL * *(unsigned __int16 *)(*(_QWORD *)v97 + 172LL)
                                 + 1192)
                     + 144LL),
          (_QWORD *)v97 + 6);
        goto LABEL_279;
      }
    }
  }
  v126 = *(volatile __int64 **)v128;
  v102 = (_DWORD *)_InterlockedExchange64(v126 + 1, 0LL);
  if ( !v102 )
  {
    goto LABEL_244;
  }
  _m_prefetchw(v102 + 11);
  if ( _InterlockedAnd(v102 + 11, 0xFFFFFFF9) == 6 )
  {
    v103 = **(__int128 ***)v102;
    *(_QWORD *)v102 = 0LL;
LABEL_242:
    v104 = v102 + 12;
LABEL_243:
    RtlpInterlockedPushEntrySList(v103, v104);
    goto LABEL_244;
  }
  if ( !RtlpIsSubSegmentReuseable((__int64)v126, (__int64)v102) )
  {
    goto LABEL_244;
  }
  do
  {
    v112 = v102[11];
    if ( !v112 || (v112 & 2) != 0 )
    {
      goto LABEL_244;
    }
  }
  while ( v112 != _InterlockedCompareExchange(v102 + 11, v112 | 2, v112) );
  v113 = *(__int128 ***)v102;
  LODWORD(v99) = 0;
  while ( 1 )
  {
    v114 = ((_BYTE)v99 + (unsigned __int8)*((_WORD *)v113 + 87)) & 0xF;
    v115 = v113[v114 + 2];
    v116 = &v113[v114];
    if ( !v115 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v116 + 2, (signed __int64)v102, 0LL) )
      {
        goto LABEL_244;
      }
      goto LABEL_257;
    }
    if ( (*((_DWORD *)v115 + 11) & 1) == 0
      && v115 == (__int128 *)_InterlockedCompareExchange64(
                               (volatile signed __int64 *)v116 + 2,
                               (signed __int64)v102,
                               (signed __int64)v115) )
    {
      break;
    }
LABEL_257:
    LODWORD(v99) = (_DWORD)v99 + 1;
    if ( (unsigned int)v99 >= 0x10 )
    {
      v103 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v102 + 24LL)
                                    + 8LL * *(unsigned __int16 *)(*(_QWORD *)v102 + 172LL)
                                    + 1192)
                        + 144LL);
      goto LABEL_242;
    }
  }
  _m_prefetchw((char *)v115 + 44);
  if ( _InterlockedAnd((volatile signed __int32 *)v115 + 11, 0xFFFFFFFD) == 2 )
  {
    v103 = **(__int128 ***)v115;
    *(_QWORD *)v115 = 0LL;
    v104 = v115 + 3;
    goto LABEL_243;
  }
LABEL_244:
  v66 = (*((_BYTE *)v97 + 38) & 3) == 0;
  v105 = *(_QWORD *)(*v126 + 24);
  v129 = *(_QWORD *)v97;
  if ( !v66 )
  {
    BaseAddress = (PVOID)((*((_QWORD *)v97 + 1) + 4151LL) & 0xFFFFFFFFFFFFF000uLL);
    ReservedBlockSize = RtlpGetReservedBlockSize((__int64)v97);
    v107 = *(_DWORD **)(v105 + 24);
    RegionSize = 16 * ReservedBlockSize * (unsigned __int64)*((unsigned __int16 *)v97 + 20);
    HeapProtection = RtlpGetHeapProtection(v107, 1);
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, HeapProtection, &v132);
  }
  *(_DWORD *)(*((_QWORD *)v97 + 1) + 20LL) = 0;
  RtlpFreeUserBlock(v105, *((_QWORD *)v97 + 1), (ULONG)v99);
  v109 = -*((unsigned __int16 *)v97 + 20);
  do
  {
    v110 = *(_QWORD *)(v129 + 160);
  }
  while ( v110 != _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v129 + 160),
                    ((unsigned __int64)(unsigned int)(HIDWORD(v110) - 1) << 32) | (unsigned int)(v110 + v109),
                    v110) );
  *((_QWORD *)v97 + 1) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v105 + 60));
  v97[8] = 0;
  _m_prefetchw(v97 + 11);
  if ( _InterlockedAnd(v97 + 11, 0xFFFFFFFE) == 1 )
  {
    v111 = **(__int128 ***)v97;
    *(_QWORD *)v97 = 0LL;
    RtlpInterlockedPushEntrySList(v111, (_QWORD *)v97 + 6);
  }
LABEL_279:
  v54 = 1;
LABEL_128:
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( RtlpHpStackLoggingEnabled(a1) && (a3 & 0x10000000) == 0 )
  {
    RtlpHpStackTraceRemoveStack(a1, v8);
  }
  return v54;
}
