/*
 * XREFs of FsLibRangeTrackBufferExtents
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal
 * Callees:
 *     FsLibRangeTrackGetNextEntry
 *     memset
 */

__int64 __fastcall FsLibRangeTrackBufferExtents(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned int v9; // eax
  unsigned int *v10; // r10
  __int64 result; // rax
  int v12; // edi
  __int64 v13; // r15
  LONGLONG v14; // r14
  __int64 v15; // r12
  int v16; // r13d
  ULONG v17; // edi
  __int64 v18; // r8
  ULONG v19; // r14d
  LONGLONG v20; // r15
  int v21; // r13d
  __int16 v22; // r12
  char v23; // cl
  __int64 v24; // r9
  __int64 v25; // r8
  char v26; // al
  _QWORD *v27; // rdx
  __int64 v28; // rax
  char v29; // dl
  _QWORD *v30; // rcx
  bool v31; // cf
  _DWORD *v32; // rax
  char v33; // [rsp+30h] [rbp-48h]
  char v34; // [rsp+31h] [rbp-47h]
  char v35; // [rsp+32h] [rbp-46h]
  LONGLONG v36; // [rsp+38h] [rbp-40h] BYREF
  __int64 v37; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-30h]
  __int64 v39; // [rsp+50h] [rbp-28h]
  unsigned int v40; // [rsp+58h] [rbp-20h]
  __int64 v41[3]; // [rsp+60h] [rbp-18h] BYREF
  int v45; // [rsp+D8h] [rbp+60h] BYREF

  v45 = a4;
  v7 = a6;
  v8 = a2;
  v9 = a3;
  v37 = 0LL;
  v10 = a1;
  v36 = 0LL;
  LOBYTE(v45) = 0;
  if ( a3 < 0x40 )
  {
    *a7 = 64;
    return 3221225507LL;
  }
  v12 = *(_DWORD *)(a6 + 4);
  if ( v12 )
  {
    goto LABEL_21;
  }
  v13 = 0LL;
  a5 = 1LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  while ( 1 )
  {
    if ( !FsLibRangeTrackGetNextEntry(a1, &a5, v17, &v37, &v36, (bool *)&v45) )
    {
      v17 = 0;
      if ( !FsLibRangeTrackGetNextEntry(a1, &a5, 0xFFFFFFFF, &v37, &v36, (bool *)&v45) )
      {
        break;
      }
    }
    if ( !(_BYTE)v45 )
    {
      goto LABEL_17;
    }
    v15 += v36;
    if ( v14 + v13 == v37 )
    {
      v14 += v36;
      goto LABEL_11;
    }
    if ( v13 || v14 || !v37 )
    {
      v13 = v37;
      ++v16;
      v14 = v36;
LABEL_17:
      ++v17;
    }
    else
    {
      v13 = v37;
      v14 = v36;
LABEL_11:
      ++v17;
    }
  }
  v7 = a6;
  v12 = v16 + 1;
  v10 = a1;
  if ( !v15 )
  {
    v12 = v16;
  }
  *(_QWORD *)(a6 + 8) = 1LL;
  v9 = a3;
  *(_DWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 24) = 0LL;
  v8 = a2;
  *(_QWORD *)(v7 + 32) = v15;
  *(_DWORD *)(v7 + 4) = v12;
LABEL_21:
  if ( !*(_QWORD *)(v7 + 32) )
  {
    *a7 = 0;
    memset((void *)v8, 0, 0x40uLL);
    return 0LL;
  }
  if ( v9 >= 0x50 )
  {
    v18 = *(_QWORD *)(v7 + 16);
    v19 = *(_DWORD *)v7;
    v20 = *(_QWORD *)(v7 + 24);
    v21 = 0;
    v40 = (v9 - 64) & 0xFFFFFFF0;
    v22 = 0;
    v23 = 0;
    v41[0] = *(_QWORD *)(v7 + 8);
    v39 = v18;
    LOBYTE(a5) = 0;
    v38 = 0LL;
    while ( 1 )
    {
      v35 = v23;
      v33 = v23;
      v34 = v23;
      if ( !FsLibRangeTrackGetNextEntry(v10, v41, v19, &v37, &v36, (bool *)&v45) )
      {
        v19 = 0;
        if ( !FsLibRangeTrackGetNextEntry(a1, v41, 0xFFFFFFFF, &v37, &v36, (bool *)&v45) )
        {
          break;
        }
      }
      if ( (_BYTE)v45 )
      {
        v24 = v39;
        v25 = v37;
        v26 = a5;
        if ( !(_BYTE)a5 )
        {
          v26 = 1;
        }
        v27 = (_QWORD *)(v8 + 64);
        v23 = v26;
        LOBYTE(a5) = v26;
        if ( v35 )
        {
          v27 = v38;
        }
        v38 = v27;
        v22 = v33 != 0 ? v22 : 0;
        v21 = v34 != 0 ? v21 : 0;
        if ( v20 + v39 == v37 )
        {
          v20 += v36;
        }
        else if ( v39 || v20 || !v37 )
        {
          v27[1] = v20;
          v21 += 16;
          v20 = v36;
          ++v22;
          *v27 = v24;
          --v12;
          v39 = v25;
          v38 = v27 + 2;
          if ( v21 == v40 )
          {
            *a7 = v21 + 64;
            v28 = v41[0];
            *(_WORD *)(v8 + 60) = v22;
            *(_DWORD *)(v8 + 56) = v12;
            *(_QWORD *)(v7 + 8) = v28;
            *(_DWORD *)v7 = v19 + 1;
            result = 261LL;
            *(_DWORD *)(v7 + 4) = v12;
            *(_QWORD *)(v7 + 16) = v25;
            *(_QWORD *)(v7 + 24) = v20;
            return result;
          }
        }
        else
        {
          v20 = v36;
          v39 = v37;
          v38 = v27;
        }
      }
      else
      {
        v23 = a5;
      }
      ++v19;
      v10 = a1;
    }
    v29 = a5;
    v30 = (_QWORD *)(v8 + 64);
    if ( (_BYTE)a5 )
    {
      v30 = v38;
    }
    v31 = (_BYTE)a5 != 0;
    v32 = a7;
    *v30 = v39;
    v30[1] = v20;
    *v32 = v31 ? v21 + 80 : 80;
    *(_WORD *)(v8 + 60) = v29 != 0 ? v22 + 1 : 1;
    *(_DWORD *)(v8 + 56) = 0;
    return 0LL;
  }
  else
  {
    *a7 = 16 * (v12 + 4);
    *(_WORD *)(v8 + 60) = 0;
    *(_DWORD *)(v8 + 56) = *(_DWORD *)(v7 + 4);
    return 3221225507LL;
  }
}
