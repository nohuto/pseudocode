/*
 * XREFs of HalpMceHandlerCore
 * Callers:
 *     HalpMceHandler
 * Callees:
 *     _guard_dispatch_icall
 *     HalpGetMcaPcrContext
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 *     WheaIsAltContextAllocPossible
 */

char __fastcall HalpMceHandlerCore(__int64 a1, char a2, __int64 a3)
{
  char *v6; // r15
  char v7; // r14
  unsigned int v8; // eax
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  _QWORD *McaPcrContext; // rax
  void *v13; // rbp
  int v14; // eax
  char v15; // dl
  int v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = 0;
  v18 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))HalpWheaReadMsr)(a3, 378LL, 0LL);
  if ( !a2 || (v9 = v8, LOBYTE(v9) = v8 & 3, (v8 & 3) != 1) && (v8 & 4) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    if ( !HalpMcaWheaReady
      || (McaPcrContext = (_QWORD *)HalpGetMcaPcrContext(a3), (v10 = McaPcrContext) == 0LL)
      || (v11 = *McaPcrContext, v6 = (char *)McaPcrContext[4], v13 = (void *)(*McaPcrContext + 80LL), !*McaPcrContext) )
    {
      v13 = &HalpMceBackupErrorBuffer;
    }
    while ( (int)HalpMcaReadErrorPresence(v9, a3) >= 0 )
    {
      while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&HalpMceLock) )
      {
        _mm_pause();
      }
      if ( (int)HalpMcaReadError(16, (__int64)v13, &v17, a1, a3) < 0 )
      {
        KxReleaseSpinLock(&HalpMceLock);
        return v7;
      }
      if ( v11 )
      {
        v14 = v17;
        *(_DWORD *)(v11 + 12) = 0;
        *(_DWORD *)(v11 + 20) = v14;
      }
      if ( a1 )
      {
        if ( v6 )
        {
          if ( v10 )
          {
            v15 = *v6;
            *((_DWORD *)v10 + 10) = 0;
            if ( !WheaIsAltContextAllocPossible(a1, v15 & 0x10, &v18) )
            {
              *((_DWORD *)v10 + 10) = v18;
            }
          }
        }
      }
      HalpProcessorInMceHandler = KeGetPcr()->Prcb.Number;
      HalpMcaReportError((PWHEA_ERROR_PACKET)v11, (__int64)v13, a3);
      if ( v10 )
      {
        *((_DWORD *)v10 + 10) = 0;
      }
      HalpProcessorInMceHandler = 2048;
      HalpMcaClearError((__int64)v13, a3);
      if ( McaWmiCallback )
      {
        LOBYTE(HalpClockWorkUnion) = 1;
      }
      KxReleaseSpinLock(&HalpMceLock);
      v7 = 1;
    }
  }
  return v7;
}
