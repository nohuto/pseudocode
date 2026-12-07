/*
 * XREFs of NtfsSetBitmapBitsFromScb
 * Callers:
 *     NtfsSetBitmapBits
 * Callees:
 *     NtfsLookupRealAllocationInternal
 *     NtfsPreloadAllocationInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsSetBitmapBitsFromScb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  bool v8; // zf
  __int64 v11; // rsi
  __int64 result; // rax
  __int64 v13; // rbp
  __int64 v14; // r15
  _BYTE *v15; // r12
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned int v21; // r10d
  int v22; // r11d
  char v23; // dl
  unsigned __int8 v24; // dl
  char v25; // dl
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+88h] [rbp+10h] BYREF

  v8 = (*(_DWORD *)(a2 + 192) & 0x200) == 0;
  v27 = 0LL;
  v26 = 0LL;
  if ( v8 )
  {
    NtfsUpdateScbFromAttribute(a1, a2, a3);
  }
  v11 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 184) + 488LL);
  result = NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v13 = 0LL;
  v14 = (unsigned int)(8 * a5);
  if ( v11 > 0 )
  {
    v15 = a7;
    v16 = a6;
    do
    {
      result = NtfsLookupRealAllocationInternal(a1, a2, 0, v13, &v27, &v26, 0LL, 0LL);
      v17 = v26;
      if ( v26 + v13 < v13 )
      {
        break;
      }
      v13 += v26;
      if ( (_BYTE)result )
      {
        v18 = v27;
        v19 = v26 + v27;
        if ( v26 + v27 >= v27 && v19 > v16 )
        {
          result = (unsigned int)v14;
          if ( v27 < v14 + v16 )
          {
            if ( v27 >= v16 )
            {
              if ( v27 > v16 && v19 > v14 + v16 )
              {
                v17 = v16 + (unsigned int)v14 - v27;
              }
            }
            else
            {
              v20 = v27 - v16;
              v27 = v16;
              v17 = v20 + v26;
              v18 = v16;
            }
            if ( v17 > (unsigned int)v14 )
            {
              v17 = (unsigned int)v14;
            }
            v21 = v18 - v16;
            v26 = v17;
            if ( v17 )
            {
              do
              {
                v22 = v21 & 7;
                if ( (v21 & 7) != 0 )
                {
                  if ( v17 < 8 )
                  {
                    v23 = (1 << v17) - 1;
                  }
                  else
                  {
                    v23 = -1;
                  }
                  v24 = v23 << v22;
                  *v15 = 1;
                  *(_BYTE *)(((unsigned __int64)v21 >> 3) + a4 + 16) |= v24;
                  v18 += (unsigned int)(8 - v22);
                  *v15 = 0;
                  v27 = v18;
                  result = (v24 & 1)
                         + ((v24 >> 1) & 1)
                         + ((v24 >> 2) & 1)
                         + ((v24 >> 3) & 1)
                         + ((v24 >> 4) & 1)
                         + ((v24 >> 5) & 1)
                         + ((v24 >> 6) & 1)
                         + (v24 >> 7);
                  v17 -= result;
                  v21 -= v22;
                }
                else
                {
                  if ( v17 < 8 )
                  {
                    v25 = (1 << v17) - 1;
                  }
                  else
                  {
                    v25 = -1;
                  }
                  *v15 = 1;
                  *(_BYTE *)(((unsigned __int64)v21 >> 3) + a4 + 16) |= v25;
                  result = v17;
                  *v15 = 0;
                  if ( v17 > 8 )
                  {
                    result = 8LL;
                  }
                  v18 += 8LL;
                  v27 = v18;
                  v17 -= result;
                }
                v21 += 8;
                v26 = v17;
              }
              while ( v17 );
              v16 = a6;
            }
          }
        }
      }
    }
    while ( v13 < v11 );
  }
  return result;
}
