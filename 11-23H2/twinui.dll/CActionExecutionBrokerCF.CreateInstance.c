/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  int AgileReference; // ebx
  __int64 *v7; // r14
  char *v8; // rsi
  IUnknown *v9; // r12
  __int64 *v10; // rbx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  CActionExecutionBroker *v17; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = (__int64 *)((char *)this + 24);
    if ( *((_QWORD *)this + 3) )
    {
      return (unsigned int)AgileGitPtr::CopyLocal((CActionExecutionBrokerCF *)((char *)this + 24), a3, a4);
    }
    else
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v17);
      AgileReference = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(&v17);
      if ( AgileReference >= 0 )
      {
        v8 = (char *)v17 + 16;
        v9 = (IUnknown *)(((unsigned __int64)v17 + 16) & -(__int64)(v17 != 0LL));
        v16 = 0LL;
        AgileReference = 0;
        if ( v9 )
        {
          v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v16,
                              &v15);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
          AgileReference = RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                             v9,
                             (IAgileReference **)v10);
        }
        v11 = v16;
        v16 = 0LL;
        v14 = *v7;
        *v7 = v11;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
        if ( AgileReference >= 0 )
        {
          *a4 = 0LL;
          if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
            || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
          {
            *a4 = v8;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
            AgileReference = 0;
          }
          else
          {
            AgileReference = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                               (__int64)v8,
                               a3,
                               (__int64)a4);
            if ( AgileReference >= 0 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v17);
    }
  }
  return (unsigned int)AgileReference;
}
