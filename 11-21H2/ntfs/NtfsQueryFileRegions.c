/*
 * XREFs of NtfsQueryFileRegions @ 0x1C015328C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     RtlLongLongAdd @ 0x1C0027800 (RtlLongLongAdd.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C022EC18 (NtfsQueryFileRegionsAlignment.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  __int64 v4; // r12
  __int64 v5; // r9
  __int64 v6; // rdi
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
  __int64 *v18; // r10
  int v19; // ecx
  __int64 v20; // r8
  __int64 *v21; // rax
  __int64 *v22; // rdx
  signed __int64 v23; // r14
  __int64 v24; // r8
  unsigned int v25; // r8d
  unsigned int v26; // ebx
  unsigned int v28; // r8d
  char v29; // [rsp+40h] [rbp-B8h]
  unsigned int v30; // [rsp+44h] [rbp-B4h]
  __int64 v31; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v33[4]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+78h] [rbp-80h]
  __m128i v35; // [rsp+80h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-68h]
  unsigned int v39; // [rsp+110h] [rbp+18h] BYREF
  __int64 *v40; // [rsp+118h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  v32 = 0LL;
  v31 = 0LL;
  v33[0] = 0LL;
  v40 = 0LL;
  v34 = 0LL;
  v39 = 0;
  v29 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v32, &v31, (__int64)v33, (__int64)&v40, 0) == 2 )
  {
    v6 = *(_QWORD *)(v2 + 24);
    v33[1] = v6;
    v40 = (__int64 *)(v6 + 16);
    v7 = *(_DWORD *)(v4 + 16);
    if ( v7 )
    {
      if ( v7 < 0x18 )
      {
        FileRegionsAlignment = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1296ACu);
        v30 = -1073741789;
LABEL_56:
        if ( v29 )
          NtfsReleaseFcbEx(v3, v31, 0);
        if ( (FileRegionsAlignment & 0xC0000000) != 0xC0000000 )
        {
          *(_DWORD *)(v6 + 8) = ((__int64)v40 - v6 - 16) / 24;
          *(_QWORD *)(v2 + 56) = v39;
        }
        if ( NtfsStatusDebugFlags
          && v30
          && v30 != 294
          && v30 - 298 > 1
          && v30 < 0xFFFFFFED
          && v30 != -1073741608
          && v30 != -1073741802
          && v30 != -1073741807
          && v30 + 2147483643 > 1
          && v30 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(v3, v30, 0x12978Bu);
        }
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(v3, v2, v30, v5, (v30 & 0x80000000) == 0);
        v26 = v30;
        if ( NtfsStatusDebugFlags
          && v30
          && v30 != 294
          && v30 - 298 > 1
          && v30 < 0xFFFFFFED
          && v30 != -1073741608
          && v30 != -1073741802
          && v30 != -1073741807
          && v30 + 2147483643 > 1
          && v30 != 259 )
        {
          v28 = 1218444;
          goto LABEL_69;
        }
        return v26;
      }
      si128 = *(__m128i *)v6;
      v9 = *(_QWORD *)(v6 + 16);
      v34 = v9;
      v10 = v9;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v10 = 1;
      LODWORD(v34) = 1;
      v9 = v34;
    }
    v11 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v11 <= 0 )
    {
      FileRegionsAlignment = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_41;
      v25 = 1218234;
    }
    else
    {
      FileRegionsAlignment = RtlLongLongAdd(si128.m128i_u64[0], v11, (unsigned __int64 *)&v32);
      v30 = FileRegionsAlignment;
      if ( FileRegionsAlignment < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)FileRegionsAlignment < 0xFFFFFFED
          && FileRegionsAlignment != -1073741802
          && FileRegionsAlignment != -1073741807
          && (unsigned int)(FileRegionsAlignment + 2147483643) > 1
          && FileRegionsAlignment != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 0x1296C8u);
        }
        goto LABEL_20;
      }
      if ( (v10 & 1) == 0 && (v10 & 0x18) == 0 || (v10 & 1) != 0 && (v10 & 0x18) != 0 )
      {
        FileRegionsAlignment = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v25 = 1218262;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 8) >= 0x28u )
        {
          v13 = v33[0];
          NtfsAcquireSharedFcb(a1, v31, v33[0], 0);
          v29 = 1;
          if ( (*(_DWORD *)(v13 + 192) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v13, 0LL);
          v5 = *(_QWORD *)(v13 + 40);
          v14 = *(_QWORD *)(v13 + 32);
          v32 = v14;
          v39 = 16;
          *(_OWORD *)v6 = 0LL;
          if ( (v10 & 0x18) != 0 )
          {
            v35 = si128;
            v36 = v9;
            v3 = a1;
            FileRegionsAlignment = NtfsQueryFileRegionsAlignment(
                                     a1,
                                     v13,
                                     (unsigned int)&v35,
                                     v6,
                                     (__int64)&v40,
                                     *(_DWORD *)(v4 + 8),
                                     (__int64)&v39);
            v30 = FileRegionsAlignment;
            goto LABEL_21;
          }
          if ( si128.m128i_i64[0] == v14 )
          {
            if ( v14 > 0 )
              goto LABEL_20;
          }
          else if ( si128.m128i_i64[0] > v14 )
          {
            goto LABEL_20;
          }
          v15 = v40;
          *v40 = si128.m128i_i64[0];
          if ( si128.m128i_i64[0] >= v5 )
          {
            v20 = v14 - si128.m128i_i64[0];
            if ( v11 < v20 )
              v20 = v11;
            v15[1] = v20;
            v15[2] = 0LL;
            v39 = 40;
            v40 += 3;
            goto LABEL_25;
          }
          v16 = v11;
          if ( v5 - si128.m128i_i64[0] < v11 )
            v16 = v5 - si128.m128i_i64[0];
          v15[1] = v16;
          v15[2] = 1LL;
          v39 = 40;
          v17 = v15 + 3;
          v18 = v17;
          v40 = v17;
          v19 = *(_DWORD *)(v6 + 4) + 1;
          *(_DWORD *)(v6 + 4) = v19;
          if ( v5 >= v14 )
            goto LABEL_20;
          v21 = v17 - 2;
          if ( *(v17 - 2) >= v11 )
            goto LABEL_20;
          if ( *(_DWORD *)(v4 + 8) >= 0x40u )
          {
            v22 = v40;
            *v40 = v5;
            v23 = v11 - *v21;
            v24 = v14 - v5;
            if ( v23 >= v24 )
              v23 = v24;
            v22[1] = v23;
            v22[2] = 0LL;
            v39 = 64;
            v40 = v18 + 3;
LABEL_25:
            ++*(_DWORD *)(v6 + 4);
LABEL_20:
            v3 = a1;
LABEL_21:
            v2 = a2;
            goto LABEL_56;
          }
          *(_DWORD *)(v6 + 4) = v19 + 1;
          FileRegionsAlignment = -2147483643;
LABEL_41:
          v30 = FileRegionsAlignment;
          goto LABEL_20;
        }
        FileRegionsAlignment = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v25 = 1218273;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, v25);
    goto LABEL_41;
  }
  v26 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x129692u);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(v3, v2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v28 = 1218195;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v28);
  }
  return v26;
}
