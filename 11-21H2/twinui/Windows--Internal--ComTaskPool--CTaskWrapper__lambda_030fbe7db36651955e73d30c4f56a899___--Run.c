/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x1801A3350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E3D30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180195D78 (--$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@@-$.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  unsigned int *v4[2]; // [rsp+20h] [rbp-10h] BYREF
  int v5; // [rsp+50h] [rbp+20h] BYREF
  int v6; // [rsp+58h] [rbp+28h] BYREF
  volatile signed __int32 *v7; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v8; // [rsp+68h] [rbp+38h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  v2 = *(_QWORD *)(a1 + 16);
  v7 = 0LL;
  v6 = v1;
  v5 = *(_DWORD *)(a1 + 24);
  v4[0] = (unsigned int *)&v5;
  v4[1] = (unsigned int *)&v6;
  AcquireSRWLockExclusive((PSRWLOCK)(v2 + 672));
  v8 = (RTL_SRWLOCK *)(v2 + 672);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v7,
    (volatile signed __int32 **)(v2 + 664));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( v7 )
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_b67dfb3b7eb9416405382b8b79c5a836_,ISettingChangedEventHandler>(
      v4,
      (__int64)v7,
      v2 + 664);
  return Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v7);
}
