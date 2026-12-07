/*
 * XREFs of ?SetDirectorReference@LockScreenDirectorServiceProviderImpl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockScreenDirectorServiceProviderImpl::SetDirectorReference(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  HRESULT AgileReference; // ebx
  IUnknown *v7; // rbp
  IAgileReference *v8; // rax
  PVOID Ptr; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp+10h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp+18h] BYREF

  pUnk = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&pUnk);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))QueryInterface)(
         a2,
         &GUID_6119bcc6_cac2_4d37_9bbf_76a34697e7fb,
         &pUnk);
  AgileReference = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  AcquireSRWLockExclusive(this + 18);
  v7 = pUnk;
  v8 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_6119bcc6_cac2_4d37_9bbf_76a34697e7fb,
                       v7,
                       &ppAgileReference);
    v8 = ppAgileReference;
  }
  ppAgileReference = 0LL;
  Ptr = this[19].Ptr;
  this[19].Ptr = v8;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
  if ( AgileReference < 0 )
  {
    v11 = 72LL;
  }
  else
  {
    if ( this[19].Ptr )
    {
      if ( this != (RTL_SRWLOCK *)-144LL )
      {
        ReleaseSRWLockExclusive(this + 18);
      }
      SetEvent(this[17].Ptr);
      AgileReference = 0;
      goto LABEL_11;
    }
    AgileReference = -2147418113;
    v11 = 73LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
    (const char *)(unsigned int)AgileReference);
  if ( this != (RTL_SRWLOCK *)-144LL )
  {
    ReleaseSRWLockExclusive(this + 18);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)AgileReference;
}
