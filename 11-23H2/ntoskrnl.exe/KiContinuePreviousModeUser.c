/*
 * XREFs of KiContinuePreviousModeUser
 * Callers:
 *     KiContinueEx
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextToKframes
 *     KeVerifyContextRecord
 *     KeVerifyContextXStateCetU
 *     memset
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 */

int __fastcall KiContinuePreviousModeUser(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  int result; // eax
  unsigned __int64 v9; // rax
  void *v10; // rsp
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 ExtendedFeatureDisableMask; // rdx
  __int64 v14; // [rsp+20h] [rbp-10h]
  ULONG ContextFlags; // [rsp+30h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+34h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF
  _BYTE v18[24]; // [rsp+40h] [rbp+10h] BYREF
  int v19; // [rsp+60h] [rbp+30h]

  ContextEx = 0LL;
  ContextLength = 0;
  CurrentThread = KeGetCurrentThread();
  ContextFlags = *(_DWORD *)(a1 + 48);
  if ( a4 > 0xFF )
  {
    *(_OWORD *)v18 = *(_OWORD *)a4;
    *(_QWORD *)&v18[16] = *(_QWORD *)(a4 + 16);
    if ( (*(_DWORD *)&v18[4] & 0xFFFFFFFC) != 0 || *(_DWORD *)v18 >= 4u || *(_OWORD *)&v18[8] != 0LL )
    {
      return -1073741811;
    }
  }
  else
  {
    memset(v18, 0, sizeof(v18));
  }
  result = RtlpSanitizeContextFlags((int *)&ContextFlags, 1);
  if ( result >= 0 )
  {
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v9 = ContextLength + 15LL;
      if ( v9 <= ContextLength )
      {
        v9 = 0xFFFFFFFFFFFFFF0LL;
      }
      v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
      memset(&ContextFlags, 0, ContextLength);
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, ContextFlags, &ContextEx);
      if ( result >= 0 )
      {
        result = RtlpReadExtendedContext(v11, 1, (__int64)ContextEx, ContextFlags, a1, 0LL);
        if ( result >= 0 )
        {
          ContextEx = 0LL;
          result = KeVerifyContextXStateCetU((__int64)CurrentThread, (__int64)&ContextFlags, &ContextEx);
          if ( result >= 0 )
          {
            result = KeVerifyContextRecord(
                       (__int64)CurrentThread,
                       (__int64)&ContextFlags,
                       v12,
                       (unsigned int *)v18,
                       (unsigned __int64 *)&ContextEx);
            if ( result >= 0 )
            {
              ExtendedFeatureDisableMask = CurrentThread->ExtendedFeatureDisableMask;
              if ( ExtendedFeatureDisableMask
                && (v19 & 0x100040) == 0x100040
                && (ExtendedFeatureDisableMask & *(_QWORD *)((_BYTE *)&ContextFlags + SLODWORD(STACK[0x510]) + 1232)) != 0 )
              {
                return -1073741811;
              }
              else
              {
                LOBYTE(v14) = 1;
                KeContextToKframes(a3, a2, (__int64)&ContextFlags, ContextFlags, v14);
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
