/*
 * XREFs of NtfsQueryFileRegions
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetScbFileSizes
 *     NtfsQueryFileRegionsAlignment
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     RtlLongLongAdd
 */

__int64 __fastcall NtfsQueryFileRegions(_LIST_ENTRY *a1, _IRP *a2)
{
  _IRP *v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 MasterIrp; // rdi
  unsigned int Options; // eax
  __m128i si128; // xmm6
  __int64 v8; // xmm7_8
  char v9; // si
  signed __int64 v10; // xmm0_8
  signed int v11; // ebx
  __int64 v12; // r13
  __int64 v13; // r8
  __int64 v14; // r9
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
  _IO_STACK_LOCATION *v31; // [rsp+60h] [rbp-A8h]
  __m128i v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  unsigned int v37; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v38; // [rsp+128h] [rbp+20h] BYREF

  v2 = a2;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v37 = 0;
  v26 = 0;
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v31 = CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v29,
                       &v28,
                       (__int64)&v30,
                       (__int64)&v38,
                       0) == 2 )
  {
    MasterIrp = (__int64)v2->AssociatedIrp.MasterIrp;
    v34 = MasterIrp;
    v38 = (__int64 *)(MasterIrp + 16);
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( Options )
    {
      if ( Options < 0x18 )
      {
        v11 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12965Cu);
        }
        v27 = -1073741789;
LABEL_54:
        if ( v26 )
        {
          NtfsReleaseFcbEx((__int64)a1, v28, 0);
        }
        if ( (v11 & 0xC0000000) != 0xC0000000 )
        {
          *(_DWORD *)(MasterIrp + 8) = ((__int64)v38 - MasterIrp - 16) / 24;
          v2->IoStatus.Information = v37;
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
        NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v27, v2 != 0LL, (v27 & 0x80000000) == 0);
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
      si128 = *(__m128i *)MasterIrp;
      v8 = *(_QWORD *)(MasterIrp + 16);
      v35 = v8;
      v9 = v8;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v9 = 1;
      LODWORD(v35) = 1;
      v8 = v35;
    }
    v10 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v10 <= 0 )
    {
      v11 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_38;
      }
      v22 = 1218154;
    }
    else
    {
      v11 = RtlLongLongAdd(si128.m128i_u64[0], v10, &v29);
      v27 = v11;
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v11, 0x129678u);
        }
        goto LABEL_20;
      }
      if ( (v9 & 1) == 0 && (v9 & 0x18) == 0 || (v9 & 1) != 0 && (v9 & 0x18) != 0 )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_38;
        }
        v22 = 1218182;
      }
      else
      {
        if ( CurrentStackLocation->Parameters.Read.Length >= 0x28 )
        {
          v12 = v30;
          NtfsAcquireSharedFcb((__int64)a1, v28, v30, 0);
          v26 = 1;
          if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute((__int64)a1, v12, 0LL);
          }
          NtfsGetScbFileSizes(v12, &v32, 0);
          v13 = v32.m128i_i64[1];
          v29 = v32.m128i_u64[1];
          v37 = 16;
          *(_OWORD *)MasterIrp = 0LL;
          if ( (v9 & 0x18) != 0 )
          {
            v32 = si128;
            v33 = v8;
            v11 = NtfsQueryFileRegionsAlignment(
                    (__int64)a1,
                    v12,
                    v32.m128i_i64,
                    MasterIrp,
                    &v38,
                    v31->Parameters.Read.Length,
                    &v37);
            v27 = v11;
            goto LABEL_20;
          }
          if ( si128.m128i_i64[0] > v13 || si128.m128i_i64[0] == v13 && v13 > 0 )
          {
            goto LABEL_20;
          }
          v14 = v33;
          v15 = v38;
          *v38 = si128.m128i_i64[0];
          if ( si128.m128i_i64[0] >= v14 )
          {
            v19 = v13 - si128.m128i_i64[0];
            if ( v10 < v19 )
            {
              v19 = v10;
            }
            v15[1] = v19;
            *((_DWORD *)v15 + 4) = 0;
            *((_DWORD *)v15 + 5) = 0;
            v37 = 40;
            v38 += 3;
            goto LABEL_24;
          }
          v16 = v10;
          if ( v14 - si128.m128i_i64[0] < v10 )
          {
            v16 = v14 - si128.m128i_i64[0];
          }
          v15[1] = v16;
          *((_DWORD *)v15 + 4) = 1;
          *((_DWORD *)v15 + 5) = 0;
          v37 = 40;
          v17 = v15 + 3;
          v38 = v17;
          v18 = *(_DWORD *)(MasterIrp + 4) + 1;
          *(_DWORD *)(MasterIrp + 4) = v18;
          if ( v14 >= v13 || *(v17 - 2) >= v10 )
          {
            goto LABEL_20;
          }
          if ( v31->Parameters.Read.Length >= 0x40 )
          {
            *v38 = v14;
            v20 = v10 - *(v17 - 2);
            v21 = v13 - v14;
            if ( v20 >= v21 )
            {
              v20 = v21;
            }
            v17[1] = v20;
            *((_DWORD *)v17 + 4) = 0;
            *((_DWORD *)v17 + 5) = 0;
            v37 = 64;
            v38 = v17 + 3;
LABEL_24:
            ++*(_DWORD *)(MasterIrp + 4);
LABEL_20:
            v2 = a2;
            goto LABEL_54;
          }
          *(_DWORD *)(MasterIrp + 4) = v18 + 1;
          v11 = -2147483643;
LABEL_38:
          v27 = v11;
          goto LABEL_20;
        }
        v11 = -1073741789;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_38;
        }
        v22 = 1218193;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, v11, v22);
    goto LABEL_38;
  }
  v23 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129642u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v25 = 1218115;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
  }
  return v23;
}
