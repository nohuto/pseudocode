/*
 * XREFs of RtlpHpCustomVaCallbacksRegistrarUnregister
 * Callers:
 *     RtlpHpRegisterEnvironment
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpMetadataFree
 */

void __fastcall RtlpHpCustomVaCallbacksRegistrarUnregister(__int64 a1, __int64 a2, __int128 *a3)
{
  _EX_RUNDOWN_REF *v3; // rsi
  __int64 v5; // rdi
  __int64 v7; // rax
  _QWORD *i; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h]

  v3 = (_EX_RUNDOWN_REF *)(a1 + 16);
  v5 = a2 - 16;
  RtlpHpAcquireLockExclusive((LONG *)(a1 + 16), 0);
  v7 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 48));
  if ( v7 <= 0 )
  {
    if ( v7 )
    {
      __fastfail(0xEu);
    }
    v12 = *(_QWORD *)(v5 + 8) & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                       + 8LL
                       * ((37
                         * (BYTE6(v12)
                          + 37
                          * (BYTE5(v12)
                           + 37
                           * (BYTE4(v12)
                            + 37
                            * (BYTE3(v12)
                             + 37 * (BYTE2(v12) + 37 * (BYTE1(v12) + 37 * ((unsigned __int8)v12 + 11623883)))))))
                         + HIBYTE(v12)) & (unsigned int)((*(_DWORD *)(a1 + 4) >> 5) - 1))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( *i == v5 )
      {
        *i = *(_QWORD *)v5;
        --*(_DWORD *)a1;
        *(_QWORD *)v5 |= 0x8000000000000002uLL;
        break;
      }
    }
    v11 = *a3;
    RtlpHpMetadataFree(v5, &v11);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
