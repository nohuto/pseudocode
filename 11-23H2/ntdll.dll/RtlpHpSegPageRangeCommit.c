/*
 * XREFs of RtlpHpSegPageRangeCommit
 * Callers:
 *     RtlpHpMetadataCommit
 *     RtlpHpSegAlloc
 *     RtlpHpSegLfhVsCommit
 *     RtlpHpSegLfhVsDecommit
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegPageRangeHandleCommit
 *     RtlpHpTlLogMemStats
 *     RtlpLogHeapCommit
 *     RtlpLogHeapDecommit
 */

__int64 __fastcall RtlpHpSegPageRangeCommit(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, _DWORD *a6)
{
  unsigned int v7; // esi
  unsigned int v10; // r12d
  int v11; // edx
  unsigned int v12; // ebp
  int v13; // eax
  char v14; // r9
  int v15; // r11d
  int v16; // ebx
  unsigned int v17; // r14d
  char v18; // cl
  unsigned __int64 v19; // r10
  unsigned int v20; // r9d
  __int64 v21; // rax
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r11
  unsigned int v25; // edx
  unsigned __int64 v26; // r11
  bool v27; // zf
  unsigned int v28; // edx
  int v29; // ecx
  __int64 result; // rax
  int v31; // edx
  unsigned __int64 v32; // r14
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r9
  _BYTE *v36; // rcx
  unsigned int v37; // r8d
  int v38; // edx
  unsigned int v39; // ecx
  unsigned int v40; // r8d
  unsigned int v41; // edx
  int v42; // ebx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned int v46; // [rsp+40h] [rbp-58h]
  unsigned int v47; // [rsp+40h] [rbp-58h]
  int v48; // [rsp+44h] [rbp-54h]
  int v49; // [rsp+48h] [rbp-50h]
  char v50; // [rsp+A0h] [rbp+8h]
  int v51; // [rsp+A8h] [rbp+10h]
  unsigned int v52; // [rsp+B0h] [rbp+18h] BYREF
  int v53; // [rsp+B8h] [rbp+20h] BYREF

  v7 = a3;
  v50 = 0;
  if ( (a5 & 0x800000) != 0 )
  {
    v50 = 2;
  }
  v10 = a4 + a3;
  v11 = 0x7FFF;
  if ( (*(_BYTE *)(a1 + 13) & 7) != 0 )
  {
    v11 = 511;
  }
  v49 = v11;
  v12 = (unsigned int)((a2 - (a2 & *(_QWORD *)a1)) >> 5) << *(_BYTE *)(a1 + 9);
  if ( a4 <= 0 )
  {
    v10 = a3 - a4;
  }
  v13 = 0;
  v51 = 0;
  if ( a3 >= v10 )
  {
    goto LABEL_22;
  }
  while ( 1 )
  {
    v14 = *(_BYTE *)(a1 + 9);
    v52 = v7;
    v15 = v10 - v7;
    if ( v11 - (v11 & (v7 + v12)) + 1 < v10 - v7 )
    {
      v15 = v11 - (v11 & (v7 + v12)) + 1;
    }
    v16 = 0;
    v17 = 1 << v14;
    v18 = v14;
    v19 = (unsigned __int64)v7 >> v14;
    v20 = -1;
    v48 = v15;
    v21 = 32 * v19;
    v22 = v19 << v18;
    v23 = a2 + v21;
    v53 = -1;
    v52 = v7 & (v17 - 1);
    v24 = v15 + v52 - 1;
    v25 = ((v17 - 1) & v24) + 1;
    v26 = v23 + 32 * (v24 >> v18);
    v46 = v25;
    if ( v52 )
    {
      v40 = v17;
      if ( v23 == v26 )
      {
        v40 = v25;
      }
      v41 = *(unsigned __int8 *)(v23 + 25);
      if ( a4 <= 0 )
      {
        if ( v41 > v52 )
        {
          v53 = v41 + v22;
          v20 = v22 + v52;
          v42 = v7 & (v17 - 1);
          goto LABEL_65;
        }
      }
      else if ( v41 < v40 )
      {
        v53 = v22 + v40;
        v20 = v41 + v22;
        v42 = v40;
LABEL_65:
        v16 = v42 - v41;
        if ( v16 && a4 <= 0 )
        {
          *(_BYTE *)(v23 + 25) = v16 + v41;
        }
      }
      v23 += 32LL;
      LODWORD(v22) = v17 + v22;
    }
    v27 = v23 == v26;
    while ( v23 < v26 )
    {
      v37 = *(unsigned __int8 *)(v23 + 25);
      v38 = 0;
      if ( a4 > 0 )
      {
        if ( v37 < v17 )
        {
          if ( v20 == -1 )
          {
            v20 = v37 + v22;
          }
          v53 = v22 + v17;
          v38 = v17 - v37;
          goto LABEL_48;
        }
      }
      else if ( *(_BYTE *)(v23 + 25) )
      {
        v53 = v37 + v22;
        v38 = -v37;
        v39 = v22;
        if ( v20 != -1 )
        {
          v39 = v20;
        }
        v20 = v39;
LABEL_48:
        if ( v38 && a4 <= 0 )
        {
          *(_BYTE *)(v23 + 25) = v38 + v37;
        }
      }
      v16 += v38;
      v23 += 32LL;
      LODWORD(v22) = v17 + v22;
      v27 = v23 == v26;
    }
    if ( !v27 )
    {
      goto LABEL_20;
    }
    v28 = *(unsigned __int8 *)(v23 + 25);
    v29 = 0;
    if ( a4 <= 0 )
    {
      if ( *(_BYTE *)(v23 + 25) )
      {
        v53 = v28 + v22;
        v29 = -v28;
        if ( v20 != -1 )
        {
          LODWORD(v22) = v20;
        }
        v20 = v22;
        goto LABEL_18;
      }
    }
    else if ( v28 < v46 )
    {
      if ( v20 == -1 )
      {
        v20 = v28 + v22;
      }
      v53 = v46 + v22;
      v29 = v46 - v28;
LABEL_18:
      if ( v29 && a4 <= 0 )
      {
        *(_BYTE *)(v23 + 25) = v29 + v28;
      }
    }
    v16 += v29;
LABEL_20:
    if ( !v16 )
    {
      goto LABEL_21;
    }
    v31 = v53 - v20;
    v32 = a2 & *(_QWORD *)a1;
    v52 = v20;
    v53 -= v20;
    v47 = v20 + v12;
    if ( v16 <= 0 )
    {
      v33 = 0x4000;
    }
    else
    {
      v33 = 4096;
      if ( (a5 & 2) != 0 )
      {
        v33 = 1073745920;
      }
    }
    result = RtlpHpSegMgrCommit(a1, v32, v20 + v12, v31, v16, v33, v50);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v16 > 0 )
    {
      RtlpHpSegPageRangeHandleCommit(a1, a2, (int *)&v52, &v53, 1);
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), v16);
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      RtlpHpTlLogMemStats(*(_QWORD *)(a1 + 56), (__int64 *)(a1 + *(__int16 *)(a1 + 22)), v34, v35);
    }
    *(_WORD *)(a2 + 28) = ~(v16 + ~*(_WORD *)(a2 + 28));
    if ( RtlGetCurrentServiceSessionId() )
    {
      v36 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v36 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v36 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      v43 = *(_QWORD *)(a1 + 56);
      v44 = v32 + (v47 << 12);
      v45 = (unsigned int)(v53 << 12);
      if ( v16 <= 0 )
      {
        RtlpLogHeapDecommit(v43, v44, v45, 13);
      }
      else
      {
        RtlpLogHeapCommit(v43, v44, v45, 10);
      }
    }
LABEL_21:
    v7 += v48;
    v13 = v16 + v51;
    v51 += v16;
    if ( v7 >= v10 )
    {
LABEL_22:
      if ( a6 )
      {
        *a6 = v13;
      }
      return 0LL;
    }
    v11 = v49;
  }
}
