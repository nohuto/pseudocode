/*
 * XREFs of KiLockServiceTable
 * Callers:
 *     KeCompactServiceTable
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeExitRetpoline
 *     KiFastGetCallersAddress
 *     KiFatalExceptionFilter
 *     KiLockExtendedServiceTable
 *     RtlCaptureImageExceptionValues
 *     RtlLookupExceptionHandler
 *     RtlpConvertFunctionEntry
 */

__int64 __fastcall KiLockServiceTable(ULONG_PTR BugCheckParameter1, ULONG_PTR a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  void *CallersAddress; // r8
  __int64 v10; // r11
  ULONG v11; // r9d
  unsigned __int64 v12; // r8
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v13; // rcx
  int v14; // edx
  int v15; // r9d
  int v16; // r10d
  _BYTE *v17; // rax
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r8
  unsigned int i; // ecx
  _QWORD v22[2]; // [rsp+48h] [rbp-10h] BYREF
  ULONG v23; // [rsp+78h] [rbp+20h] BYREF

  if ( a4 )
  {
    KeExitRetpoline(BugCheckParameter1, a2);
  }
  else
  {
    _mm_lfence();
  }
  result = KiLockExtendedServiceTable(BugCheckParameter1, a2, a3, a4);
  if ( !a4 )
  {
    _mm_lfence();
    RtlCaptureImageExceptionValues((void *)0x140000000LL, v22, &v23);
    if ( !v22[0] )
    {
      KeBugCheck(0x31u);
    }
    CallersAddress = KiFastGetCallersAddress();
    v11 = v23 / 0xC;
    if ( !(v23 / 0xC) )
    {
      goto LABEL_26;
    }
    v12 = (unsigned __int64)CallersAddress - 0x140000000LL;
    v13 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)(v10 + 12LL * (v11 - 1));
    if ( v12 < v13->BeginAddress )
    {
      v14 = 0;
      v15 = v11 - 2;
      while ( v15 >= v14 )
      {
        v16 = (v14 + v15) >> 1;
        v13 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)(v10 + 12LL * v16);
        if ( v12 < v13->BeginAddress )
        {
          v15 = v16 - 1;
        }
        else
        {
          if ( v12 < v13[1].BeginAddress )
          {
            break;
          }
          v14 = v16 + 1;
        }
      }
    }
    if ( v12 < v13->BeginAddress || v12 >= v13->EndAddress )
    {
LABEL_26:
      v13 = 0LL;
    }
    if ( !v13 )
    {
      KeBugCheck(0x31u);
    }
    v17 = (_BYTE *)RtlpConvertFunctionEntry(v13, 0x140000000uLL);
    v19 = RtlLookupExceptionHandler(v17, 0x140000000uLL, 1u, v18, 0LL, v22);
    if ( v19 < 0 )
    {
      KeBugCheckEx(0x31u, v19, 0LL, 0LL, 0LL);
    }
    v20 = 1LL;
    for ( i = 0; i < *(_DWORD *)v22[0]; ++i )
    {
      if ( i )
      {
        if ( *(_DWORD *)(v22[0] + 16LL * i + 12) != (_DWORD)v20 )
        {
          KeBugCheck(0x31u);
        }
      }
      v20 = *(unsigned int *)(v22[0] + 16LL * i + 12);
    }
    if ( (_DWORD)v20 == 1 )
    {
      KeBugCheck(0x31u);
    }
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))(0x140000000LL + (unsigned int)v20))(
             0LL,
             0LL,
             v20,
             v22[0]);
  }
  return result;
}
