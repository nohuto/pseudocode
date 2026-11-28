/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180085A10
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18004778C (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18005B488 (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        HANDLE *this,
        const struct _GUID *a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int v9; // r15d
  int v10; // r14d
  HPOWERNOTIFY v11; // rax
  void *v12; // r8
  HANDLE v13; // rdx
  HANDLE v14; // rdx
  __m256i *v15; // rdx
  __m256i v17; // [rsp+40h] [rbp-38h] OVERLAPPED

  v8 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 7) & -(__int64)(this != (HANDLE *)104));
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v10 = (*((__int64 (__fastcall **)(HANDLE *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))*this
         + 3))(
          this,
          536LL,
          a3,
          a4);
  if ( v10 >= 0 )
  {
    v11 = RegisterPowerSettingNotification(this[18], a2, 0);
    if ( v11 )
    {
      v17.m256i_i32[0] = *a4;
      *(struct _GUID *)((char *)v17.m256i_i64 + 4) = *a2;
      v17.m256i_i64[3] = (__int64)v11;
      v13 = this[28];
      if ( v13 != this[30]
        || (int)CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
                  (__int64)(this + 27),
                  (unsigned __int64)v13 + 1,
                  v12) >= 0 )
      {
        v14 = this[28];
        this[28] = (char *)v14 + 1;
        v15 = (__m256i *)((char *)this[27] + 32 * (_QWORD)v14);
        if ( v15 )
          *v15 = v17;
      }
    }
  }
  if ( v9 >= 0 )
    LeaveCriticalSection(v8);
  return (unsigned int)v10;
}
