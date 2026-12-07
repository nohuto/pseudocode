/*
 * XREFs of SepSetTokenBnoIsolation
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     SepDereferenceCachedHandlesEntry
 *     SepSetTokenCachedHandles
 */

__int64 __fastcall SepSetTokenBnoIsolation(__int64 a1, char a2, __int128 *a3, unsigned int a4, HANDLE *a5)
{
  unsigned int v5; // ebx
  HANDLE *v10; // rsi
  __int64 v11; // rdx
  __int128 v13; // xmm0
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]

  v5 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    if ( a4 )
    {
      v10 = a5;
      if ( a5 )
      {
        if ( a3 && *(_WORD *)a3 && *((_QWORD *)a3 + 1) )
        {
          if ( *(_WORD *)a3 >= 0x110u )
          {
            return (unsigned int)-1073741562;
          }
          if ( a4 > 0xA )
          {
            return (unsigned int)-1073741811;
          }
          goto LABEL_5;
        }
      }
    }
    return (unsigned int)-1073741776;
  }
  if ( a4 )
  {
    return (unsigned int)-1073741776;
  }
  v10 = a5;
  if ( a5 || a3 && (*(_WORD *)a3 || *((_QWORD *)a3 + 1)) )
  {
    return (unsigned int)-1073741776;
  }
LABEL_5:
  v11 = *(_QWORD *)(a1 + 1152);
  if ( v11 )
  {
    SepDereferenceCachedHandlesEntry(*(_QWORD *)(a1 + 216), v11);
    *(_QWORD *)(a1 + 1152) = 0LL;
  }
  if ( a2 )
  {
    v13 = *a3;
    LODWORD(v14) = 1;
    v15 = *((_QWORD *)&v13 + 1);
    return (unsigned int)SepSetTokenCachedHandles((_QWORD *)a1, (int *)&v14, a4, v10, v14, v13);
  }
  return v5;
}
