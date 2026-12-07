/*
 * XREFs of GetObjectPathNoLock
 * Callers:
 *     AsyncEvalObject
 *     FindNSObj
 *     GetObjectPath
 *     GetObjectPathNoLock
 * Callees:
 *     GetObjectPathNoLock
 */

_BYTE *__fastcall GetObjectPathNoLock(__int64 a1)
{
  __int64 v2; // rbx
  __int64 ObjectPathNoLock; // rax
  _BYTE *v4; // rsi
  _BYTE *result; // rax
  _BYTE *v6; // rax
  _BYTE *v7; // rcx
  _BYTE *v8; // rdi
  __int64 v9; // rdx
  _BYTE *Pool2; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  _BYTE *v14; // rdx
  __int64 v15; // r9
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  _BYTE *v20; // rax
  __int64 v21; // rax
  _BYTE *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  char *v25; // r9
  char v26; // cl
  _BYTE *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  _BYTE *v31; // rax
  __int64 v32; // rax
  _BYTE *v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rbp
  char v37; // cl

  if ( a1 )
  {
    v2 = -1LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      ObjectPathNoLock = GetObjectPathNoLock();
      v4 = (_BYTE *)ObjectPathNoLock;
      if ( !ObjectPathNoLock )
      {
        return 0LL;
      }
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( *(_BYTE *)(ObjectPathNoLock + v9) );
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9 + 9, 'RTS_');
      v8 = Pool2;
      if ( Pool2 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v4[v11] );
        v12 = v11 + 1;
        if ( v12 )
        {
          if ( v12 <= 0x7FFFFFFF )
          {
            v13 = 2147483646 - v12;
            v14 = Pool2;
            v15 = v4 - Pool2;
            do
            {
              if ( !(v13 + v12) )
              {
                break;
              }
              v16 = v14[v15];
              if ( !v16 )
              {
                break;
              }
              *v14++ = v16;
              --v12;
            }
            while ( v12 );
            Pool2 = v14 - 1;
            if ( v12 )
            {
              Pool2 = v14;
            }
          }
          *Pool2 = 0;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) )
        {
          v17 = -1LL;
          do
          {
            ++v17;
          }
          while ( v4[v17] );
          v18 = v17 + 9;
          if ( (unsigned __int64)(v18 - 1) <= 0x7FFFFFFE )
          {
            v19 = v18;
            v20 = v8;
            do
            {
              if ( !*v20 )
              {
                break;
              }
              ++v20;
              --v19;
            }
            while ( v19 );
            if ( v19 )
            {
              v21 = v18 - v19;
              v22 = &v8[v18 - v19];
              v23 = v18 - v21;
              if ( v18 != v21 )
              {
                v24 = 2147483646LL;
                v25 = (char *)("." - v22);
                do
                {
                  if ( !v24 )
                  {
                    break;
                  }
                  v26 = v22[(_QWORD)v25];
                  if ( !v26 )
                  {
                    break;
                  }
                  *v22 = v26;
                  --v24;
                  ++v22;
                  --v23;
                }
                while ( v23 );
              }
              v27 = v22 - 1;
              if ( v23 )
              {
                v27 = v22;
              }
              *v27 = 0;
            }
          }
        }
        v28 = -1LL;
        do
        {
          ++v28;
        }
        while ( v4[v28] );
        v29 = v28 + 9;
        if ( (unsigned __int64)(v29 - 1) <= 0x7FFFFFFE )
        {
          v30 = v29;
          v31 = v8;
          do
          {
            if ( !*v31 )
            {
              break;
            }
            ++v31;
            --v30;
          }
          while ( v30 );
          v32 = v29 - v30;
          if ( v30 )
          {
            v33 = &v8[v32];
            v34 = v29 - v32;
            if ( v29 != v32 )
            {
              v35 = 4LL;
              v36 = a1 - (_QWORD)v33;
              do
              {
                if ( !v35 )
                {
                  break;
                }
                v37 = v33[v36 + 40];
                if ( !v37 )
                {
                  break;
                }
                *v33 = v37;
                --v35;
                ++v33;
                --v34;
              }
              while ( v34 );
            }
            v6 = v33 - 1;
            if ( v34 )
            {
              v6 = v33;
            }
            *v6 = 0;
          }
        }
      }
      ExFreePoolWithTag(v4, 'RTS_');
      if ( !v8 )
      {
        return v8;
      }
      goto LABEL_9;
    }
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'RTS_');
    v8 = result;
    if ( result )
    {
      *result = 92;
      do
      {
LABEL_9:
        ++v2;
      }
      while ( v8[v2] );
      if ( (int)v2 - 1LL >= 0 )
      {
        v7 = &v8[(int)v2 - 1];
        do
        {
          if ( *v7 != 95 )
          {
            break;
          }
          *v7-- = 0;
        }
        while ( v7 - v8 >= 0 );
      }
      return v8;
    }
  }
  else
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 1uLL, 'RTS_');
    if ( result )
    {
      *result = 0;
    }
  }
  return result;
}
