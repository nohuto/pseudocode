/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____ @ 0x1800B8154
 * Callers:
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_aa76dd125cf7d53563f49154334961d7___ @ 0x1800B7920 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal-_ea_1800B7920.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f_____lambda_1b0459a45cb156e98b5ba609698da88f___ @ 0x1800B798C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b0459a45cb15.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d41e581daccbcb124b7eaa07cf6ec58_____lambda_9d41e581daccbcb124b7eaa07cf6ec58___ @ 0x1800B7A28 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d41e581daccb.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6a875c0c449f2355aac32e635eb7935_____lambda_e6a875c0c449f2355aac32e635eb7935___ @ 0x1800B7AC4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e6a875c0c449f.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e7f9994aef42071d61dab87e386fbc98_____lambda_e7f9994aef42071d61dab87e386fbc98___ @ 0x1800B7B50 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e7f9994aef420.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____lambda_f19e2441e51cb376a25ff8b54f66cb1e___ @ 0x1800B7BDC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f19e2441e51cb.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cef1c7e9e61cc5460e315c9307145843___ @ 0x1800B7D7C (Windows--Internal--ComTaskPool--QueueTask__lambda_cef1c7e9e61cc5460e315c9307145843___.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
