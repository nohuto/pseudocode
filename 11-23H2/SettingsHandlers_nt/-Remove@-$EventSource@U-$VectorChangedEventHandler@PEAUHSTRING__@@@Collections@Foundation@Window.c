/*
 * XREFs of ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800278B0
 * Callers:
 *     ??$InvokeDelegates@V_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18002334C (--$InvokeDelegates@V_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     ?remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z @ 0x180029340 (-remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ??$InvokeDelegates@V_lambda_4e612a9762e57b409773b94865ca5506_@@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4e612a9762e57b409773b94865ca5506_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18002C940 (--$InvokeDelegates@V_lambda_4e612a9762e57b409773b94865ca5506_@@U-$VectorChangedEventHandler@PEAU.c)
 *     ??$InvokeDelegates@V_lambda_c9c685f4b511a166cba47b3706675bb7_@@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_c9c685f4b511a166cba47b3706675bb7_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18002CAB0 (--$InvokeDelegates@V_lambda_c9c685f4b511a166cba47b3706675bb7_@@U-$VectorChangedEventHandler@PEAU.c)
 *     ?remove_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x180051130 (-remove_VectorChanged@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPred.c)
 *     ??$InvokeDelegates@V_lambda_f82a0ab3cce10159eac1fc7cc4a1c0b0_@@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_f82a0ab3cce10159eac1fc7cc4a1c0b0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1801D09F0 (--$InvokeDelegates@V_lambda_f82a0ab3cce10159eac1fc7cc4a1c0b0_@@U-$VectorChangedEventHandler@PEAU.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x180023654 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180024FC0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180025660 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800277E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdi
  volatile int *v6; // rdx
  RTL_SRWLOCK v7; // rax
  struct IUnknown **v8; // rcx
  __int64 **v9; // rbx
  bool v10; // r13
  __int64 v11; // rax
  int v12; // ebx
  RTL_SRWLOCK v14; // rax
  struct IUnknown **v15; // r12
  RTL_SRWLOCK *v16; // rcx
  RTL_SRWLOCK *v17; // rdi
  volatile int *v18; // rdx
  RTL_SRWLOCK *v19; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+28h] [rbp-8h]
  Microsoft::WRL::Details::EventTargetArray *v21; // [rsp+70h] [rbp+40h] BYREF
  __int64 v22; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v23; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v22 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v19, a1 + 2);
  v7.Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
LABEL_8:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    return v4;
  }
  v8 = (struct IUnknown **)*((_QWORD *)v7.Ptr + 2);
  v9 = 0LL;
  v10 = 0;
  v11 = *((_QWORD *)v7.Ptr + 3) - (_QWORD)v8;
  v21 = 0LL;
  v20 = (RTL_SRWLOCK *)((v11 >> 3) - 1);
  v23 = v20;
  if ( v11 >> 3 == 1 )
  {
    v10 = *v8 == a2;
LABEL_18:
    if ( v10 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v23, a1 + 1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v22, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v21);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
      v5 = v22;
      v9 = (__int64 **)v21;
    }
    goto LABEL_20;
  }
  v12 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
          &v21,
          (unsigned __int64 *)&v23);
  if ( v12 < 0 )
  {
    if ( v21 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v21,
        v6);
    v4 = v12;
    goto LABEL_8;
  }
  v14.Ptr = a1->Ptr;
  v9 = (__int64 **)v21;
  v15 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
  v16 = (RTL_SRWLOCK *)*((_QWORD *)a1->Ptr + 4);
  v23 = v16;
  if ( v15 != *((struct IUnknown ***)v14.Ptr + 3) )
  {
    v17 = v20;
    do
    {
      if ( v10 || a2 != *v15 )
      {
        if ( !v17 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v9, *v15, (__int64)v16->Ptr);
        v16 = ++v23;
        v17 = (RTL_SRWLOCK *)((char *)v17 - 1);
      }
      else
      {
        v10 = 1;
      }
      ++v15;
    }
    while ( v15 != *((struct IUnknown ***)a1->Ptr + 3) );
    v5 = v22;
    goto LABEL_18;
  }
LABEL_20:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v9,
      v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5, v18);
  return 0LL;
}
