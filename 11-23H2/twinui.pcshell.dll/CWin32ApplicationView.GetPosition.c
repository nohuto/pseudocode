/*
 * XREFs of ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_f1aebe5463bcf7efcbfa9532c210b711___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWin32ApplicationView::GetPosition(CWin32ApplicationView *this, const struct _GUID *a2, void **a3)
{
  unsigned int v4; // esi
  IUnknown *v5; // rbx
  volatile signed __int32 *v6; // rdi
  IUnknown *v7; // rbp
  IUnknown *v8; // r14
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  IUnknown *v12; // [rsp+28h] [rbp-60h]
  CWin32ApplicationView *v13; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+38h] [rbp-50h]
  void **v15; // [rsp+48h] [rbp-40h]

  v4 = 0;
  *a3 = 0LL;
  v13 = this;
  v14 = (__int128)*a2;
  v15 = a3;
  v5 = 0LL;
  v12 = 0LL;
  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v11);
  v6 = (volatile signed __int32 *)v11;
  if ( v11 )
  {
    v5 = *(IUnknown **)(*(_QWORD *)(v11 + 48) + 736LL);
    v7 = v5;
    if ( v5 )
    {
      ((void (__fastcall *)(_QWORD))v5->lpVtbl->AddRef)(*(_QWORD *)(*(_QWORD *)(v11 + 48) + 736LL));
    }
    v12 = v5;
    v8 = v5;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release(v6);
    v7 = v8;
  }
  v9 = ShellPositionerHelpers::PerformCallbackOnView__lambda_f1aebe5463bcf7efcbfa9532c210b711___(
         v5,
         (__int64)this,
         &v13);
  if ( v7 )
  {
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  return v4;
}
