/*
 * XREFs of ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z
 *     ?InternalRelease@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::Run(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // r10
  volatile int *v3; // r9
  volatile int *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  v3 = *(volatile int **)(*(_QWORD *)(a1 + 16) + 16LL);
  v5 = v3;
  if ( v3 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 45), a2);
  }
  if ( v3 )
  {
    SwitchItemFilteredCollection::_ApplyFilterToItem((RTL_SRWLOCK *)v3, *(struct IUnknown **)(v2 + 24), 0);
  }
  return Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(&v5);
}
