/*
 * XREFs of SbpUpdateCache
 * Callers:
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     SbAtomicCaptureContextGuid
 *     SbpFindMatchingContext
 *     SbpResolveBasedOnName
 */

__int64 __fastcall SbpUpdateCache(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  __int64 v7; // r8
  _DWORD *v8; // rax
  __int64 i; // rbp
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  unsigned int v14; // edi
  unsigned __int64 v15; // rsi
  wchar_t **v16; // r15
  __int64 v17; // rdx
  unsigned int v18; // r10d
  __int64 v19; // rdx
  __int64 result; // rax
  unsigned int v21; // eax
  _DWORD *v22; // rcx
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v29; // [rsp+30h] [rbp-58h] BYREF
  __int128 v30; // [rsp+38h] [rbp-50h] BYREF

  v4 = a3;
  if ( !(unsigned int)SbAtomicCaptureContextGuid(a4, &v30, &v29) )
  {
    return 0LL;
  }
  v8 = *(_DWORD **)(a2 + 24);
  for ( i = 0LL; (unsigned int)i < *v8; i = (unsigned int)(i + 1) )
  {
    v10 = *(_QWORD *)&v8[2 * i + 2];
    if ( v10 )
    {
      v11 = 0;
      if ( *(_DWORD *)(v10 + 68) )
      {
        while ( 1 )
        {
          v12 = 0;
          if ( *(_DWORD *)(v4 + 60) )
          {
            break;
          }
LABEL_6:
          if ( ++v11 >= *(_DWORD *)(v10 + 68) )
          {
            goto LABEL_7;
          }
        }
        v24 = (unsigned __int64)v11 << 7;
        while ( 1 )
        {
          v25 = 16 * (v12 + 4LL);
          v26 = *(_QWORD *)(v24 + v10 + 184) - *(_QWORD *)(v25 + v4);
          if ( !v26 )
          {
            v26 = *(_QWORD *)(v24 + v10 + 192) - *(_QWORD *)(v25 + v4 + 8);
          }
          if ( !v26 )
          {
            break;
          }
          if ( ++v12 >= *(_DWORD *)(v4 + 60) )
          {
            goto LABEL_6;
          }
        }
        if ( !*(_QWORD *)(v24 + v10 + 80) && *(_DWORD *)(v24 + v10 + 88) == 2 )
        {
          *(_QWORD *)(v24 + v10 + 80) = SbpResolveBasedOnName(*(wchar_t **)(v24 + v10 + 72), v25, v7);
        }
        *(_QWORD *)(a1 + 8 * i + 16) = v24 + v10 + 72;
      }
LABEL_7:
      v13 = *(_DWORD *)(v10 + 68);
      if ( v11 >= v13 )
      {
        v14 = 0;
        if ( v13 )
        {
          while ( 1 )
          {
            v15 = (unsigned __int64)v14 << 7;
            v16 = (wchar_t **)(v15 + v10 + 72);
            if ( (unsigned int)SbpFindMatchingContext(&v30, (__int64)v16) == 1 )
            {
              break;
            }
            if ( ++v14 >= v18 )
            {
              goto LABEL_14;
            }
          }
          if ( !*(_QWORD *)(v15 + v10 + 80) && *(_DWORD *)(v15 + v10 + 88) == 2 )
          {
            *(_QWORD *)(v15 + v10 + 80) = SbpResolveBasedOnName(*v16, v17, v7);
          }
          *(_QWORD *)(a1 + 8 * i + 16) = v16;
LABEL_14:
          v4 = a3;
        }
        v19 = *(unsigned int *)(v10 + 68);
        if ( v14 >= (unsigned int)v19 )
        {
          v21 = 0;
          if ( (_DWORD)v19 )
          {
            v22 = (_DWORD *)(v10 + 104);
            while ( !*v22 )
            {
              ++v21;
              v22 += 32;
              if ( v21 >= (unsigned int)v19 )
              {
                goto LABEL_16;
              }
            }
            v23 = (unsigned __int64)v21 << 7;
            if ( !*(_QWORD *)(v23 + v10 + 80) && *(_DWORD *)(v23 + v10 + 88) == 2 )
            {
              *(_QWORD *)(v23 + v10 + 80) = SbpResolveBasedOnName(*(wchar_t **)(v23 + v10 + 72), v19, v7);
            }
            *(_QWORD *)(a1 + 8 * i + 16) = v23 + v10 + 72;
          }
        }
      }
    }
LABEL_16:
    v8 = *(_DWORD **)(a2 + 24);
  }
  result = 1LL;
  *(_QWORD *)a1 = v29;
  *(_DWORD *)(a1 + 8) = a4;
  return result;
}
