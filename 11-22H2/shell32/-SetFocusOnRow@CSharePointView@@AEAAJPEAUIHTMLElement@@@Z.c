/*
 * XREFs of ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x18056C434
 * Callers:
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18056E888 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800DEB68 (--4-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180298834 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ??$As@UIHTMLElement@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18056B490 (--$As@UIHTMLElement@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIHTMLEle.c)
 *     ??$As@UIHTMLElementCollection@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElementCollection@@@WRL@Microsoft@@@Details@12@@Z @ 0x18056B4EC (--$As@UIHTMLElementCollection@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CSharePointView::SetFocusOnRow(CSharePointView *this, struct IHTMLElement *a2)
{
  HRESULT (__stdcall *get_children)(IHTMLElement *, IDispatch **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  LONG v9; // ecx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v18; // eax
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  VARIANTARG v25; // [rsp+30h] [rbp-79h] BYREF
  VARIANTARG v26; // [rsp+50h] [rbp-59h] BYREF
  __int64 v27; // [rsp+70h] [rbp-39h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-31h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-29h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-21h] BYREF
  __int64 v31; // [rsp+90h] [rbp-19h] BYREF
  __int64 v32; // [rsp+98h] [rbp-11h] BYREF
  VARIANTARG v33; // [rsp+A0h] [rbp-9h] BYREF
  VARIANTARG v34; // [rsp+B8h] [rbp+Fh] BYREF
  BSTR bstrString; // [rsp+D0h] [rbp+27h] BYREF
  int v36; // [rsp+D8h] [rbp+2Fh] BYREF
  int v37; // [rsp+DCh] [rbp+33h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v30 = 0LL;
  get_children = a2->lpVtbl->get_children;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  v5 = ((__int64 (__fastcall *)(struct IHTMLElement *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))get_children)(
         a2,
         &v30);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v27 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v30, &v27);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 860LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\shareptview.cpp",
        (const char *)(unsigned int)v7);
LABEL_6:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_43;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 72LL))(v27, &v36);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 863LL;
      goto LABEL_5;
    }
    if ( v36 > 0 )
    {
      v9 = *((_DWORD *)this + 471);
      if ( v9 >= v36 - 1 )
        v9 = v36 - 1;
      *((_DWORD *)this + 471) = v9;
      v33.vt = 3;
      v33.lVal = v9;
      v34.vt = 3;
      v34.lVal = 0;
      v28 = 0LL;
      v10 = v27;
      v11 = *(int (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v27 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      v25 = v34;
      v26 = v33;
      if ( v11(v10, &v26, &v25, &v28) >= 0 && v28 )
      {
        v29 = 0LL;
        v12 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v28, (__int64 *)&v29);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 876LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v12);
LABEL_17:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          ATL::CComVariant::Clear(&v34);
          ATL::CComVariant::Clear(&v33);
          goto LABEL_6;
        }
        v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
        v15 = (*v29)[92];
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v15)(
                v14,
                &v30);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 879LL;
          goto LABEL_16;
        }
        v12 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v30, &v27);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 880LL;
          goto LABEL_16;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 72LL))(v27, &v37);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 882LL;
          goto LABEL_16;
        }
        if ( v37 > 1 )
        {
          v33.vt = 3;
          v33.lVal = 0;
          v16 = v27;
          v17 = *(__int64 (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v27 + 88LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          v26 = v34;
          v25 = v33;
          v12 = v17(v16, &v25, &v26, &v28);
          v6 = v12;
          if ( v12 < 0 )
          {
            v13 = 886LL;
            goto LABEL_16;
          }
          v31 = 0LL;
          v18 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v28, &v31);
          v6 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x379,
              (int)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v18);
LABEL_29:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
            goto LABEL_17;
          }
          bstrString = 0LL;
          v19 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v31 + 112LL))(v31, &bstrString);
          v6 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x37C,
              (int)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v19);
            SysFreeString(bstrString);
            goto LABEL_29;
          }
          if ( !(unsigned int)_o__wcsicmp(bstrString, L"A") )
            Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=((__int64 *)&v29, &v31);
          SysFreeString(bstrString);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        }
        v32 = 0LL;
        v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
        v21 = **v29;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
        v22 = v21(v20, &GUID_3050f434_98b5_11cf_bb82_00aa00bdce0b, &v32);
        v6 = v22;
        if ( v22 < 0 )
        {
          v23 = 902LL;
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (int)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
          goto LABEL_17;
        }
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 400LL))(v32);
        v6 = v22;
        if ( v22 < 0 )
        {
          v23 = 903LL;
          goto LABEL_37;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      ATL::CComVariant::Clear(&v34);
      ATL::CComVariant::Clear(&v33);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v6 = 0;
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35A,
    (int)"shell\\shell32\\shareptview.cpp",
    (const char *)(unsigned int)v5);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  return v6;
}
