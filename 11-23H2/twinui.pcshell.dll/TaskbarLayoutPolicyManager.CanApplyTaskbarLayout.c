/*
 * XREFs of ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@CanApplyTaskbarLayout@TaskbarFlexibleLayoutTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1CanApplyTaskbarLayout@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 *     ?GetCloudDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetMDMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetOEMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOverrideLayout@TaskbarLayoutPolicyManager@@AEAAHPEAUIXMLDOMNode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ValidateDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TaskbarLayoutPolicyManager::CanApplyTaskbarLayout(__int64 a1, int a2, int *a3, int *a4)
{
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  TaskbarLayoutPolicyManager *v12; // rcx
  int DefaultLayoutXML; // eax
  TaskbarLayoutPolicyManager *v14; // rcx
  unsigned int v15; // ebx
  TaskbarLayoutPolicyManager *v17; // rcx
  __int64 v18; // rdx
  int CanApplyGroupPolicyLayout; // eax
  __int64 v20; // rdx
  TaskbarLayoutPolicyManager *v21; // rcx
  TaskbarLayoutPolicyManager *v22; // rcx
  int v23; // eax
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  __int64 v25; // r15
  struct IXMLDOMDocument2 *v26; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  struct IXMLDOMDocument2 *v28; // [rsp+20h] [rbp-E0h] BYREF
  struct IXMLDOMNode *v29; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h]
  _QWORD v32[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::CanApplyTaskbarLayout((__int64)v32, a2);
  *a3 = 0;
  *a4 = 0;
  v28 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v28);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetDefaultLayoutXML(v22, &v28);
    v14 = retaddr;
    if ( DefaultLayoutXML >= 0 )
    {
      goto LABEL_7;
    }
    v18 = 132LL;
    goto LABEL_22;
  }
  if ( a2 == 1 )
  {
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v28);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetOEMLayoutXML((const WCHAR **)a1, &v28);
    v14 = retaddr;
    if ( DefaultLayoutXML >= 0 )
    {
      goto LABEL_7;
    }
    v18 = 135LL;
    goto LABEL_22;
  }
  if ( a2 != 2 )
  {
    if ( a2 != 3 )
    {
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v28);
    DefaultLayoutXML = TaskbarLayoutPolicyManager::GetCloudDefaultLayoutXML(v17, &v28);
    v14 = retaddr;
    if ( DefaultLayoutXML >= 0 )
    {
      goto LABEL_7;
    }
    v18 = 156LL;
    goto LABEL_22;
  }
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_LockedStartLayout) )
  {
    if ( (unsigned int)TaskbarLayoutPolicyManager::CanApplyMDMLayout((TaskbarLayoutPolicyManager *)a1, v9, v10, v11) )
    {
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v28);
      DefaultLayoutXML = TaskbarLayoutPolicyManager::GetMDMLayoutXML(v21, &v28);
      v14 = retaddr;
      if ( DefaultLayoutXML >= 0 )
      {
        goto LABEL_7;
      }
      v18 = 147LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v28);
      DefaultLayoutXML = TaskbarLayoutPolicyManager::GetLayoutModificationXML(v12, &v28);
      v14 = retaddr;
      if ( DefaultLayoutXML >= 0 )
      {
LABEL_7:
        v8 = (int)v28;
        if ( v28 )
        {
          v23 = a2
              ? TaskbarLayoutPolicyManager::ValidateLayoutModificationXML(v14, v28)
              : TaskbarLayoutPolicyManager::ValidateDefaultLayoutXML(v14, v28);
          if ( v23 >= 0 )
          {
            lpVtbl = v28->lpVtbl;
            v30 = *(_OWORD *)(a1 + 104);
            v31 = *(_QWORD *)(a1 + 120);
            CanApplyGroupPolicyLayout = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))lpVtbl->setProperty)(
                                          v28,
                                          *(_QWORD *)(a1 + 128),
                                          &v30);
            v15 = CanApplyGroupPolicyLayout;
            if ( CanApplyGroupPolicyLayout < 0 )
            {
              v20 = 168LL;
              goto LABEL_29;
            }
            if ( a2 )
            {
              v25 = *(_QWORD *)(a1 + 144);
            }
            else
            {
              v25 = *(_QWORD *)(a1 + 136);
            }
            v29 = 0LL;
            v26 = v28;
            selectSingleNode = v28->lpVtbl->selectSingleNode;
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
            if ( ((int (__fastcall *)(struct IXMLDOMDocument2 *, __int64, struct IXMLDOMNode **))selectSingleNode)(
                   v26,
                   v25,
                   &v29) >= 0
              && v29 )
            {
              if ( a2 == 2 )
              {
                *a4 = TaskbarLayoutPolicyManager::IsOverrideLayout((const unsigned __int16 **)a1, v29);
              }
              *a3 = 1;
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
          }
        }
        goto LABEL_8;
      }
      v18 = 152LL;
    }
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      v14,
      v18,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
      (const char *)(unsigned int)DefaultLayoutXML);
    goto LABEL_7;
  }
  CanApplyGroupPolicyLayout = TaskbarLayoutPolicyManager::CanApplyGroupPolicyLayout(
                                (TaskbarLayoutPolicyManager *)a1,
                                a3,
                                a4);
  v15 = CanApplyGroupPolicyLayout;
  if ( CanApplyGroupPolicyLayout < 0 )
  {
    v20 = 140LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
      (const char *)(unsigned int)CanApplyGroupPolicyLayout);
    goto LABEL_9;
  }
LABEL_8:
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v32, v8);
  v15 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v28);
  TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout::~CanApplyTaskbarLayout((TaskbarFlexibleLayoutTelemetry::CanApplyTaskbarLayout *)v32);
  return v15;
}
