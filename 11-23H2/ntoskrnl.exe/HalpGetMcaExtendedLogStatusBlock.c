/*
 * XREFs of HalpGetMcaExtendedLogStatusBlock
 * Callers:
 *     HalpAddMcaExtendedLogToMemoryErrorSection
 * Callees:
 *     _guard_dispatch_icall
 *     HalpVerifyGenericError
 */

_DWORD *__fastcall HalpGetMcaExtendedLogStatusBlock(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v1 = 0LL;
  if ( HalpMcaExtendedLoggingSupported )
  {
    if ( qword_140D19030 )
    {
      if ( ((int (__fastcall *)(_QWORD, int *, _QWORD))off_140C01BD8[0])(*(unsigned int *)(a1 + 16), &v7, 0LL) >= 0 )
      {
        v3 = (unsigned int)(*(_DWORD *)(a1 + 36) + v7 * dword_140D19040);
        if ( v3 < qword_140D19038 )
        {
          v4 = *(_QWORD *)(qword_140D19030 + 8 * v3 + 64);
          if ( v4 < 0 )
          {
            v5 = v4 & 0x7FFFFFFFFFFFFFFFLL;
            if ( v5 >= qword_140D19048 && v5 + 4096 <= qword_140D19048 + qword_140D19058 )
            {
              v1 = (char *)qword_140D19050 + v5 - qword_140D19048;
              if ( !*v1 )
              {
                return 0LL;
              }
              if ( (int)HalpVerifyGenericError((_QWORD *)a1, (char *)qword_140D19050 + v5 - qword_140D19048) < 0 )
              {
                *v1 = 0;
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
  return v1;
}
