/*
 * XREFs of CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_b82cb06509c56e0af9b413c891e241e7___ @ 0x18017AA24
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x18017C8D0 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_b82cb06509c56e0af9b413c891e241e7___(
        PVOID pv,
        HANDLE hObject,
        __int64 *a3)
{
  _QWORD *v6; // r8
  __int64 v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *v6 = off_1804517C0;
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
