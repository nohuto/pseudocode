/*
 * XREFs of SymCryptCallbackAlloc
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyAllocate
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 *     SymCryptRsakeySetValue
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     MincryptAlloc
 */

unsigned __int64 __fastcall SymCryptCallbackAlloc(__int64 a1)
{
  unsigned __int64 v1; // rbx
  PVOID v2; // rax

  v1 = 0LL;
  v2 = MincryptAlloc(a1 + 36);
  if ( v2 )
  {
    v1 = ((unsigned __int64)v2 + 35) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_DWORD *)(v1 - 4) = (((_DWORD)v2 + 35) & 0xFFFFFFE0) - (_DWORD)v2;
  }
  return v1;
}
