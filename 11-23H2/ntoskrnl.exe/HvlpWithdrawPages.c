/*
 * XREFs of HvlpWithdrawPages
 * Callers:
 *     HvlpAddRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memset
 *     MiFreePagesFromMdl
 */

char HvlpWithdrawPages()
{
  PHYSICAL_ADDRESS *v0; // rbx
  PHYSICAL_ADDRESS *v1; // r13
  __int64 v2; // r14
  __int64 v3; // rdx
  unsigned __int64 QuadPart; // rdi
  int v5; // r15d
  int v6; // eax
  PHYSICAL_ADDRESS *v7; // r12
  __int16 v8; // si
  __int64 v9; // rbx
  ULONG_PTR *v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+28h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D8h]
  PHYSICAL_ADDRESS *v15; // [rsp+38h] [rbp-D0h]
  __m256i v16; // [rsp+48h] [rbp-C0h] BYREF
  __m256i v17; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h]
  ULONG_PTR BugCheckParameter2[70]; // [rsp+98h] [rbp-70h] BYREF

  LODWORD(v18) = 0;
  memset(&v17.m256i_u64[1], 0, 24);
  v17.m256i_i32[0] = 0;
  memset(&v16.m256i_u64[1], 0, 24);
  memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  v0 = HvlpAcquireHypercallPage((__int64)&v17.m256i_i64[1], 1, 0LL, 0LL);
  v15 = HvlpAcquireHypercallPage((__int64)&v16.m256i_i64[1], 2, 0LL, 0LL);
  v0[1].QuadPart = 0LL;
  v1 = v15;
  v2 = v18;
  v3 = v18;
  v0->QuadPart = -1LL;
  v16.m256i_i64[0] = v3;
  if ( !(unsigned __int16)HvcallInitiateHypercall(74LL, v3) )
  {
    QuadPart = v15->QuadPart;
    v0[1].QuadPart = 0LL;
    LODWORD(v13) = 73;
    v0->QuadPart = -1LL;
    if ( QuadPart )
    {
      v5 = 0;
      do
      {
        v6 = 512;
        if ( QuadPart < 0x200 )
        {
          v6 = QuadPart;
        }
        v5 ^= (v5 ^ v6) & 0xFFF;
        HIDWORD(v13) = v5;
        v14 = HvcallInitiateHypercall(v13, v2);
        v7 = v1;
        QuadPart -= WORD2(v14) & 0xFFF;
        if ( (v14 & 0xFFF00000000LL) != 0 )
        {
          v8 = WORD2(v14);
          do
          {
            BugCheckParameter2[0] = 0LL;
            v9 = v8 & 0xFFF;
            WORD1(BugCheckParameter2[1]) = 0;
            BugCheckParameter2[4] = 0LL;
            HIDWORD(BugCheckParameter2[5]) = 0;
            if ( (unsigned int)v9 > 0x40 )
            {
              v9 = 64LL;
            }
            LODWORD(BugCheckParameter2[5]) = (_DWORD)v9 << 12;
            LOWORD(BugCheckParameter2[1]) = 8 * (v9 + 6);
            if ( (_DWORD)v9 )
            {
              v10 = &BugCheckParameter2[6];
              v11 = (unsigned int)v9;
              do
              {
                *v10 = *(ULONG_PTR *)((char *)v10 + (char *)v7 - (char *)&BugCheckParameter2[6]);
                ++v10;
                --v11;
              }
              while ( v11 );
            }
            MiFreePagesFromMdl((ULONG_PTR)BugCheckParameter2, 0);
            v7 += v9;
            v8 ^= (v8 ^ (v8 - v9)) & 0xFFF;
          }
          while ( (v8 & 0xFFF) != 0 );
          v1 = v15;
          v2 = v16.m256i_i64[0];
        }
      }
      while ( !(_WORD)v14 && QuadPart );
    }
  }
  HvlpReleaseHypercallPage((__int64)&v16.m256i_i64[1]);
  return HvlpReleaseHypercallPage((__int64)&v17.m256i_i64[1]);
}
