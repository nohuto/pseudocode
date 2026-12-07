/*
 * XREFs of RtlpAllocateHeapInternal
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocWithExceptionProtection
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlFreeHeap
 *     RtlNtStatusToDosError
 *     RtlpAllocateHeap
 *     RtlpAllocateHeapRaiseException
 *     RtlpCallInterceptRoutine
 *     RtlpHpFreeHeap
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLfhBucketActivate
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpMetadataHeapCtxGet
 *     RtlpHpSegAlloc
 *     RtlpHpSegGetDescriptorValidateSafe
 *     RtlpHpStackTraceAddStack
 *     RtlpHpVsContextAllocateInternal
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapFailure
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpSetupExtendedBlock
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpAllocateHeapInternal(
        unsigned __int16 *HeapHandle,
        unsigned __int64 a2,
        int a3,
        __int16 a4)
{
  int v7; // edx
  int v8; // r14d
  unsigned __int64 v9; // r13
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // r10d
  __int64 v13; // r13
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // r9
  _DWORD *v19; // rcx
  _BYTE *v20; // rcx
  int v22; // r9d
  int v23; // ecx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r13
  unsigned int v26; // edi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  int v29; // r10d
  int v30; // r14d
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  int v33; // eax
  int v34; // esi
  int v35; // edx
  char *v36; // r11
  unsigned __int8 *v37; // rdx
  unsigned __int16 *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r10
  __int64 v41; // rdx
  unsigned __int8 v42; // al
  unsigned int v43; // edx
  int v44; // edx
  _DWORD *SharedData; // rcx
  _BYTE *v46; // rcx
  int v47; // eax
  unsigned __int64 v48; // r8
  volatile signed __int64 *v49; // rdx
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdx
  char v52; // al
  int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r13
  __int64 DescriptorValidateSafe; // rdx
  char v57; // al
  char v58; // cl
  unsigned __int8 v59; // r8
  __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  int v62; // ecx
  int v63; // edx
  unsigned int v64; // ecx
  int v65; // edx
  __int64 *v66; // rcx
  __int64 *v67; // rax
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rdi
  __int64 **v70; // rcx
  struct _TEB *v71; // rdi
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rax
  volatile signed __int64 *v75; // r9
  signed __int64 v76; // rax
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // rdx
  unsigned int v80; // ecx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rax
  struct _TEB *v85; // rdi
  __int64 v86; // r9
  int v87; // eax
  __int64 v88; // r9
  unsigned __int64 v89; // rcx
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // rcx
  _BYTE *v92; // rdx
  char v93; // r8
  unsigned __int64 v94; // rcx
  int v95; // [rsp+20h] [rbp-79h]
  __int64 v96; // [rsp+20h] [rbp-79h]
  __int64 v97; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v98; // [rsp+38h] [rbp-61h]
  int v99; // [rsp+40h] [rbp-59h]
  int v100; // [rsp+44h] [rbp-55h] BYREF
  int v101; // [rsp+48h] [rbp-51h]
  int v102; // [rsp+4Ch] [rbp-4Dh]
  int v103; // [rsp+50h] [rbp-49h]
  unsigned __int64 v104; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v105; // [rsp+60h] [rbp-39h]
  int v106; // [rsp+64h] [rbp-35h]
  unsigned __int64 v107; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int16 *v108; // [rsp+70h] [rbp-29h]
  volatile signed __int64 *v109; // [rsp+78h] [rbp-21h]
  signed __int64 v110; // [rsp+80h] [rbp-19h]
  unsigned __int64 v111; // [rsp+88h] [rbp-11h]
  __int128 v112; // [rsp+90h] [rbp-9h] BYREF
  PRTL_SRWLOCK SRWLock[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v114; // [rsp+B0h] [rbp+17h]
  int v115; // [rsp+100h] [rbp+67h]
  int v116; // [rsp+100h] [rbp+67h]

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( !a3 )
    {
      v22 = 0;
      v116 = 0;
      goto LABEL_22;
    }
    if ( a3 == 8 )
    {
      v22 = 2;
    }
    else
    {
      v63 = a3 & 1 | 2;
      if ( (a3 & 8) == 0 )
      {
        v63 = a3 & 1;
      }
      v64 = v63 | 0x80000000;
      if ( (a3 & 4) == 0 )
      {
        v64 = v63;
      }
      v65 = v64 | 0x100;
      if ( (a3 & 0x100) == 0 )
      {
        v65 = v64;
      }
      v22 = a3 & 0xE00 | v65;
      if ( (a3 & 0xE00) == 0 )
      {
        v22 = v65;
      }
      v116 = v22;
      if ( (a3 & 0x10) != 0 )
      {
        v22 |= 0x2000000u;
        v116 = v22;
      }
      if ( (a3 & 2) == 0 )
      {
LABEL_22:
        v23 = *((_DWORD *)HeapHandle + 55);
        if ( v23 && v23 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread) )
        {
          v22 |= 1u;
          v116 = v22;
        }
        if ( (RtlpHpAppCompatFlags & 2) != 0 )
        {
          v24 = 64LL;
          if ( a2 <= 0xFEFF8 )
          {
            v24 = 16LL;
          }
        }
        else
        {
          v24 = 0LL;
        }
        v25 = v24 + a2;
        v98 = v24;
        if ( v24 + a2 < a2 )
        {
          v17 = 0LL;
          goto LABEL_154;
        }
        v26 = (*((_DWORD *)HeapHandle + 5) | v22) & 0x93000F0B;
        if ( !dword_180181238 )
        {
          v27 = *((_QWORD *)HeapHandle + 6);
          if ( (v27 || (v27 = qword_180187F68) != 0) && v25 > v27 )
          {
            v86 = *((_QWORD *)HeapHandle + 7);
            if ( v86 )
            {
              RtlpLogHeapFailure(20, (__int64)HeapHandle, 0LL, v86, v25, *((_QWORD *)HeapHandle + 6));
              v24 = v98;
            }
            v17 = 0LL;
            v32 = 0LL;
            v44 = 0;
LABEL_52:
            SharedData = NtCurrentPeb()->SharedData;
            if ( SharedData && *SharedData )
            {
              v46 = (char *)NtCurrentPeb()->SharedData + 550;
            }
            else
            {
              v46 = (_BYTE *)(&SharedUserData + 896);
            }
            if ( *v46 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
            {
              RtlpLogHeapAllocateEvent((__int64)HeapHandle, v17, v32, v44);
              v24 = v98;
            }
            if ( v17 )
            {
              if ( (RtlpHpAppCompatFlags & 2) != 0 )
              {
                *(_QWORD *)(v17 + v24 - 16) = v24;
                if ( v24 > 0x10 )
                {
                  *(_QWORD *)v17 = v24;
                }
                v17 += v24;
              }
              if ( (dword_1801881E8 & 1) != 0 && (dword_1801881E8 & 2) != 0 )
              {
                if ( NtCurrentPeb()->ProcessHeap )
                {
                  v112 = RtlpHpEnvHandle;
                  if ( HeapHandle != *(unsigned __int16 **)RtlpHpMetadataHeapCtxGet(&v112) )
                  {
                    goto LABEL_214;
                  }
                }
              }
              return v17;
            }
LABEL_154:
            NtCurrentTeb()->LastStatusValue = -1073741801;
            v85 = NtCurrentTeb();
            v85->LastErrorValue = RtlNtStatusToDosError(STATUS_NO_MEMORY);
            if ( v116 < 0 || *((int *)HeapHandle + 5) < 0 )
            {
              RtlpAllocateHeapRaiseException(a2);
            }
            return v17;
          }
        }
        v102 = 0;
        v28 = 0LL;
        v107 = 0LL;
        if ( (v26 & 0x1000000) == 0 )
        {
          v29 = *((_DWORD *)HeapHandle + 6);
          v102 = v29;
          if ( v29 )
          {
            v26 |= 8u;
            v87 = RtlpCallInterceptRoutine(v29, HeapHandle, 0LL, 1, (__int64)&v107);
            v24 = v98;
            if ( v87 < 0 )
            {
              v17 = 0LL;
              v32 = 0LL;
              v44 = 0;
              goto LABEL_52;
            }
            v28 = v107;
          }
        }
        v30 = v26 | 8;
        if ( !a4 )
        {
          v30 = v26;
        }
        v31 = v25 + v28;
        v106 = v30 & 0x10000000;
        if ( (v30 & 0x10000000) != 0 )
        {
          v31 += 16LL;
        }
        v103 = v30 & 0x20000F08;
        if ( (v30 & 0x20000F08) != 0 )
        {
          v31 = ((v31 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
        }
        v32 = 1LL;
        if ( v31 )
        {
          v32 = v31;
        }
        v111 = v32;
        if ( v32 < v25 || v25 > 0x7FFFFFFFFFFFFFFFLL )
        {
          v17 = 0LL;
          v44 = 0;
          goto LABEL_52;
        }
        v33 = HeapHandle[478];
        v34 = v30 & 0x13000003;
        v99 = 3;
        v101 = v30 & 0x13000003;
        if ( v32 > (unsigned int)(v33 - 16) )
        {
          goto LABEL_123;
        }
        v35 = v32 + 2;
        if ( (_DWORD)v25 == (_DWORD)v32 )
        {
          v35 = v32;
        }
        v36 = (char *)(HeapHandle + 448);
        v37 = &RtlpLfhBucketIndexMap[(unsigned __int64)(unsigned int)(v35 + 15) >> 4];
        v38 = &HeapHandle[4 * *v37 + 512];
        v39 = *(_QWORD *)v38;
        v108 = v38;
        if ( (v39 & 1) == 0 )
        {
          goto LABEL_45;
        }
        v72 = *v37;
        v105 = *v37;
        v73 = 8 * v72 + 128;
        v74 = *(_QWORD *)&v36[v73];
        v75 = (volatile signed __int64 *)&v36[v73];
        v109 = (volatile signed __int64 *)&v36[v73];
        if ( (v74 & 1) != 0 )
        {
          do
          {
            v76 = *(_QWORD *)&v36[v73];
            v110 = v76;
            v77 = v76;
            if ( (v76 & 1) == 0 )
            {
              break;
            }
            if ( (BYTE2(v76) & 0x1Fu) > 0x10 )
            {
              break;
            }
            if ( WORD1(v76) > 0xFF00u )
            {
              break;
            }
            WORD1(v110) = WORD1(v76) + 33;
            v77 = v110;
          }
          while ( v76 != _InterlockedCompareExchange64(v75, v110, v76) );
          v78 = v77 >> 16;
          if ( (v78 & 0x1F) > 0x10 || (unsigned __int16)v78 > 0xFF00u )
          {
            RtlpHpLfhBucketActivate((__int64)(HeapHandle + 448), v105);
            v75 = v109;
            v36 = (char *)(HeapHandle + 448);
          }
          v38 = v108;
        }
        if ( (*v75 & 1) != 0 )
        {
LABEL_123:
          v43 = v25;
        }
        else
        {
LABEL_45:
          v40 = *(_QWORD *)v38;
          v41 = ((((unsigned int)RtlpHpLfhPerfFlags >> 10) & 1) + 2LL) << 6;
          if ( *(_BYTE *)(*(_QWORD *)v38 + 2LL) == 1 )
          {
            v42 = 0;
          }
          else
          {
            v42 = *(_BYTE *)(v41 + BYTE1(NtCurrentTeb()->HeapData) + v40);
          }
          v17 = RtlpHpLfhSlotAllocate(
                  (unsigned __int64)v36,
                  v40,
                  *(_QWORD *)((unsigned __int8)v36[56]
                            - (unsigned __int64)((v36[56] - 1) & 7)
                            + v41
                            + 7
                            + 8LL * v42
                            + v40),
                  v25,
                  v30 & 0x13000003);
          v43 = v25;
          if ( v17 != -1LL )
          {
            v44 = 2;
            v99 = 2;
            goto LABEL_49;
          }
          v34 = v101;
        }
        if ( v32 > 0x20000 )
        {
          if ( v32 > *((unsigned int *)HeapHandle + 132) )
          {
            v83 = RtlpHpLargeAlloc((char *)HeapHandle, v25, v32, v34);
          }
          else
          {
            v82 = 256LL;
            if ( v32 <= *((unsigned int *)HeapHandle + 84) )
            {
              v82 = 160LL;
            }
            v83 = (__int64)RtlpHpSegAlloc((__int64)&HeapHandle[v82], v25, v32, v32, v34);
          }
          v17 = v83;
        }
        else
        {
          v100 = 0;
          v114 = 0LL;
          *(_OWORD *)SRWLock = 0LL;
          v17 = (unsigned __int64)RtlpHpVsContextAllocateInternal(
                                    (__int64)(HeapHandle + 352),
                                    v43,
                                    v32,
                                    v34,
                                    (__int64)SRWLock,
                                    &v100);
          if ( v100 && (v101 & 1) == 0 )
          {
            RtlReleaseSRWLockExclusive(SRWLock[1]);
            SRWLock[1] = 0LL;
          }
        }
        v44 = 3;
LABEL_49:
        if ( !v17 || (v30 & 0x30000F08) == 0 )
        {
LABEL_51:
          v24 = v98;
          goto LABEL_52;
        }
        v47 = v106;
        v48 = v107;
        if ( v106 )
        {
          *(__m128i *)(v17 + v25) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
        }
        v49 = 0LL;
        if ( !v103 )
        {
LABEL_80:
          v62 = v102;
          if ( v102 )
          {
            *((_BYTE *)v49 + 2) ^= (*((_BYTE *)v49 + 2) ^ v102) & 0xF;
            if ( (int)RtlpCallInterceptRoutine(v62, HeapHandle, v17, 2, (__int64)(v49 + 2)) < 0 )
            {
              RtlpHpFreeHeap(HeapHandle, v17, v30, 0LL, 0LL);
              v17 = 0LL;
            }
          }
          v44 = v99;
          goto LABEL_51;
        }
        v50 = v17 + v25;
        if ( v47 )
        {
          v50 += 16LL;
        }
        v51 = (v50 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
        v109 = (volatile signed __int64 *)v51;
        *(_OWORD *)v51 = 0LL;
        v52 = *(_BYTE *)(v51 + 2) & 0xF;
        *(_BYTE *)(v51 + 3) = v48 >> 4;
        *(_WORD *)v51 = a4;
        *(_BYTE *)(v51 + 2) = v52 | (16 * (BYTE1(v30) & 0xFE));
        v103 = 1;
        if ( (_WORD)v17 )
        {
          v53 = 0;
        }
        else
        {
          v84 = RtlCSparseBitmapBitmaskRead((__int64)&BaseAddress, 2 * ((v17 - qword_180188A88) >> 20));
          if ( !v84 || (v53 = v84 - 1, v53 == 2) )
          {
            RtlpHpLargeAllocSetExtraPresent((__int64)HeapHandle, v17, v30);
LABEL_79:
            v32 = v111;
            v49 = v109;
            goto LABEL_80;
          }
        }
        v54 = 96LL * v53;
        v55 = (unsigned __int64)&HeapHandle[v54 + 160];
        if ( (RtlpHpAppCompatFlags & 1) != 0 )
        {
          DescriptorValidateSafe = RtlpHpSegGetDescriptorValidateSafe((__int64)&HeapHandle[v54 + 160], v17);
        }
        else if ( (RtlpHpHeapGlobals ^ v55 ^ *(_QWORD *)((*(_QWORD *)v55 & v17) + 0x10) ^ *(_QWORD *)v55 & v17) == 0xA2E64EADA2E64EADuLL )
        {
          DescriptorValidateSafe = (*(_QWORD *)v55 & v17)
                                 + 32
                                 * ((unsigned __int64)((unsigned int)v17 - (*(_DWORD *)v55 & (unsigned int)v17)) >> *(_BYTE *)(v55 + 8));
        }
        else
        {
          DescriptorValidateSafe = 0LL;
        }
        if ( DescriptorValidateSafe )
        {
          v57 = *(_BYTE *)(DescriptorValidateSafe + 24);
          if ( (v57 & 1) != 0 )
          {
            if ( (v57 & 2) != 0 )
            {
              if ( (v57 & 0xCu) >= 8 || (((1 << *(_BYTE *)(v55 + 8)) - 1) & v17) == 0 )
              {
LABEL_76:
                v59 = *(_BYTE *)(DescriptorValidateSafe + 24) & 0xC;
                if ( v59 < 8u )
                {
                  *(_WORD *)(DescriptorValidateSafe + 8) |= 1u;
                }
                else
                {
                  v60 = (*(_QWORD *)v55 & DescriptorValidateSafe)
                      + ((DescriptorValidateSafe - (*(_QWORD *)v55 & DescriptorValidateSafe)) >> 5 << *(_BYTE *)(v55 + 8));
                  if ( v59 == 8 )
                  {
                    v61 = (unsigned __int16)qword_180187F48 ^ *(unsigned __int16 *)(v60 + 40) ^ (unsigned __int64)(unsigned __int16)((unsigned int)v60 >> 12);
                    *(_WORD *)(v61 + v17 - 2) |= 0x4000u;
                  }
                  else
                  {
                    v79 = v17 - 16;
                    if ( (*(_BYTE *)(*(_QWORD *)(v55 + 32) + 176LL) & 1) != 0 )
                    {
                      if ( (v17 & 0xFFF) == 0 )
                      {
                        v79 = v17 - 32;
                      }
                      v81 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v79) ^ *(unsigned __int16 *)(v79 + 2)) - 16;
                      if ( ((v79 + 32) & 0xFFF) == 0 )
                      {
                        v81 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v79) ^ *(unsigned __int16 *)(v79 + 2)) - 32;
                      }
                    }
                    else
                    {
                      v80 = WORD1(v79) ^ *(unsigned __int16 *)(v79 + 2);
                      v108 = (unsigned __int16 *)(v17 - 16);
                      v81 = 16 * (WORD1(RtlpHpHeapGlobals) ^ v80) - 16;
                    }
                    *(_WORD *)(v81 + v17 - 2) |= 0x4000u;
                  }
                }
                goto LABEL_79;
              }
            }
            else
            {
              DescriptorValidateSafe += -32LL * *(unsigned __int8 *)(DescriptorValidateSafe + 31);
              v58 = *(_BYTE *)(DescriptorValidateSafe + 24);
              if ( (v58 & 3) == 3 && (v58 & 0xCu) >= 8 )
              {
                goto LABEL_76;
              }
            }
          }
        }
        DescriptorValidateSafe = 0LL;
        goto LABEL_76;
      }
      v22 |= 0x1000000u;
    }
    v116 = v22;
    goto LABEL_22;
  }
  v7 = *((_DWORD *)HeapHandle + 29);
  v8 = v7 | a3;
  LODWORD(v97) = 0;
  v104 = 0LL;
  v9 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    LODWORD(v97) = 5;
  }
  else
  {
    if ( (v7 & 0x1000000) == 0 && !dword_180181238 )
    {
      v10 = *((_QWORD *)HeapHandle + 49);
      v11 = v10;
      if ( (v10 || (v11 = qword_180187F68) != 0) && a2 > v11 )
      {
        v88 = *((_QWORD *)HeapHandle + 50);
        if ( v88 )
        {
          RtlpLogHeapFailure(20, (__int64)HeapHandle, 0LL, v88, a2, v10);
        }
        LODWORD(v97) = 5;
        goto LABEL_192;
      }
    }
    v12 = *((_DWORD *)HeapHandle + 36);
    v115 = v12;
    if ( !v12 )
    {
      goto LABEL_8;
    }
    if ( (v8 & 0x3C000102) != 0 || (v7 & 0x1000000) != 0 )
    {
      v115 = 0;
      goto LABEL_8;
    }
    if ( (int)RtlpCallInterceptRoutine(v12, HeapHandle, 0LL, 1, (__int64)&v104) >= 0 )
    {
      v89 = (v104 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      a2 += v89 + 16;
      v104 = v89 + 16;
LABEL_8:
      if ( a2 )
      {
        v13 = a2;
      }
      else
      {
        v13 = 1LL;
      }
      v9 = (v13 + 23) & 0xFFFFFFFFFFFFFFF0uLL;
      v14 = v9 >> 4;
      if ( (v8 & 0x7D810F61) != 0 )
      {
        goto LABEL_130;
      }
      if ( a2 <= RtlpLargestLfhBlock
        && ((unsigned __int8)(1 << ((v9 >> 4) & 7)) & *((_BYTE *)HeapHandle + (v9 >> 7) + 434)) != 0 )
      {
        v15 = *((_QWORD *)HeapHandle + 53);
        v16 = *((_QWORD *)HeapHandle + 51);
        LODWORD(v97) = 2;
        v17 = RtlpLowFragHeapAllocFromContext(v16, *(_WORD *)(v15 + 2 * v14), a2, v8);
        if ( v17 )
        {
LABEL_14:
          if ( !v115 )
          {
            goto LABEL_15;
          }
          LOWORD(v95) = v104;
          a2 -= v104;
          v90 = RtlpSetupExtendedBlock((__int64)HeapHandle, v8, v17, v18, v95, v115);
          v96 = v17;
          v17 = v90;
          if ( (int)RtlpCallInterceptRoutine(v115, HeapHandle, v90, 2, v96) >= 0 )
          {
            goto LABEL_15;
          }
          RtlFreeHeap(HeapHandle, 0, (PVOID)v17);
          goto LABEL_192;
        }
      }
      v66 = (__int64 *)*((_QWORD *)HeapHandle + 39);
      if ( v14 < *((unsigned int *)v66 + 2) )
      {
LABEL_105:
        v68 = v9 >> 4;
      }
      else
      {
        while ( 1 )
        {
          v67 = (__int64 *)*v66;
          if ( !*v66 )
          {
            break;
          }
          v66 = (__int64 *)*v66;
          if ( v14 < *((unsigned int *)v67 + 2) )
          {
            goto LABEL_105;
          }
        }
        v68 = (unsigned int)(*((_DWORD *)v66 + 2) - 1);
      }
      if ( v14 != v68 || v68 >= *((unsigned int *)v66 + 2) )
      {
LABEL_130:
        v70 = 0LL;
      }
      else
      {
        v69 = v14 - *((unsigned int *)v66 + 6);
        if ( *((_DWORD *)v66 + 3) )
        {
          v69 *= 2LL;
        }
        v70 = (__int64 **)(v66[6] + 8 * v69);
      }
      v17 = (unsigned __int64)RtlpAllocateHeap((__int64)HeapHandle, v8 | 2u, a2, v9, v70, &v97);
      if ( !v17 )
      {
        goto LABEL_112;
      }
      goto LABEL_14;
    }
  }
LABEL_192:
  v17 = 0LL;
LABEL_112:
  NtCurrentTeb()->LastStatusValue = -1073741801;
  v71 = NtCurrentTeb();
  v71->LastErrorValue = RtlNtStatusToDosError(STATUS_NO_MEMORY);
  if ( (v8 & 4) != 0 )
  {
    v91 = a2;
    if ( v9 )
    {
      v91 = v9;
    }
    RtlpAllocateHeapRaiseException(v91);
  }
LABEL_15:
  v19 = NtCurrentPeb()->SharedData;
  if ( v19 && *v19 )
  {
    v20 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v20 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v20
    && (NtCurrentPeb()->TracingFlags & 1) != 0
    && (*((_DWORD *)HeapHandle + 29) & 0x1000000) == 0
    && ((v8 & 0x61000000) == 0 || (v8 & 0x10000000) != 0)
    && (_DWORD)v97 != 5 )
  {
    if ( !v17 )
    {
      goto LABEL_208;
    }
    v92 = (_BYTE *)(v17 - 16);
    _m_prefetchw((const void *)(v17 - 16));
    v93 = *(_BYTE *)(v17 - 16 + 15);
    v94 = v17 - 16;
    if ( v93 == 5 )
    {
      v94 -= 16LL * (unsigned __int8)v92[14];
    }
    if ( *(char *)(v94 + 15) < 0 )
    {
      goto LABEL_208;
    }
    _m_prefetchw(v92);
    if ( v93 == 5 )
    {
      v92 -= 16 * (unsigned __int8)v92[14];
    }
    if ( ((v92[10] ^ (unsigned __int8)(HeapHandle[69] & (*((_DWORD *)HeapHandle + 31) >> 17))) & 8) == 0 )
    {
LABEL_208:
      RtlpLogHeapAllocateEvent((__int64)HeapHandle, v17, a2, v97);
    }
  }
  if ( (dword_1801881E8 & 1) != 0 && (dword_1801881E8 & 2) != 0 )
  {
    if ( NtCurrentPeb()->ProcessHeap )
    {
      v112 = RtlpHpEnvHandle;
      if ( HeapHandle != *(unsigned __int16 **)RtlpHpMetadataHeapCtxGet(&v112) && v17 && (v8 & 0x10000000) == 0 )
      {
LABEL_214:
        RtlpHpStackTraceAddStack((__int64)HeapHandle, v17);
      }
    }
  }
  return v17;
}
