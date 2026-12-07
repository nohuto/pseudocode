/*
 * XREFs of CcReleaseByteRangeFromWrite
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcNotifyOfMappedWriteComplete
 * Callees:
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     KeBugCheckEx
 */

void __fastcall CcReleaseByteRangeFromWrite(__int64 a1, __int64 *a2, unsigned int a3, _WORD *a4, char a5)
{
  __int64 v5; // rbx
  _WORD *v6; // rdi
  unsigned int v7; // esi
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = a4;
  v7 = a3;
  if ( a4 )
  {
    if ( *a4 != 765 )
    {
      KeBugCheckEx(0x34u, 0x156FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    do
    {
      v10 = *((_QWORD *)v6 + 2);
      if ( *v6 == 765 )
      {
        v5 = *((_QWORD *)v6 + 1);
        if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
        {
          CcUnpinFileDataEx(v6, (*(_DWORD *)(a1 + 152) & 2) != 0, 2);
        }
        if ( a5 )
        {
          CcSetDirtyPinnedData(v6, 0LL);
        }
        CcUnpinFileDataEx(v6, 1, 0);
      }
      v6 = (_WORD *)(v10 - 16);
    }
    while ( *a2 != v5 );
  }
  else if ( a5 )
  {
    v11 = *a2;
    v13 = *a2;
    if ( a3 )
    {
      do
      {
        if ( (v11 & 0xFFFFFFFFFE000000uLL) < ((v11 + v7 - 1LL) & 0xFFFFFFFFFE000000uLL) )
        {
          v12 = ((v11 + 0x1FFFFFF) & 0xFE000000) - v11;
        }
        else
        {
          v12 = v7;
        }
        if ( v12 > 0x2000000 )
        {
          KeBugCheckEx(0x34u, 0x155CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        CcSetDirtyInMask(a1, &v13, v12, 0LL);
        v11 += v12;
        v13 = v11;
        v7 -= v12;
      }
      while ( v7 );
    }
  }
}
