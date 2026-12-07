/*
 * XREFs of ?RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewChangeListener@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListener@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewChangeListener@@AEAPEAU3@@Z
 * Callees:
 *     ??$com_agile_query@AEAPEAUIApplicationViewChangeListener@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationViewChangeListener@@W4AgileReferenceOptions@@@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCoGetApartmentId@@YAJPEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileApplicationViewChangeListenerConverter::RuntimeClassInitialize(
        AgileApplicationViewChangeListenerConverter *this,
        IUnknown *a2)
{
  IAgileReference **v4; // rax
  IAgileReference *v5; // rdx
  __int64 v6; // rcx
  int ApartmentId; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  if ( *((IUnknown **)this + 13) != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
    ppAgileReference = (IAgileReference *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
  }
  v4 = wil::com_agile_query<IApplicationViewChangeListener * &>(&ppAgileReference, &v12);
  v5 = *v4;
  *v4 = 0LL;
  v6 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v5;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( ppAgileReference )
  {
    ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->Release)(ppAgileReference);
  }
  if ( _ShouldCheckApartments(*((_DWORD *)this + 23)) )
  {
    ApartmentId = SHCoGetApartmentId((unsigned int *)this + 22);
  }
  else
  {
    ApartmentId = 0;
  }
  if ( ApartmentId < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      119LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)(unsigned int)ApartmentId,
      v9);
  }
  return 0LL;
}
