/*
 * XREFs of RtlpReAllocateHeap
 * Callers:
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     DbgPrint
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlBackoff
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpCreateSplitBlock
 *     RtlpGetExtraStuffPointer
 *     RtlpGrowBlockInPlace
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReallocateEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpUpdateHeapRates
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

char *__fastcall RtlpReAllocateHeap(unsigned __int16 *HeapHandle, ULONG a2, char *a3, SIZE_T a4)
{
  SIZE_T v4; // r15
  __int64 v7; // r12
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  char *v10; // rcx
  int *v11; // r10
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  ULONG v14; // r14d
  __int64 v15; // rax
  int v16; // r9d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r10
  _DWORD *v19; // r8
  int v20; // edx
  unsigned __int16 *v21; // r11
  __int64 **v22; // rcx
  _BYTE *v23; // rdi
  char v24; // cl
  unsigned __int64 v25; // r15
  ULONG_PTR v26; // rcx
  unsigned __int8 v27; // dl
  int v28; // r9d
  _WORD *v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // r8
  char v34; // al
  SIZE_T v35; // rax
  unsigned __int64 v36; // rax
  SIZE_T v37; // r9
  __int64 v38; // rdx
  SIZE_T v39; // r8
  ULONG v40; // r14d
  char v41; // cl
  ULONG v42; // r14d
  char *v43; // r9
  unsigned __int64 v44; // rdi
  _DWORD *v45; // r8
  int v46; // edx
  _RTL_CRITICAL_SECTION *v47; // rdi
  int v48; // eax
  signed __int32 LockCount; // r14d
  size_t v50; // r8
  char v51; // r9
  __int64 v52; // r10
  char v53; // r11
  unsigned __int8 v54; // al
  unsigned __int16 *v55; // rdx
  unsigned __int64 v56; // r9
  int v57; // ecx
  _OWORD *v58; // rdx
  _BYTE *v59; // r10
  int v60; // edi
  __int64 v61; // rdx
  HANDLE LockSemaphore; // r8
  __int64 v63; // rdx
  __int64 v64; // rax
  int v65; // eax
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned __int64 v68; // r14
  __int64 v69; // rcx
  int v70; // eax
  _RTL_CRITICAL_SECTION *v71; // rdi
  signed __int32 v73; // esi
  _DWORD *v74; // rcx
  _BYTE *v75; // rcx
  void *v76; // rdi
  unsigned __int64 v78; // rdx
  size_t v79; // rdi
  ULONG v80; // esi
  PVOID Heap; // rax
  _DWORD *SharedData; // rcx
  _BYTE *v83; // rcx
  __int64 v84; // rdi
  __int64 v85; // rdi
  char v86; // dl
  unsigned __int16 v87; // ax
  int v88; // eax
  HANDLE DeferredCriticalSectionEvent; // r14
  __int64 v90; // rdx
  struct _TEB *v91; // rdi
  NTSTATUS v92; // ecx
  char v93; // [rsp+40h] [rbp-1A8h]
  unsigned __int64 v94; // [rsp+48h] [rbp-1A0h]
  unsigned __int64 v95; // [rsp+50h] [rbp-198h]
  char *v96; // [rsp+58h] [rbp-190h]
  __int64 v97; // [rsp+58h] [rbp-190h]
  SIZE_T v98; // [rsp+60h] [rbp-188h]
  size_t v99; // [rsp+60h] [rbp-188h]
  unsigned __int64 v100; // [rsp+68h] [rbp-180h]
  char *v101; // [rsp+68h] [rbp-180h]
  int *v102; // [rsp+78h] [rbp-170h]
  unsigned int NtGlobalFlag; // [rsp+78h] [rbp-170h]
  __int64 v104; // [rsp+80h] [rbp-168h]
  unsigned __int64 v105; // [rsp+A0h] [rbp-148h]
  _BYTE *v106; // [rsp+A8h] [rbp-140h]
  HANDLE v107; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v108; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v109; // [rsp+C0h] [rbp-128h]
  unsigned __int64 v110; // [rsp+C8h] [rbp-120h]
  NTSTATUS v111; // [rsp+D0h] [rbp-118h]
  ULONG_PTR v112[2]; // [rsp+D8h] [rbp-110h] BYREF
  SIZE_T v113; // [rsp+E8h] [rbp-100h]
  PVOID v114; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 ExtraStuffPointer; // [rsp+F8h] [rbp-F0h]
  unsigned __int64 v116; // [rsp+100h] [rbp-E8h]
  void *v117; // [rsp+108h] [rbp-E0h]
  unsigned int v118; // [rsp+110h] [rbp-D8h]
  SIZE_T v119; // [rsp+128h] [rbp-C0h]
  __int64 v120; // [rsp+130h] [rbp-B8h]
  unsigned __int16 *v121; // [rsp+138h] [rbp-B0h]
  int v122; // [rsp+148h] [rbp-A0h]
  struct _TEB *v123; // [rsp+150h] [rbp-98h]
  struct _TEB *v124; // [rsp+158h] [rbp-90h]
  struct _TEB *v125; // [rsp+160h] [rbp-88h]
  struct _TEB *v126; // [rsp+168h] [rbp-80h]
  __int64 v127; // [rsp+170h] [rbp-78h]
  int v128; // [rsp+1A8h] [rbp-40h]
  unsigned __int16 *v129; // [rsp+1F0h] [rbp+8h] BYREF
  ULONG Flags; // [rsp+1F8h] [rbp+10h]
  void *Src; // [rsp+200h] [rbp+18h]
  SIZE_T Size; // [rsp+208h] [rbp+20h]

  Size = a4;
  Src = a3;
  Flags = a2;
  v129 = HeapHandle;
  v4 = a4;
  v7 = 0LL;
  v106 = 0LL;
  v93 = 0;
  v117 = 0LL;
  if ( !a3 )
  {
    NtCurrentTeb()->LastStatusValue = 0;
    v91 = NtCurrentTeb();
    v92 = 0;
LABEL_220:
    v91->LastErrorValue = RtlNtStatusToDosError(v92);
    return 0LL;
  }
  v8 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  v9 = v8;
  if ( *(_BYTE *)(v8 + 15) == 5 )
  {
    v9 = v8 - 16LL * *(unsigned __int8 *)(v8 + 14);
    v94 = v9;
  }
  else
  {
    v94 = v8;
  }
  if ( *((_BYTE *)HeapHandle + 418) == 2 )
  {
    if ( *((_QWORD *)HeapHandle + 51) )
    {
      v10 = (char *)(v9 + 15);
      if ( *(char *)(v9 + 15) < 0 )
      {
        if ( (a2 & 0x10) == 0 )
        {
          v11 = (int *)(v9 + 8);
          v12 = v9 >> 4;
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v9 + 8) ^ (v9 >> 4) ^ (unsigned __int16)HeapHandle) )
          {
            v13 = 0LL;
          }
          else
          {
            v13 = *(_QWORD *)(v9
                            - (((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v9 + 8) ^ (unsigned int)(v9 >> 4) ^ (unsigned int)HeapHandle) >> 12));
          }
          v85 = *(unsigned __int16 *)(v13 + 36);
          v86 = *v10;
          if ( *v10 == 5 )
          {
            v78 = *(unsigned __int16 *)(v94 + 12) ^ (unsigned __int64)HeapHandle[70];
          }
          else if ( (v86 & 0x40) != 0 )
          {
            v78 = *(unsigned __int16 *)(v94 + 16LL * (v86 & 0x3F) + 12);
          }
          else if ( (v86 & 0x3F) == 0x3F )
          {
            if ( v86 >= 0 )
            {
              if ( *((_DWORD *)HeapHandle + 31) )
              {
                v88 = *v11;
                v122 = v88;
                if ( (v88 & *((_DWORD *)HeapHandle + 31)) != 0 )
                {
                  v122 = *((_DWORD *)HeapHandle + 34) ^ v88;
                }
                v78 = *(_QWORD *)(v94 + 16LL * (unsigned __int16)v122);
                goto LABEL_185;
              }
              v87 = *(_WORD *)v11;
            }
            else
            {
              if ( !((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(v12 ^ *(_WORD *)v11 ^ (unsigned __int16)HeapHandle)) )
              {
                v7 = *(_QWORD *)(v94
                               - (((unsigned int)RtlpLFHKey ^ (unsigned int)v12 ^ *v11 ^ (unsigned int)HeapHandle) >> 12));
              }
              v87 = *(_WORD *)(v7 + 36);
            }
            v78 = *(_QWORD *)(v94 + 16LL * v87);
          }
          else
          {
            v78 = *v10 & 0x3F;
          }
LABEL_185:
          v79 = 16 * v85 - v78;
          v99 = v79;
          Flags &= 0xC003FFFF;
          v80 = Flags;
          Heap = RtlAllocateHeap(HeapHandle, Flags, v4);
          v97 = (__int64)Heap;
          if ( Heap )
          {
            if ( v4 < v79 )
            {
              v79 = v4;
            }
            memmove(Heap, Src, v79);
            RtlFreeHeap(HeapHandle, v80, Src);
          }
          SharedData = NtCurrentPeb()->SharedData;
          if ( SharedData && *SharedData )
          {
            v83 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v83 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( !*v83 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
          {
            return (char *)v97;
          }
          v84 = v97;
          if ( v97 )
          {
            RtlpLogHeapReallocateEvent((__int64)HeapHandle, v97, (__int64)Src, v99, v4, 2);
          }
          return (char *)v84;
        }
        return 0LL;
      }
    }
  }
  if ( (unsigned __int16 *)v9 == HeapHandle )
  {
    RtlpLogHeapFailure(9, (__int64)HeapHandle, v9, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v14 = *((_DWORD *)HeapHandle + 29) | a2;
  Flags = v14;
  if ( (v14 & 0x61000000) != 0 && (v14 & 0x10000000) == 0 )
  {
    return RtlDebugReAllocateHeap(HeapHandle, v14, (char *)Src, a4);
  }
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
  {
    NtCurrentTeb()->LastStatusValue = -1073741801;
    v91 = NtCurrentTeb();
    v92 = STATUS_NO_MEMORY;
    goto LABEL_220;
  }
  v15 = a4;
  v16 = 1;
  if ( !v4 )
  {
    v15 = 1LL;
  }
  v17 = *((_QWORD *)HeapHandle + 33) & (*((_QWORD *)HeapHandle + 32) + v15);
  if ( v17 < 0x20 )
  {
    v17 = 32LL;
  }
  v95 = v17;
  v98 = 0LL;
  if ( (v14 & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44)) )
    {
      ++*((_DWORD *)HeapHandle + 154);
      v16 = 1;
    }
    else
    {
      if ( byte_180187488 )
      {
        v123 = NtCurrentTeb();
        v123->LastStatusValue = -1073741420;
        v124 = NtCurrentTeb();
        v124->LastErrorValue = RtlNtStatusToDosError(STATUS_POSSIBLE_DEADLOCK);
        goto LABEL_173;
      }
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      RtlpUpdateHeapRates((__int64)HeapHandle, 1);
    }
    v93 = 1;
    v14 ^= 1u;
    Flags = v14;
  }
  _m_prefetchw((const void *)v8);
  if ( *(_BYTE *)(v8 + 15) == 5 )
  {
    v8 -= 16LL * *(unsigned __int8 *)(v8 + 14);
  }
  v18 = v8;
  v108 = v8;
  v19 = HeapHandle + 62;
  if ( *((_DWORD *)HeapHandle + 31) )
  {
    v20 = *(_DWORD *)(v8 + 8) ^ *((_DWORD *)HeapHandle + 34);
    *(_DWORD *)(v8 + 8) = v20;
    if ( HIBYTE(v20) != ((unsigned __int8)v20 ^ (unsigned __int8)(BYTE1(v20) ^ BYTE2(v20))) )
    {
      RtlpAnalyzeHeapFailure((__int64)HeapHandle, v8);
      v19 = HeapHandle + 62;
      v16 = 1;
      v18 = v8;
    }
  }
  v106 = (_BYTE *)v8;
  v21 = (unsigned __int16 *)(v8 + 8);
  v102 = (int *)(v8 + 8);
  v22 = (__int64 **)*((_QWORD *)HeapHandle + 39);
  do
  {
    if ( *(unsigned __int16 *)(v8 + 8) < (unsigned __int64)*((unsigned int *)v22 + 2) )
    {
      break;
    }
    v22 = (__int64 **)*v22;
  }
  while ( v22 );
  if ( (v14 & 0x3C000100) != 0 || *((_QWORD *)HeapHandle + 41) || (*(_BYTE *)(v8 + 10) & 2) != 0 )
  {
    v95 += 16LL;
  }
  v23 = (_BYTE *)(v8 + 15);
  v110 = v8 + 15;
  v24 = *(_BYTE *)(v8 + 15);
  if ( (v24 & 0x3F) == 0 )
  {
    v125 = NtCurrentTeb();
    v125->LastStatusValue = -1073741811;
    v126 = NtCurrentTeb();
    v126->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
    goto LABEL_173;
  }
  if ( v24 == 4 )
  {
    if ( *v19 )
    {
      v66 = *(_DWORD *)(v18 + 8);
      if ( (v66 & *v19) != 0 )
      {
        v66 ^= *((_DWORD *)HeapHandle + 34);
      }
      v14 = Flags;
    }
    else
    {
      LOWORD(v66) = *(_WORD *)(v18 + 8);
    }
    v98 = *(_QWORD *)(v8 - 48 + 32) - (unsigned __int16)v66;
    v25 = (v98 + *v21) >> 4;
    v104 = v25;
    v95 = (v95 + 4151) & 0xFFFFFFFFFFFFF000uLL;
  }
  else
  {
    v25 = *(unsigned __int16 *)(v18 + 8);
    v104 = v25;
    if ( v24 == 5 )
    {
      v26 = *(unsigned __int16 *)(v8 + 12) ^ (unsigned __int64)HeapHandle[70];
    }
    else if ( (v24 & 0x40) != 0 )
    {
      v26 = *(unsigned __int16 *)(v8 + 16LL * (v24 & 0x3F) + 12);
    }
    else if ( (v24 & 0x3F) == 0x3F )
    {
      if ( v24 >= 0 )
      {
        if ( *v19 )
        {
          v65 = *(_DWORD *)v21;
          v128 = v65;
          if ( (v65 & *v19) != 0 )
          {
            v65 ^= *((_DWORD *)HeapHandle + 34);
            v128 = v65;
          }
          v14 = Flags;
        }
        else
        {
          LOWORD(v65) = *v21;
        }
        v26 = *(_QWORD *)(v8 + 16LL * (unsigned __int16)v65);
      }
      else
      {
        if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*v21 ^ (unsigned __int16)HeapHandle ^ (v8 >> 4)) )
        {
          v64 = 0LL;
        }
        else
        {
          v64 = *(_QWORD *)(v8
                          - (((unsigned int)RtlpLFHKey ^ *(_DWORD *)v21 ^ (unsigned int)HeapHandle ^ (unsigned int)(v8 >> 4)) >> 12));
        }
        v14 = Flags;
        v25 = *(unsigned __int16 *)(v18 + 8);
        v26 = *(_QWORD *)(v8 + 16LL * *(unsigned __int16 *)(v64 + 36));
      }
    }
    else
    {
      v26 = *(_BYTE *)(v8 + 15) & 0x3F;
    }
    v112[1] = v26;
    v98 = 16 * v25 - v26;
    if ( v25 < HeapHandle[216] )
    {
      v27 = *((_BYTE *)HeapHandle + (v25 >> 3) + 434);
      v28 = v16 << (v25 & 7);
      v25 = v104;
      if ( ((unsigned __int8)v28 & v27) == 0 )
      {
        v29 = (_WORD *)(*((_QWORD *)HeapHandle + 53) + 2 * v104);
        if ( *v29 > 1u )
        {
          --*v29;
        }
      }
      v14 = Flags;
    }
  }
  v30 = v95 >> 4;
  v31 = v95 >> 4;
  v100 = v95 >> 4;
  v105 = v95 >> 4;
  if ( v95 >> 4 <= v25 )
  {
    v32 = v30 + 1;
    v33 = v95 >> 4;
    if ( v30 + 1 == v25 )
    {
      v31 = v30 + 1;
      v100 = v30 + 1;
      v105 = v30 + 1;
      v95 += 16LL;
      ++v30;
      v33 = v32;
    }
    if ( *v23 == 4 )
    {
      v34 = 1;
    }
    else
    {
      v34 = 0;
      v30 = v33;
    }
    if ( v34 )
    {
      *v21 = v95 - Size;
LABEL_57:
      v35 = Size;
      if ( Size <= v98 )
      {
        goto LABEL_58;
      }
      if ( (v14 & 8) != 0 )
      {
        memset_thunk_772440563353939046((char *)Src + v98, 0, Size - v98);
        v21 = (unsigned __int16 *)(v8 + 8);
      }
      else
      {
        if ( (HeapHandle[56] & 0x40) == 0 )
        {
          goto LABEL_58;
        }
        v37 = v98 & 3;
        v119 = v37;
        if ( (v98 & 3) != 0 )
        {
          v37 = 4 - v37;
          v119 = v37;
        }
        if ( Size <= v37 + v98
          || ((Size - v37 - v98) & 0xFFFFFFFFFFFFFFFCuLL) == 0
          || (v38 = v37 + v98 + v8 + 16,
              v120 = v38,
              v39 = ((Size - v37 - v98) & 0xFFFFFFFFFFFFFFFCuLL) >> 2,
              (v113 = v39) == 0) )
        {
LABEL_58:
          if ( (HeapHandle[56] & 0x20) != 0 )
          {
            *(__m128i *)(v8 + v35 + 16) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
          }
          if ( v31 == v25 )
          {
            goto LABEL_61;
          }
          v51 = *(_BYTE *)(v8 + 10) & 0xFE;
          if ( *v23 == 4 )
          {
            v68 = v8 - 48;
            NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
            v69 = NtGlobalFlag;
            v100 = v105;
            if ( (NtGlobalFlag & 0x800) != 0 )
            {
              *(_WORD *)(v68 + 18) = RtlpUpdateTagEntry((__int64)HeapHandle, *(_WORD *)(v68 + 18), v104, v105, 5);
            }
            v114 = (PVOID)(v68 + v95);
            v112[0] = 16 * v104 - v95;
            v111 = RtlpSecMemFreeVirtualMemory(v69, &v114, v112, 0x4000u);
            if ( v111 < 0 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              else
              {
                DbgPrint("HEAP: ");
              }
              DbgPrint("Unable to release memory at %p for %Ix bytes - Status == %x\n", v114, LODWORD(v112[0]), v111);
              RtlpBreakPointHeap();
              v31 = v105;
LABEL_61:
              v4 = Size;
              if ( *v23 != 4 )
              {
                v36 = v95 - Size;
                if ( v95 - Size >= 0x3F )
                {
                  *(_QWORD *)(v8 + 16 * v31) = v36;
                  *(_BYTE *)(v108 + 15) = 63;
                }
                else
                {
                  *(_BYTE *)(v108 + 15) = v36;
                }
              }
              goto LABEL_173;
            }
            *(_QWORD *)(v68 + 32) -= v112[0];
          }
          else
          {
            v52 = *v21 - (unsigned __int64)(unsigned __int16)v31;
            v127 = v52;
            *v21 = v31;
            v53 = (HeapHandle[56] & 0x40) != 0;
            v54 = *(_BYTE *)(v8 + 14);
            if ( v54 )
            {
              v55 = (unsigned __int16 *)((v8 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)v54 << 16) + 0x10000);
              v121 = v55;
            }
            else
            {
              v55 = HeapHandle;
              v121 = HeapHandle;
            }
            RtlpCreateSplitBlock((__int64)HeapHandle, (__int64)v55, v8 + 16 * v31, v51, v53, v31, v52);
          }
          v31 = v100;
          goto LABEL_61;
        }
        if ( (v38 & 4) != 0 )
        {
          *(_DWORD *)v38 = -1163005939;
          v113 = --v39;
          if ( !v39 )
          {
            goto LABEL_58;
          }
          v38 += 4LL;
          v120 = v38;
        }
        memset64((void *)v38, 0xBAADF00DBAADF00DuLL, v39 >> 1);
        if ( (v39 & 1) != 0 )
        {
          *(_DWORD *)(v38 + 4 * v39 - 4) = -1163005939;
        }
        v23 = (_BYTE *)v110;
      }
      v35 = Size;
      v31 = v100;
      goto LABEL_58;
    }
    if ( (*(_BYTE *)(v8 + 10) & 2) != 0 )
    {
      ExtraStuffPointer = v8 + 16LL * *v21 - 16;
      v109 = 16 * v30 + v8 - 16;
      *(_OWORD *)v109 = *(_OWORD *)ExtraStuffPointer;
      v118 = NtCurrentPeb()->NtGlobalFlag;
      if ( (v118 & 0x800) != 0 )
      {
        v100 = v105;
        v25 = v104;
        *(_WORD *)(v109 + 2) = RtlpUpdateTagEntry((__int64)HeapHandle, *(_WORD *)(v109 + 2), v104, v105, 4);
        v31 = v56;
        v23 = (_BYTE *)v110;
        v21 = (unsigned __int16 *)(v8 + 8);
        goto LABEL_56;
      }
    }
    else if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
    {
      v100 = v105;
      *(_BYTE *)(v8 + 11) = RtlpUpdateTagEntry((__int64)HeapHandle, *(unsigned __int8 *)(v8 + 11), *v21, v105, 4);
      v25 = v104;
      v31 = v67;
      v21 = (unsigned __int16 *)(v8 + 8);
      goto LABEL_56;
    }
    v25 = v104;
    v31 = v105;
    v100 = v105;
LABEL_56:
    LOBYTE(v14) = Flags;
    goto LABEL_57;
  }
  v4 = Size;
  if ( *v23 == 4 )
  {
    goto LABEL_78;
  }
  if ( !RtlpGrowBlockInPlace((__int64)HeapHandle, v14, v8, Size, v95 >> 4) )
  {
    v19 = HeapHandle + 62;
    v21 = (unsigned __int16 *)(v8 + 8);
LABEL_78:
    if ( (v14 & 0x10) != 0 )
    {
      Src = 0LL;
      goto LABEL_173;
    }
    v40 = v14 & 0xC003FFFF;
    Flags = v40;
    v41 = *(_BYTE *)(v8 + 10);
    if ( (v41 & 2) != 0 )
    {
      v42 = (16 * (v41 & 0xE0 | 0x10)) | v40 & 0xFFFFF1FF;
      Flags = v42;
      ExtraStuffPointer = RtlpGetExtraStuffPointer(v8);
      v57 = *(unsigned __int16 *)(ExtraStuffPointer + 2);
      if ( (__int16)v57 > 0 )
      {
        v42 |= v57 << 18;
        Flags = v42;
      }
    }
    else
    {
      LODWORD(v110) = NtCurrentPeb()->NtGlobalFlag;
      v42 = Flags;
      if ( (v110 & 0x800) != 0 )
      {
        v70 = *(unsigned __int8 *)(v8 + 11);
        if ( (_BYTE)v70 )
        {
          v42 = (v70 << 18) | Flags;
          Flags = v42;
        }
      }
    }
    if ( *v19 )
    {
      *(_BYTE *)(v8 + 11) = *(_BYTE *)v21 ^ *((_BYTE *)v21 + 1) ^ *((_BYTE *)v21 + 2);
      *(_DWORD *)v21 ^= *((_DWORD *)HeapHandle + 34);
    }
    v106 = 0LL;
    v43 = (char *)RtlAllocateHeap(HeapHandle, v42, v4);
    v96 = v43;
    if ( !v43 )
    {
LABEL_100:
      v117 = Src;
      Src = v43;
      goto LABEL_173;
    }
    v44 = (unsigned __int64)(v43 - 16);
    v101 = v43 - 16;
    _m_prefetchw(v43 - 16);
    if ( *(v43 - 1) == 5 )
    {
      v44 -= 16LL * *(unsigned __int8 *)(v44 + 14);
      v101 = (char *)v44;
    }
    v116 = v44;
    v45 = HeapHandle + 62;
    if ( *((_DWORD *)HeapHandle + 31) )
    {
      v46 = *(_DWORD *)(v44 + 8) ^ *((_DWORD *)HeapHandle + 34);
      *(_DWORD *)(v44 + 8) = v46;
      if ( HIBYTE(v46) != ((unsigned __int8)v46 ^ (unsigned __int8)(BYTE1(v46) ^ BYTE2(v46))) )
      {
        RtlpAnalyzeHeapFailure((__int64)HeapHandle, v44);
        v43 = v96;
        v45 = HeapHandle + 62;
      }
    }
    if ( (*(_BYTE *)(v44 + 10) & 2) != 0 )
    {
      v58 = (_OWORD *)RtlpGetExtraStuffPointer(v44);
      v109 = (__int64)v58;
      v59 = (_BYTE *)(v8 + 8);
      if ( *v45 )
      {
        v60 = *v102 ^ *((_DWORD *)HeapHandle + 34);
        *v102 = v60;
        if ( HIBYTE(v60) != ((unsigned __int8)v60 ^ (unsigned __int8)(BYTE1(v60) ^ BYTE2(v60))) )
        {
          RtlpAnalyzeHeapFailure((__int64)HeapHandle, v8);
          v43 = v96;
          v45 = HeapHandle + 62;
          v59 = (_BYTE *)(v8 + 8);
        }
        v58 = (_OWORD *)v109;
        v44 = (unsigned __int64)v101;
      }
      if ( (*(_BYTE *)(v8 + 10) & 2) != 0 )
      {
        ExtraStuffPointer = RtlpGetExtraStuffPointer(v8);
        *(_QWORD *)(v61 + 8) = *(_QWORD *)(ExtraStuffPointer + 8);
      }
      else
      {
        *v58 = 0LL;
      }
      if ( !*v45 )
      {
        goto LABEL_92;
      }
      *(_BYTE *)(v8 + 11) = *v59 ^ v59[1] ^ v59[2];
      *(_DWORD *)v59 ^= *((_DWORD *)HeapHandle + 34);
    }
    if ( *v45 )
    {
      *(_BYTE *)(v44 + 11) = *(_BYTE *)(v44 + 8) ^ *(_BYTE *)(v44 + 9) ^ *(_BYTE *)(v44 + 10);
      *(_DWORD *)(v44 + 8) ^= *((_DWORD *)HeapHandle + 34);
    }
LABEL_92:
    v106 = 0LL;
    if ( v93 )
    {
      v47 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
      v48 = v47->RecursionCount - 1;
      v47->RecursionCount = v48;
      if ( !v48 )
      {
        v47->OwningThread = 0LL;
        LockCount = _InterlockedCompareExchange(&v47->LockCount, -1, -2);
        if ( LockCount != -2 )
        {
          if ( (v47->LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v47);
          }
          LockSemaphore = v47->LockSemaphore;
          v107 = LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v47);
            v107 = LockSemaphore;
          }
          LODWORD(v108) = 0;
          while ( 1 )
          {
            v63 = LockCount + (LockCount & 2 | 1u);
            if ( LockCount == _InterlockedCompareExchange(&v47->LockCount, v63, LockCount) )
            {
              break;
            }
            RtlBackoff((unsigned int *)&v108, v63);
            _m_prefetchw(&v47->LockCount);
            LockCount = v47->LockCount;
            LockSemaphore = v107;
          }
          if ( (LockCount & 2) != 0 )
          {
            RtlpUnWaitCriticalSectionEx((__int64)v47, LockSemaphore);
          }
        }
        v43 = v96;
        v42 = Flags;
      }
      v93 = 0;
      v42 &= ~1u;
      Flags = v42;
    }
    if ( v4 < v98 )
    {
      v50 = v4;
    }
    else
    {
      v50 = v98;
    }
    memmove(v43, Src, v50);
    RtlFreeHeap(HeapHandle, v42, Src);
    v43 = v96;
    goto LABEL_100;
  }
LABEL_173:
  if ( v106 && *((_DWORD *)HeapHandle + 31) )
  {
    v106[11] = v106[8] ^ v106[9] ^ v106[10];
    *((_DWORD *)v106 + 2) ^= *((_DWORD *)HeapHandle + 34);
  }
  if ( v93 )
  {
    v71 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v71->RecursionCount-- == 1 )
    {
      v71->OwningThread = 0LL;
      v73 = _InterlockedCompareExchange(&v71->LockCount, -1, -2);
      if ( v73 != -2 )
      {
        if ( (v71->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v71);
        }
        DeferredCriticalSectionEvent = v71->LockSemaphore;
        if ( !DeferredCriticalSectionEvent )
        {
          DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)v71);
        }
        LODWORD(v129) = 0;
        while ( 1 )
        {
          v90 = v73 & 2 | 1u;
          if ( v73 == _InterlockedCompareExchange(&v71->LockCount, v73 + v90, v73) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v129, v90);
          _m_prefetchw(&v71->LockCount);
          v73 = v71->LockCount;
        }
        if ( (v73 & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v71, DeferredCriticalSectionEvent);
        }
      }
    }
  }
  v74 = NtCurrentPeb()->SharedData;
  if ( v74 && *v74 )
  {
    v75 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v75 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( !*v75 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
  {
    return (char *)Src;
  }
  v76 = Src;
  if ( Src && (Flags & 0x800000) == 0 )
  {
    RtlpLogHeapReallocateEvent((__int64)HeapHandle, (__int64)Src, (__int64)v117, v98, v4, 3);
  }
  return (char *)v76;
}
