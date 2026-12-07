/*
 * XREFs of HvlMapGpaPages
 * Callers:
 *     VmpFillSlat
 *     VmpInvalidateSingleGpaRange
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlMapGpaPages(LONGLONG a1, __int64 a2, int a3, unsigned __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 *v6; // r12
  unsigned int v7; // esi
  unsigned __int64 v8; // rdi
  PHYSICAL_ADDRESS *v11; // r14
  int v12; // r15d
  __int64 v13; // rbp
  int v14; // r13d
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned __int16 v17; // bx
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  int v23; // [rsp+90h] [rbp+18h]

  v6 = a6;
  v7 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v8 = a4;
  LODWORD(v21) = 0;
  *a6 = 0LL;
  v23 = (a3 >> 31) & 9;
  LODWORD(a6) = 75;
  v11 = HvlpAcquireHypercallPage((__int64)&v19, 1, 0LL, 0LL);
  v12 = 0;
  v11[1].QuadPart = 0LL;
  v11[2].HighPart = 0;
  v13 = *v6;
  v11[2].LowPart = a3;
  v14 = a3 & 0x30000;
  v11->QuadPart = a1;
  do
  {
    if ( v8 >= 0x1FD )
    {
      v8 = 509LL;
    }
    if ( !v14 )
    {
      memmove(&v11[3], (const void *)(a5 + 8 * v13), 8 * v8);
    }
    v15 = v21;
    v12 ^= ((unsigned __int16)v12 ^ (unsigned __int16)v8) & 0xFFF;
    HIDWORD(a6) = v12;
    v11[1].QuadPart = a2 + (v13 << v23);
    v16 = HvcallInitiateHypercall(a6, v15);
    v17 = v16;
    if ( (_WORD)v16 )
    {
      break;
    }
    v13 = *v6 + (WORD2(v16) & 0xFFF);
    *v6 = v13;
    v8 = a4 - v13;
  }
  while ( a4 != v13 );
  HvlpReleaseHypercallPage((__int64)&v19);
  if ( v17 )
  {
    return (unsigned int)HvlpHvToNtStatus(v17);
  }
  return v7;
}
