/*
 * XREFs of NtDCompositionNotifySuperWetInkWork
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionNotifySuperWetInkWork(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  struct DirectComposition::CApplicationChannel *v4; // rsi
  __int64 v5; // rbp
  _ERESOURCE *v6; // rbx
  __int64 v7; // rcx
  struct DirectComposition::CApplicationChannel *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  v3 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v9, a3);
  if ( v3 >= 0 )
  {
    v4 = v9;
    v5 = *((_QWORD *)v9 + 5);
    v6 = *(_ERESOURCE **)(v5 + 8);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v6, 1u);
    v7 = *(_QWORD *)(v5 + 80);
    if ( v7 )
    {
      KeSetEvent(*(PRKEVENT *)(v7 + 8), 1, 0);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 8));
    KeLeaveCriticalRegion();
    (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v4)(v4);
  }
  return (unsigned int)v3;
}
