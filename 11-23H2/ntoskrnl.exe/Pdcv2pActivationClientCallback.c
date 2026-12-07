/*
 * XREFs of Pdcv2pActivationClientCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeSetEvent
 *     PdcAcquireRwLockExclusive2
 *     PdcCreateWatchdogAroundClientCall
 *     PdcReleaseRwLockExclusive2
 *     PdcResetEvent
 *     PdcWaitForEvent
 */

__int64 __fastcall Pdcv2pActivationClientCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  int v10; // r14d
  __int64 *i; // rsi
  _KEVENT *v13; // rcx
  __int64 v14; // rax
  char v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0;
  if ( a1 && *(_DWORD *)a1 == 843138128 )
  {
    if ( *(_DWORD *)(a2 + 40) == 12 )
    {
      v6 = PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
      v8 = v7 + 8;
      while ( 1 )
      {
        PdcAcquireRwLockExclusive2(v8, &v15);
        if ( !*(_QWORD *)(a1 + 96) )
        {
          break;
        }
        PdcReleaseRwLockExclusive2(v8, &v15);
        PdcWaitForEvent(*(void **)(a1 + 104));
      }
      if ( *(_QWORD *)(a1 + 40) )
      {
        v9 = *(_QWORD *)(a2 + 56);
        v10 = *(_DWORD *)(a2 + 64);
        for ( i = *(__int64 **)(a1 + 80); ; i = (__int64 *)*i )
        {
          if ( i == (__int64 *)(a1 + 80) )
          {
            v6 = -1073741431;
            goto LABEL_16;
          }
          if ( i[74] == v9 )
          {
            break;
          }
        }
        if ( v10 >= 101 )
        {
          ++*((_DWORD *)i + 17);
          *((_BYTE *)i + 60) = 1;
        }
        v13 = *(_KEVENT **)(a1 + 104);
        *(_QWORD *)(a1 + 96) = KeGetCurrentThread();
        *(_QWORD *)(a1 + 112) = i;
        PdcResetEvent(v13);
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 1760LL) = KeGetCurrentThread();
        PdcReleaseRwLockExclusive2(v8, &v15);
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(a1 + 56))(
          i,
          (unsigned int)v10,
          *(_QWORD *)(a1 + 64),
          i[4]);
        PdcAcquireRwLockExclusive2(v8, &v15);
        v14 = *(_QWORD *)(a1 + 40);
        if ( v14 )
        {
          *(_QWORD *)(v14 + 1760) = 0LL;
        }
        *(_QWORD *)(a1 + 96) = 0LL;
        *(_QWORD *)(a1 + 112) = 0LL;
        KeSetEvent(*(PRKEVENT *)(a1 + 104), 0, 0);
      }
      else
      {
        v6 = -1073740032;
      }
LABEL_16:
      if ( v15 )
      {
        PdcReleaseRwLockExclusive2(v8, &v15);
      }
    }
    else
    {
      return (unsigned int)-1073740030;
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return v6;
}
