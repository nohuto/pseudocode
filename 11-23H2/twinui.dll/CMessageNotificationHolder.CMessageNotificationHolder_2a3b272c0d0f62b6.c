/*
 * XREFs of ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z
 * Callers:
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
CMessageNotificationHolder *__fastcall CMessageNotificationHolder::CMessageNotificationHolder(
        CMessageNotificationHolder *this,
        int a2,
        struct IImmersiveWindowMessageNotification *a3)
{
  IMalloc *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
  *(_QWORD *)this = &CMessageNotificationHolder::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct IImmersiveWindowMessageNotification *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 != *((_QWORD *)this + 5)
    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              (__int64)this + 16,
              v7 + 1,
              v6) >= 0 )
  {
    v8 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v8 + 1;
    v9 = (_DWORD *)(*((_QWORD *)this + 2) + 4 * v8);
    if ( v9 )
    {
      *v9 = a2;
    }
  }
  return this;
}
