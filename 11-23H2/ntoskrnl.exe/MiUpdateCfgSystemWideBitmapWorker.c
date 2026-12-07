/*
 * XREFs of MiUpdateCfgSystemWideBitmapWorker
 * Callers:
 *     MiUpdateCfgSystemWideBitmap
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     MiChargeSegmentCommit
 *     MiEliminateZeroPages
 *     MiGetAnyMultiplexedVm
 *     MiLocatePagefileSubsection
 *     MiMapViewInSystemSpace
 *     MiRemoveFromSystemSpace
 *     MiSectionControlArea
 *     RtlClearAllBitsEx
 *     RtlEnumRvaListFirst
 *     RtlSetBitsEx
 */

__int64 __fastcall MiUpdateCfgSystemWideBitmapWorker(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // r12d
  ULONG_PTR v7; // r14
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  size_t v10; // r15
  ULONG_PTR v11; // r13
  unsigned __int64 v12; // rax
  __int64 *PagefileSubsection; // rax
  _DWORD *v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // r10d
  unsigned __int8 *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // edx
  unsigned int v22; // r11d
  unsigned int v23; // eax
  unsigned int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // rcx
  char *AnyMultiplexedVm; // rax
  unsigned __int64 v28; // r8
  int *v29; // rax
  int v30; // [rsp+30h] [rbp-41h] BYREF
  _RTL_BITMAP_EX BitMapHeader; // [rsp+38h] [rbp-39h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+48h] [rbp-29h] BYREF
  _DWORD *v33; // [rsp+50h] [rbp-21h]
  __int64 v34; // [rsp+58h] [rbp-19h]
  unsigned __int64 v35; // [rsp+60h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v37; // [rsp+70h] [rbp-1h]

  v4 = 0;
  v33 = (_DWORD *)a2;
  BugCheckParameter1 = 0LL;
  v30 = 0;
  BugCheckParameter3 = 0LL;
  v37 = 0;
  v7 = 0LL;
  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 8);
  }
  v8 = a3 >> 3;
  v35 = a3 >> 3;
  BitMapHeader.SizeOfBitMap = a4 >> 3;
  v34 = (a4 >> 15) + ((((a3 >> 3) & 0xFFF) + 4095 + ((a4 >> 3) & 0xFFF)) >> 12);
  result = MiMapViewInSystemSpace(a1, &BugCheckParameter1, &BitMapHeader.SizeOfBitMap, &v35, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v10 = BitMapHeader.SizeOfBitMap - (unsigned __int16)v8;
    v11 = BugCheckParameter1 | (unsigned __int16)v8;
    v12 = MiSectionControlArea(a1);
    BitMapHeader.SizeOfBitMap = v8 >> 12;
    PagefileSubsection = (__int64 *)MiLocatePagefileSubsection((unsigned int *)(v12 + 128), &BitMapHeader.SizeOfBitMap);
    if ( (unsigned int)MiChargeSegmentCommit(
                         PagefileSubsection,
                         (__int64 *)(PagefileSubsection[1] + 8 * BitMapHeader.SizeOfBitMap),
                         v34) )
    {
      v14 = v33;
      if ( v33 && (*v33 & 1) != 0 && v7 )
      {
        BitMapHeader.Buffer = (unsigned __int64 *)v11;
        BitMapHeader.SizeOfBitMap = a4;
        RtlClearAllBitsEx(&BitMapHeader);
        v16 = RtlEnumRvaListFirst(v7, (unsigned int *)&BugCheckParameter3, &v30);
        if ( v16 )
        {
          LOBYTE(v17) = v30;
          while ( 1 )
          {
            if ( (v17 & 1) == 0 )
            {
              goto LABEL_15;
            }
            if ( (v16 & 0xF) == *((_WORD *)v14 + 2) )
            {
              if ( MmEnableControlFlowGuardXfg )
              {
                if ( (v17 & 8) != 0 )
                {
                  goto LABEL_14;
                }
              }
              else if ( (v17 & 4) != 0 )
              {
LABEL_14:
                _bittestandset64((signed __int64 *)v11, 2 * ((unsigned __int64)v16 >> 4) + 1);
                goto LABEL_15;
              }
              _bittestandset64((signed __int64 *)v11, 2 * ((unsigned __int64)v16 >> 4));
            }
            else
            {
              RtlSetBitsEx((__int64)&BitMapHeader, 2 * ((unsigned __int64)v16 >> 4), 2uLL);
            }
LABEL_15:
            ++HIDWORD(BugCheckParameter3);
            v18 = (unsigned __int8 *)(v37 + *(_QWORD *)(v7 + 16));
            v16 = BugCheckParameter3;
            v19 = *(_QWORD *)(v7 + 24) - v37;
            if ( v19 )
            {
              while ( 1 )
              {
                --v19;
                v20 = *v18 >> 6;
                v21 = *v18++ & 0x3F;
                v15 = (unsigned int)(*((_DWORD *)RtlpRvaCompressionTableScales + v20) * v21);
                v16 += v15;
                if ( (_DWORD)v20 == 3 )
                {
                  break;
                }
                if ( !v19 )
                {
                  KeBugCheckEx(0x1Au, 0x43666720uLL, v7, (ULONG_PTR)&BugCheckParameter3, v16);
                }
              }
              LODWORD(BugCheckParameter3) = v16;
              LOBYTE(v17) = 0;
              v37 = (_DWORD)v18 - *(_DWORD *)(v7 + 16);
              v22 = *(_DWORD *)(v7 + 8);
              if ( v22 <= 1 )
              {
                if ( v22 == 1 )
                {
                  v29 = *(int **)(v7 + 48);
                  if ( v29 )
                  {
                    v17 = *v29;
                  }
                  else
                  {
                    LOBYTE(v17) = 1;
                  }
                }
              }
              else
              {
                v23 = 1;
                v24 = 0;
                v25 = 0LL;
                do
                {
                  v15 = HIDWORD(BugCheckParameter3) * v22 + v24;
                  if ( _bittest64(*(const signed __int64 **)(v7 + 40), v15) )
                  {
                    v26 = *(_QWORD *)(v7 + 48);
                    if ( v26 )
                    {
                      v15 = *(unsigned int *)(v25 + v26);
                    }
                    else
                    {
                      v15 = v23;
                    }
                    LOBYTE(v17) = v15 | v17;
                  }
                  ++v24;
                  v23 = __ROL4__(v23, 1);
                  v25 += 4LL;
                }
                while ( v24 < v22 );
                v14 = v33;
              }
              if ( v16 )
              {
                continue;
              }
            }
            break;
          }
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(1, v15, v34 << 12);
        MiEliminateZeroPages((__int64)AnyMultiplexedVm, v11 & 0xFFFFFFFFFFFFF000uLL, v28);
      }
      else
      {
        memset((void *)v11, 255, v10);
      }
    }
    else
    {
      v4 = -1073741523;
    }
    MiRemoveFromSystemSpace(BugCheckParameter1, 1);
    return v4;
  }
  return result;
}
