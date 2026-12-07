/*
 * XREFs of NtDCompositionSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?Synchronize@CSynchronizationManager@DirectComposition@@SAJPEAVCBatch@2@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionSynchronize(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // r14
  int v5; // ebx
  DirectComposition::CApplicationChannel *v6; // rsi
  DirectComposition::CApplicationChannel *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = 0LL;
  v5 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v8, a3);
  if ( v5 >= 0 )
  {
    v6 = v8;
    DirectComposition::CApplicationChannel::PreallocateNextBatch(v8);
    v5 = DirectComposition::CSynchronizationManager::Synchronize(*((struct DirectComposition::CBatch **)v6 + 21));
    if ( v5 >= 0 )
    {
      v4 = *(_QWORD *)(*((_QWORD *)v6 + 21) + 40LL);
    }
    (**(void (__fastcall ***)(DirectComposition::CApplicationChannel *))v6)(v6);
  }
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a2 = v4;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v5;
}
