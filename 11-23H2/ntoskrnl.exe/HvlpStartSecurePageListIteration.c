/*
 * XREFs of HvlpStartSecurePageListIteration
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlIterateSecurePagesForHibernation
 *     HvlpGetEncryptedDataFromSecureKernel
 * Callees:
 *     HvlpEndPageListIteration
 *     HvlpSetupPageListIteration
 *     MmGetPhysicalAddress
 *     VslStartSecurePageIteration
 */

__int64 __fastcall HvlpStartSecurePageListIteration(
        int a1,
        unsigned int a2,
        char *a3,
        void *a4,
        unsigned int a5,
        LONGLONG **a6)
{
  __int16 *v9; // rax
  LONGLONG **v11; // r12
  LONGLONG *v12; // r14
  unsigned int v13; // ebx
  __int128 v14; // rtt
  __int64 v15; // rbp
  LONGLONG v16; // rax
  unsigned int v17; // ebx
  char *v18; // r15
  __int64 v19; // rbp
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PHYSICAL_ADDRESS v21; // rax
  int started; // r8d
  __int64 v23; // [rsp+30h] [rbp-38h]

  v9 = HvlpSetupPageListIteration(a1, 1);
  if ( !v9 )
  {
    return 3221225473LL;
  }
  v11 = a6;
  v12 = (LONGLONG *)*((_QWORD *)v9 + 1);
  v13 = 0;
  v14 = *((__int64 *)v9 + 2);
  *a6 = v12;
  v15 = v14 / 4096;
  v23 = v15;
  v16 = 0LL;
  if ( a3 )
  {
    v17 = 0x200000;
    v18 = a3;
    if ( a5 <= 0x200000 )
    {
      v17 = a5;
    }
    v13 = v17 >> 12;
    if ( v13 )
    {
      v19 = v13;
      do
      {
        PhysicalAddress = MmGetPhysicalAddress(v18);
        v18 += 4096;
        *v12++ = PhysicalAddress.QuadPart / 4096;
        --v19;
      }
      while ( v19 );
      v11 = a6;
      v15 = v23;
    }
    v21 = MmGetPhysicalAddress(a4);
    *v11 = (LONGLONG *)a3;
    v16 = v21.QuadPart / 4096;
  }
  started = VslStartSecurePageIteration(a1 == 0, v15, v16, v13, a2);
  if ( started < 0 )
  {
    HvlpEndPageListIteration(a1);
  }
  return (unsigned int)started;
}
