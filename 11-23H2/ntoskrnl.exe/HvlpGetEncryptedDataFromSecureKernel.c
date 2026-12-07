/*
 * XREFs of HvlpGetEncryptedDataFromSecureKernel
 * Callers:
 *     HvlGetEncryptedData
 * Callees:
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     VslGetSecurePageList
 */

__int64 __fastcall HvlpGetEncryptedDataFromSecureKernel(__int64 a1, char *a2, unsigned int a3, void *a4, _DWORD *a5)
{
  unsigned __int8 v9; // bl
  _DWORD *v10; // rdi
  __int64 result; // rax
  int v12; // [rsp+30h] [rbp-28h] BYREF
  LONGLONG *v13; // [rsp+38h] [rbp-20h] BYREF

  v13 = 0LL;
  v12 = 0;
  v9 = HvlpAllSkPages != 0 ? 1 : 16;
  if ( (HvlpFlags & 2) != 0 )
  {
    v9 |= HvlpAllPages != 0 ? 2 : 8;
  }
  v10 = a5;
  *a5 = 0;
  if ( BYTE3(HvlpCrashdumpIterationState) != v9 )
  {
    HvlpEndSecurePageListIteration(1, 0LL, 0LL);
    LOBYTE(HvlpCrashdumpIterationState) = 0;
  }
  if ( !(_BYTE)HvlpCrashdumpIterationState )
  {
    result = HvlpStartSecurePageListIteration(1, v9, a2, a4, a3, &v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    *((_QWORD *)&xmmword_140C5F4A0 + 1) = v13;
    LOBYTE(HvlpCrashdumpIterationState) = 1;
    BYTE3(HvlpCrashdumpIterationState) = v9;
  }
  LOBYTE(a5) = 0;
  result = VslGetSecurePageList(0, a1, &v12, &a5);
  if ( (int)result >= 0 )
  {
    *v10 = v12 << 12;
    return 0LL;
  }
  else if ( (_DWORD)result == -2147483622 )
  {
    HvlpEndSecurePageListIteration(1, 0LL, 0LL);
    return 3221226021LL;
  }
  return result;
}
