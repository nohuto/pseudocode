/*
 * XREFs of SbpUpdateCacheWithCurrentImpl
 * Callers:
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlGetVersion
 *     SbpResolveBasedOnName
 */

__int64 __fastcall SbpUpdateCacheWithCurrentImpl(__int64 a1, __int64 a2)
{
  _WORD *v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  bool v9; // cf
  bool v10; // zf
  _QWORD *v11; // rbx
  _DWORD *v12; // rax
  __int64 v13; // r14
  __int64 v14; // rbp
  unsigned int v15; // r9d
  __int64 v16; // rdi
  unsigned int v17; // ecx
  __int64 v18; // rax
  unsigned __int64 v19; // rsi
  unsigned int v20; // eax
  unsigned int v22; // edi
  _DWORD *v23; // rcx
  __int64 v24; // rsi
  _BYTE VersionInformation[4]; // [rsp+20h] [rbp-168h] BYREF
  unsigned int v26; // [rsp+24h] [rbp-164h]
  int v27; // [rsp+28h] [rbp-160h]

  memset_thunk_772440563353939046(VersionInformation, 0, 0x11CuLL);
  if ( RtlGetVersion(VersionInformation) < 0 )
  {
    return 0LL;
  }
  v4 = &unk_180133396;
  v5 = v26;
  v6 = 0LL;
  v7 = -1LL;
  while ( 1 )
  {
    v8 = (unsigned __int16)*(v4 - 1);
    v9 = (unsigned __int16)v26 < (unsigned __int16)v8;
    v10 = (_WORD)v26 == (unsigned __int16)v8;
    if ( (unsigned __int16)v26 <= (unsigned __int16)v8 )
    {
      if ( (_WORD)v26 != (_WORD)v8 )
      {
        goto LABEL_37;
      }
      if ( (unsigned __int16)v27 < *v4 )
      {
        break;
      }
    }
    v7 = v6;
LABEL_5:
    ++v6;
    v4 += 16;
    if ( v6 >= 5 )
    {
      goto LABEL_6;
    }
  }
  v9 = (unsigned __int16)v26 < (unsigned __int16)v8;
  v10 = (_WORD)v26 == (unsigned __int16)v8;
LABEL_37:
  if ( !v9 && (!v10 || (unsigned __int16)v27 >= *v4) )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( v7 == -1 )
  {
    v11 = &unk_180133384;
  }
  else
  {
    v11 = (_QWORD *)((char *)&unk_180133384 + 32 * v7);
  }
  v12 = *(_DWORD **)(a2 + 24);
  v13 = 0LL;
  if ( !*v12 )
  {
    return 1LL;
  }
  while ( 1 )
  {
    v14 = *(_QWORD *)&v12[2 * v13 + 2];
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 68);
      v16 = 0LL;
      if ( v15 )
      {
        while ( 2 )
        {
          v17 = 0;
          v5 = 8 * v16;
          do
          {
            v8 = 2 * (v5 + v17);
            v18 = *(_QWORD *)(v14 + 16 * (v5 + v17) + 120) - *v11;
            if ( !v18 )
            {
              v18 = *(_QWORD *)(v14 + 16 * (v5 + v17) + 128) - v11[1];
            }
            if ( !v18 )
            {
              v19 = (unsigned __int64)(unsigned int)v16 << 7;
              if ( !*(_QWORD *)(v19 + v14 + 80) && *(_DWORD *)(v19 + v14 + 88) == 2 )
              {
                *(_QWORD *)(v19 + v14 + 80) = SbpResolveBasedOnName(*(wchar_t **)(v19 + v14 + 72), v8, v5);
              }
              *(_QWORD *)(a1 + 8 * v13 + 16) = v19 + v14 + 72;
              goto LABEL_20;
            }
            ++v17;
          }
          while ( v17 < 4 );
          v16 = (unsigned int)(v16 + 1);
          if ( (unsigned int)v16 < v15 )
          {
            continue;
          }
          break;
        }
      }
LABEL_20:
      v20 = *(_DWORD *)(v14 + 68);
      if ( (unsigned int)v16 >= v20 )
      {
        v22 = 0;
        if ( v20 )
        {
          v23 = (_DWORD *)(v14 + 104);
          while ( !*v23 )
          {
            ++v22;
            v23 += 32;
            if ( v22 >= v20 )
            {
              goto LABEL_29;
            }
          }
          v24 = v14 + ((unsigned __int64)v22 << 7);
          if ( !*(_QWORD *)(v24 + 80) && *(_DWORD *)(v24 + 88) == 2 )
          {
            *(_QWORD *)(v24 + 80) = SbpResolveBasedOnName(*(wchar_t **)(v24 + 72), v8, v5);
          }
          *(_QWORD *)(a1 + 8 * v13 + 16) = v24 + 72;
        }
LABEL_29:
        if ( v22 >= *(_DWORD *)(v14 + 68) )
        {
          return 0LL;
        }
      }
    }
    v12 = *(_DWORD **)(a2 + 24);
    v13 = (unsigned int)(v13 + 1);
    if ( (unsigned int)v13 >= *v12 )
    {
      return 1LL;
    }
  }
}
