/*
 * XREFs of MiBuildDynamicRegion
 * Callers:
 *     MiBuildPagedPool
 *     MiInitializeDriverImages
 *     MiInitializeDynamicRegion
 *     MiInitializeKernelStacks
 *     MiInitializeNonPagedPool
 *     MiInitializeSystemPtes
 * Callees:
 *     ExGenRandom
 *     MiInitializeDynamicBitmap
 *     MiReservePtes
 */

__int64 __fastcall MiBuildDynamicRegion(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  char v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rdx

  if ( a1 == &qword_140C66F80 )
  {
    qword_140C66DC8 = a3;
  }
  a1[8] = 0LL;
  a1[4] = a2;
  v4 = a3 >> 21;
  v5 = ExGenRandom(1) & 0x7FFF;
  a1[3] = v5;
  if ( a1 == &qword_140C66E60 )
  {
    a1[3] = v5 & 0xFFF;
  }
  a1[2] = v4;
  if ( a1 == &qword_140C66E60 && (v11 = a1[1]) != 0 )
  {
    v9 = 0;
    v8 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  else
  {
    v6 = 8 * ((v4 >> 6) + ((v4 & 0x3F) != 0));
    result = MiReservePtes((__int64)&qword_140C69A00, (unsigned int)(v6 >> 12) + ((v6 & 0xFFF) != 0));
    v8 = result;
    if ( !result )
    {
      return result;
    }
    v9 = 1;
  }
  MiInitializeDynamicBitmap(a1, v8 << 25 >> 16, v4, v9);
  *a1 = 0LL;
  v10 = ExGenRandom(1) & 0x7FFF;
  a1[3] = v10;
  if ( a1 == &qword_140C66E60 )
  {
    a1[3] = v10 & 0xFFF;
  }
  return 1LL;
}
