/*
 * XREFs of NtfsQueryFileRegions @ 0x1C0166654
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     RtlLongLongAdd @ 0x1C00285B4 (RtlLongLongAdd.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C0237C38 (NtfsQueryFileRegionsAlignment.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // r13
  __int64 v5; // r9
  __m128i *v6; // rdi
  unsigned int v7; // eax
  __m128i si128; // xmm6
  __int64 v9; // xmm7_8
  char v10; // si
  signed __int64 v11; // xmm0_8
  signed int FileRegionsAlignment; // ebx
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 *v15; // rdx
  signed __int64 v16; // rax
  __int64 *v17; // rdx
  int v18; // ecx
  __int64 v19; // r8
  signed __int64 v20; // r14
  __int64 v21; // r8
  unsigned int v22; // r8d
  unsigned int v23; // ebx
  unsigned int v25; // r8d
  char v26; // [rsp+40h] [rbp-C8h]
  unsigned int v27; // [rsp+44h] [rbp-C4h]
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __m128i v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  __m128i *v34; // [rsp+90h] [rbp-78h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  unsigned int v37; // [rsp+120h] [rbp+18h] BYREF
  __int64 *m128i_i64; // [rsp+128h] [rbp+20h] BYREF

  v2 = a2;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  m128i_i64 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v37 = 0;
  v26 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v31 = v4;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v29,
                       &v28,
                       (__int64)&v30,
                       (__int64)&m128i_i64,
                       0) == 2 )
  {
    v6 = (__m128i *)*((_QWORD *)v2 + 3);
    v34 = v6;
    m128i_i64 = v6[1].m128i_i64;
    v7 = *(_DWORD *)(v4 + 16);
    if ( v7 )
    {
      if ( v7 < 0x18 )
      {
        FileRegionsAlignment = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12965Cu);
        v27 = -1073741789;
LABEL_54:
        if ( v26 )
          NtfsReleaseFcbEx(a1, v28, 0);
        if ( (FileRegionsAlignment & 0xC0000000) != 0xC0000000 )
        {
          v6->m128i_i32[2] = ((char *)m128i_i64 - (char *)v6 - 16) / 24;
          *((_QWORD *)v2 + 7) = v37;
        }
        if ( NtfsStatusDebugFlags
          && v27
          && v27 != 294
          && v27 - 298 > 1
          && v27 < 0xFFFFFFED
          && v27 != -1073741608
          && v27 != -1073741802
          && v27 != -1073741807
          && v27 + 2147483643 > 1
          && v27 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v27, 0x12973Eu);
        }
        LOBYTE(v5) = v2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v2, v27, v5, (v27 & 0x80000000) == 0);
        v23 = v27;
        if ( NtfsStatusDebugFlags
          && v27
          && v27 != 294
          && v27 - 298 > 1
          && v27 < 0xFFFFFFED
          && v27 != -1073741608
          && v27 != -1073741802
          && v27 != -1073741807
          && v27 + 2147483643 > 1
          && v27 != 259 )
        {
          v25 = 1218367;
          goto LABEL_67;
        }
        return v23;
      }
      si128 = *v6;
      v9 = v6[1].m128i_i64[0];
      v35 = v9;
      v10 = v9;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v10 = 1;
      LODWORD(v35) = 1;
      v9 = v35;
    }
    v11 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v11 <= 0 )
    {
      FileRegionsAlignment = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_38;
      v22 = 1218154;
    }
    else
    {
      FileRegionsAlignment = RtlLongLongAdd(si128.m128i_u64[0], v11, &v29);
      v27 = FileRegionsAlignment;
      if ( FileRegionsAlignment < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)FileRegionsAlignment < 0xFFFFFFED
          && FileRegionsAlignment != -1073741802
          && FileRegionsAlignment != -1073741807
          && (unsigned int)(FileRegionsAlignment + 2147483643) > 1
          && FileRegionsAlignment != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 0x129678u);
        }
        goto LABEL_20;
      }
      if ( (v10 & 1) == 0 && (v10 & 0x18) == 0 || (v10 & 1) != 0 && (v10 & 0x18) != 0 )
      {
        FileRegionsAlignment = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_38;
        v22 = 1218182;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 8) >= 0x28u )
        {
          v13 = v30;
          NtfsAcquireSharedFcb(a1, v28, v30, 0);
          v26 = 1;
          if ( (*(_DWORD *)(v13 + 192) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v13, 0LL);
          NtfsGetScbFileSizes(v13, &v32, 0);
          v14 = v32.m128i_i64[1];
          v29 = v32.m128i_u64[1];
          v37 = 16;
          *v6 = 0LL;
          if ( (v10 & 0x18) != 0 )
          {
            v32 = si128;
            v33 = v9;
            FileRegionsAlignment = NtfsQueryFileRegionsAlignment(
                                     a1,
                                     v13,
                                     (unsigned int)&v32,
                                     (_DWORD)v6,
                                     (__int64)&m128i_i64,
                                     *(_DWORD *)(v31 + 8),
                                     (__int64)&v37);
            v27 = FileRegionsAlignment;
            goto LABEL_20;
          }
          if ( si128.m128i_i64[0] > v14 || si128.m128i_i64[0] == v14 && v14 > 0 )
            goto LABEL_20;
          v5 = v33;
          v15 = m128i_i64;
          *m128i_i64 = si128.m128i_i64[0];
          if ( si128.m128i_i64[0] >= v5 )
          {
            v19 = v14 - si128.m128i_i64[0];
            if ( v11 < v19 )
              v19 = v11;
            v15[1] = v19;
            *((_DWORD *)v15 + 4) = 0;
            *((_DWORD *)v15 + 5) = 0;
            v37 = 40;
            m128i_i64 += 3;
            goto LABEL_24;
          }
          v16 = v11;
          if ( v5 - si128.m128i_i64[0] < v11 )
            v16 = v5 - si128.m128i_i64[0];
          v15[1] = v16;
          *((_DWORD *)v15 + 4) = 1;
          *((_DWORD *)v15 + 5) = 0;
          v37 = 40;
          v17 = v15 + 3;
          m128i_i64 = v17;
          v18 = v6->m128i_i32[1] + 1;
          v6->m128i_i32[1] = v18;
          if ( v5 >= v14 || *(v17 - 2) >= v11 )
            goto LABEL_20;
          if ( *(_DWORD *)(v31 + 8) >= 0x40u )
          {
            *m128i_i64 = v5;
            v20 = v11 - *(v17 - 2);
            v21 = v14 - v5;
            if ( v20 >= v21 )
              v20 = v21;
            v17[1] = v20;
            *((_DWORD *)v17 + 4) = 0;
            *((_DWORD *)v17 + 5) = 0;
            v37 = 64;
            m128i_i64 = v17 + 3;
LABEL_24:
            ++v6->m128i_i32[1];
LABEL_20:
            v2 = a2;
            goto LABEL_54;
          }
          v6->m128i_i32[1] = v18 + 1;
          FileRegionsAlignment = -2147483643;
LABEL_38:
          v27 = FileRegionsAlignment;
          goto LABEL_20;
        }
        FileRegionsAlignment = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_38;
        v22 = 1218193;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, v22);
    goto LABEL_38;
  }
  v23 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129642u);
  LOBYTE(v5) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v25 = 1218115;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
  }
  return v23;
}
