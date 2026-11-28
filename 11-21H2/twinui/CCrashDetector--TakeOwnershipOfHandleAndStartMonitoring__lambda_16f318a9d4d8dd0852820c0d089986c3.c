/*
 * XREFs of CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_16f318a9d4d8dd0852820c0d089986c3___ @ 0x1801491A0
 * Callers:
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator() @ 0x18014AC9C (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_16f318a9d4d8dd0852820c0d089986c3___(
        PVOID pv,
        HANDLE hObject,
        __int64 *a3)
{
  _QWORD *v6; // r9
  __int64 v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *v6 = off_18044E308;
    v7 = *a3;
    v6[1] = *a3;
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 192);
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 192), v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)(2 * v8 + 16),
        (volatile int *)v7);
    }
LABEL_9:
    *((_DWORD *)v6 + 4) = *((_DWORD *)a3 + 2);
  }
  else
  {
    v6 = 0LL;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, hObject, (struct CCrashDetector::CHandler *)v6);
}
