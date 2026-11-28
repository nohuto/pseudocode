/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::Run @ 0x180319E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011F55C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::operator() @ 0x180317F30 (_lambda_a578415573e8bfc44b1862f7b949aa2e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdx
  void *v3; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v2 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(v1 + 32),
                &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
                &v5,
                0) < 0 )
      goto LABEL_5;
    v2 = v5;
  }
  lambda_a578415573e8bfc44b1862f7b949aa2e_::operator()(v1, (__int64)v2);
LABEL_5:
  v3 = *(void **)(v1 + 40);
  if ( v3 )
    SetEvent(v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
