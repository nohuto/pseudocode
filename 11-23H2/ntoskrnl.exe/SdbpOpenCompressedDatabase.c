/*
 * XREFs of SdbpOpenCompressedDatabase
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     _guard_dispatch_icall
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     SdbCloseDatabaseRead
 *     SdbpOpenDatabaseInMemory
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpOpenCompressedDatabase(_QWORD **a1, void *a2, char a3)
{
  __int64 v3; // rbp
  unsigned int v4; // edi
  _DWORD *v5; // rbx
  __m128i *v9; // rax
  SIZE_T v10; // rcx
  PVOID v11; // rsi
  _DWORD *v13; // rax
  int v14; // [rsp+80h] [rbp+8h] BYREF

  v3 = (__int64)*a1;
  v4 = 0;
  v14 = 0;
  v5 = 0LL;
  if ( g_ExpandCallback )
  {
    if ( *(_DWORD *)(v3 + 20) >= 0x14u )
    {
      v9 = *(__m128i **)(v3 + 8);
      v10 = v9[1].m128i_u32[0];
      if ( _mm_cvtsi128_si32(_mm_srli_si128(*v9, 8)) == 1717724282 )
      {
        if ( HIDWORD(*(unsigned __int128 *)v9) == g_ExpectedAlgorithm )
        {
          v14 = v9[1].m128i_i32[0];
          v11 = AslAlloc(v10, v10);
          if ( v11 )
          {
            if ( (unsigned int)((__int64 (__fastcall *)(PVOID, int *, __int64, _QWORD))g_ExpandCallback)(
                                 v11,
                                 &v14,
                                 *(_QWORD *)(v3 + 8) + 20LL,
                                 (unsigned int)(*(_DWORD *)(v3 + 20) - 20)) )
            {
              v13 = SdbpOpenDatabaseInMemory((__int64)v11, v14, a3);
              v5 = v13;
              if ( v13 )
              {
                v13[6] |= 4u;
                if ( !a2 || (unsigned int)SdbpReadMappedData((__int64)v13, 0, a2, 0xCu) )
                {
                  v5[6] |= 8u;
                  v4 = 1;
                  v14 = 0;
                  goto LABEL_15;
                }
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpOpenCompressedDatabase",
                  234LL,
                  (__int64)"Failed to read expanded database header");
              }
            }
            else
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpOpenCompressedDatabase",
                217LL,
                (__int64)"Expand callback failed to expand SDB");
            }
            ExFreePoolWithTag(v11, 'tpPA');
            v14 = 0;
            if ( v5 )
            {
              *((_QWORD *)v5 + 1) = 0LL;
              SdbCloseDatabaseRead(v5);
              v5 = 0LL;
            }
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpOpenCompressedDatabase",
              207LL,
              (__int64)"SdbpOpenCompressedDatabase failed to allocate expanded buffer - out of memory");
          }
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpOpenCompressedDatabase",
            188LL,
            (__int64)"SDB compression algorithm does not match callback algorithm.");
        }
      }
      else
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpOpenCompressedDatabase", 183LL, (__int64)"SDB is not compressed");
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpOpenCompressedDatabase", 176LL, (__int64)"SDB file too small to be valid");
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpOpenCompressedDatabase",
      171LL,
      (__int64)"No expand callback method set. Cannot expand ZDB file.");
  }
LABEL_15:
  SdbCloseDatabaseRead(*a1);
  *a1 = v5;
  return v4;
}
