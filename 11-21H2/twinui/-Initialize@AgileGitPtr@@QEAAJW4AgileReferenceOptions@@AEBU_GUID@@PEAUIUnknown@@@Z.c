/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180086BFC
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180035B30 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 __fastcall AgileGitPtr::Initialize(
        AgileGitPtr *this,
        enum AgileReferenceOptions a2,
        const struct _GUID *a3,
        struct IUnknown *a4)
{
  IAgileReference *v4; // rax
  unsigned __int32 AgileReference; // edi
  __int64 v9; // rcx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  AgileReference = 0;
  ppAgileReference = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    v4 = ppAgileReference;
  }
  v9 = *(_QWORD *)this;
  ppAgileReference = 0LL;
  v12 = v9;
  *(_QWORD *)this = v4;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
  return AgileReference;
}
