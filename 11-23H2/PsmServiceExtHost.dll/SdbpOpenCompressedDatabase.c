/*
 * XREFs of SdbpOpenCompressedDatabase
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpOpenDatabaseInMemory
 */

__int64 __fastcall SdbpOpenCompressedDatabase(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  __int64 v5; // rbx
  __m128i *v7; // rax
  PVOID Heap; // rbp
  __int64 result; // rax
  _DWORD *v10; // rax
  unsigned __int32 Size; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = a3;
  v3 = *a1;
  v4 = 0;
  v12 = 0;
  v5 = 0LL;
  if ( g_ExpandCallback )
  {
    if ( *(_DWORD *)(v3 + 20) >= 0x14u )
    {
      v7 = *(__m128i **)(v3 + 8);
      Size = v7[1].m128i_u32[0];
      if ( _mm_cvtsi128_si32(_mm_srli_si128(*v7, 8)) == 1717724282 )
      {
        if ( HIDWORD(*(unsigned __int128 *)v7) == g_ExpectedAlgorithm )
        {
          v12 = v7[1].m128i_i32[0];
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
          if ( !Heap )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpOpenCompressedDatabase",
              207LL,
              (__int64)"SdbpOpenCompressedDatabase failed to allocate expanded buffer - out of memory");
            goto LABEL_16;
          }
          if ( (unsigned int)((__int64 (__fastcall *)(PVOID, int *, __int64, _QWORD))g_ExpandCallback)(
                               Heap,
                               &v12,
                               *(_QWORD *)(v3 + 8) + 20LL,
                               (unsigned int)(*(_DWORD *)(v3 + 20) - 20)) )
          {
            v10 = SdbpOpenDatabaseInMemory((__int64)Heap, v12);
            v5 = (__int64)v10;
            if ( v10 )
            {
              v10[6] |= 0xCu;
              v4 = 1;
              v12 = 0;
              goto LABEL_16;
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
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v12 = 0;
          if ( v5 )
          {
            SdbCloseDatabaseRead(v5);
            v5 = 0LL;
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
LABEL_16:
  SdbCloseDatabaseRead(*a1);
  result = v4;
  *a1 = v5;
  return result;
}
