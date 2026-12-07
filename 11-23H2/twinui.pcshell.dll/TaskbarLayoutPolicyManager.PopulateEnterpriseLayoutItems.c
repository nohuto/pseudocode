/*
 * XREFs of ?PopulateEnterpriseLayoutItems@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?GetTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAPEAUIObjectArray@@@Z
 * Callees:
 *     ??$As@UIXMLDOMElement@@@?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 *     ?GetLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetMDMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetPolicyLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateAndSetPinned@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@AEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@W4TaskbarPinningSource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMDMPolicyLayoutTimestampToCurrent@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TaskbarLayoutPolicyManager::PopulateEnterpriseLayoutItems(
        TaskbarLayoutPolicyManager *this,
        _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int MDMLayoutXML; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  TaskbarLayoutPolicyManager *v10; // rcx
  __int64 v11; // rdx
  TaskbarLayoutPolicyManager *v12; // rcx
  __int64 v13; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v14; // r9
  TaskbarLayoutPolicyManager *v15; // rcx
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  int v17; // eax
  __int64 v18; // rdx
  struct IXMLDOMDocument2 *v19; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  struct IXMLDOMDocument2 *v25[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v26; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v30; // [rsp+88h] [rbp+38h] BYREF

  v25[0] = 0LL;
  if ( (int)TaskbarLayoutPolicyManager::CanApplyGroupPolicyLayout(this, (int *)&v29, (int *)&v30) < 0 || !(_DWORD)v29 )
  {
    if ( (unsigned int)TaskbarLayoutPolicyManager::CanApplyMDMLayout(this, v4, v5, v6) )
    {
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v25);
      MDMLayoutXML = TaskbarLayoutPolicyManager::GetMDMLayoutXML(v10, v25);
      v8 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v9 = 472LL;
        goto LABEL_12;
      }
      MDMLayoutXML = TaskbarLayoutPolicyManager::SetMDMPolicyLayoutTimestampToCurrent(v12, v11, v13, v14);
      v8 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v9 = 473LL;
        goto LABEL_12;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v25);
      MDMLayoutXML = TaskbarLayoutPolicyManager::GetLayoutModificationXML(v15, v25);
      v8 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v9 = 477LL;
        goto LABEL_12;
      }
    }
LABEL_13:
    if ( v25[0] )
    {
      v29 = 0LL;
      lpVtbl = v25[0]->lpVtbl;
      v26 = *(_OWORD *)((char *)this + 104);
      v27 = *((_QWORD *)this + 15);
      v17 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))lpVtbl->setProperty)(
              v25[0],
              *((_QWORD *)this + 16),
              &v26);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 483LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
          (const char *)(unsigned int)v17);
LABEL_24:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
        goto LABEL_27;
      }
      v19 = v25[0];
      selectSingleNode = v25[0]->lpVtbl->selectSingleNode;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
      v17 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, _QWORD))selectSingleNode)(
              v19,
              *((_QWORD *)this + 18),
              &v29);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 484LL;
        goto LABEL_18;
      }
      v30 = 0LL;
      v21 = Microsoft::WRL::ComPtr<IXMLDOMNode>::As<IXMLDOMElement>(&v29, &v30);
      v8 = v21;
      if ( v21 < 0 )
      {
        v23 = 487LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
        goto LABEL_24;
      }
      v21 = TaskbarLayoutPolicyManager::PopulateAndSetPinned(v22, a2, (__int64)&v29, 3u);
      v8 = v21;
      if ( v21 < 0 )
      {
        v23 = 488LL;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
    }
    v8 = 0;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v25);
  MDMLayoutXML = TaskbarLayoutPolicyManager::GetPolicyLayoutXML((const WCHAR **)this, v25);
  v8 = MDMLayoutXML;
  if ( MDMLayoutXML >= 0 )
  {
    goto LABEL_13;
  }
  v9 = 468LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
    (const char *)(unsigned int)MDMLayoutXML);
LABEL_27:
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v25);
  return v8;
}
