/*
 * XREFs of KeChangeEnclavePageProtection
 * Callers:
 *     MiProtectEnclavePages
 * Callees:
 *     __security_check_cookie
 *     KiEncls
 *     KiEnclsStatus
 *     memset
 */

__int64 __fastcall KeChangeEnclavePageProtection(__int64 a1, char a2)
{
  int *v2; // rbp
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _BYTE v10[80]; // [rsp+B0h] [rbp+B0h] BYREF

  v2 = (int *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( !_bittest64(&KeFeatureBits, 0x2Bu) )
  {
    return 3221225659LL;
  }
  memset((void *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL), 0, 0x40uLL);
  if ( (a2 & 8) != 0 )
  {
    v5 = 15;
    *v2 = 256;
  }
  else if ( a2 >= 0 )
  {
    v5 = 14;
    v6 = *v2;
    if ( (a2 & 1) != 0 )
    {
      v6 = 1;
    }
    *v2 = v6;
    v7 = a2 & 1 | 2;
    if ( (a2 & 2) != 0 )
    {
      *v2 = v7;
    }
    else
    {
      v7 = a2 & 1;
    }
    if ( (a2 & 4) != 0 )
    {
      *v2 = v7 | 4;
    }
  }
  else
  {
    v5 = 15;
    *v2 = 1024;
  }
  do
  {
    v8 = KiEncls(v5, (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL, a1, 0LL);
  }
  while ( v8 == 15 );
  return KiEnclsStatus(v8);
}
