/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A66F0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800B9910 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ICI2ICIX @ 0x1800CCEC8 (ICI2ICIX.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ICIX2SEI @ 0x180318C08 (ICIX2SEI.c)
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAHAEAY00$$CBG$$QEA_N@Z @ 0x1804A54D0 (--$OpenWithMenuInvokeActivity@AEAPEAGHAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAHAEAY00$$C.c)
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1804A55A0 (--$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A5754 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ @ 0x1804A5870 (--1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x1804A6E98 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804A6FB4 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1804A75C0 (-TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     OpenStoreQueryByExtension @ 0x1804A7C90 (OpenStoreQueryByExtension.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  const CHAR *lpVerb; // rcx
  __int64 v6; // r8
  LPCSTR v7; // rcx
  BOOL v8; // eax
  __int64 v9; // rbx
  int v10; // edx
  _DWORD *v11; // rcx
  struct IAssocHandler *v12; // rbx
  __int64 v13; // r8
  signed int LastError; // eax
  int v16; // [rsp+30h] [rbp-D0h]
  int v17; // [rsp+30h] [rbp-D0h]
  char v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  LPITEMIDLIST v20; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  LPCCH v24[14]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v25[40]; // [rsp+140h] [rbp+40h] BYREF

  v4 = -2147024882;
  LODWORD(v24[0]) = 104;
  memset_0((char *)v24 + 4, 0, 0x64uLL);
  lpVerb = a2->lpVerb;
  if ( ((unsigned __int64)lpVerb < 0x10000 || !StrCmpICA(lpVerb, "openas")) && (int)ICI2ICIX(a2, v24, &hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
    v25[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v25);
    v7 = a2->lpVerb;
    if ( v7 && (unsigned __int64)v7 < 0x10000 )
    {
      v8 = (_WORD)v7 == 1;
      if ( !v8 )
      {
        v9 = (unsigned __int16)v7;
        v10 = (unsigned __int16)v7 - 3;
        v11 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v11 )
          LODWORD(v11) = *v11;
        if ( v10 < (int)v11 )
        {
          v16 = 1;
          _Fire_CommandHandlerInvokeTelemetry(
            16480,
            0,
            v6,
            2,
            *((_QWORD *)this + 10),
            *((struct IUnknown **)this + 3),
            v16);
          v12 = *(struct IAssocHandler **)DPA_GetPtr(*((HDPA *)this + 9), v9 - 3);
          ppidl = 0LL;
          TryGetProgIdFromHandler(v12, (unsigned __int16 **)&ppidl);
          v18[0] = 1;
          v20 = ppidl;
          v19 = 3;
          OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short *,bool>(
            (__int64 *)this + 12,
            &v19,
            (__int64 *)&v20,
            v18);
          IUnknown_SetSite(
            (IUnknown *)v12,
            (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
          v4 = ((__int64 (__fastcall *)(struct IAssocHandler *, _QWORD))v12->lpVtbl->Invoke)(
                 v12,
                 *((_QWORD *)this + 11));
          IUnknown_SetSite((IUnknown *)v12, 0LL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppidl);
LABEL_22:
          LocalFree(hMem);
          wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v25,
            (unsigned int)v4);
          OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v25);
          return (unsigned int)v4;
        }
      }
    }
    else
    {
      v8 = 0;
    }
    if ( v8 )
    {
      v18[0] = 1;
      v19 = 1;
      OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short const (&)[1],bool>(
        (__int64 *)this + 12,
        &v19,
        v6,
        v18);
      v4 = OpenStoreQueryByExtension(*((_QWORD *)this + 3), *((_QWORD *)this + 10));
    }
    else
    {
      v17 = 1;
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, *((_QWORD *)this + 10), *((struct IUnknown **)this + 3), v17);
      v18[0] = 1;
      v19 = 0;
      OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short const (&)[1],bool>(
        (__int64 *)this + 12,
        &v19,
        v13,
        v18);
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      v4 = ICIX2SEI((__int64)v24, (__int64)&pExecInfo);
      if ( v4 >= 0 )
      {
        v4 = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
        if ( v4 >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)((char *)this + 32);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            v4 = 0;
          }
          else
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    goto LABEL_22;
  }
  return (unsigned int)v4;
}
