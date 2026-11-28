/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180421E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ICI2ICIX @ 0x1800D3BB8 (ICI2ICIX.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F96FC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801FA7E8 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ICIX2SEI @ 0x1802C0128 (ICIX2SEI.c)
 *     ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ @ 0x180420DA4 (--1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x180422424 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     OpenStoreQueryByExtension @ 0x180422F24 (OpenStoreQueryByExtension.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  const CHAR *lpVerb; // rcx
  __int64 v6; // r8
  LPCSTR v7; // rax
  __int64 v8; // rbx
  int v9; // ecx
  _DWORD *v10; // rax
  IUnknown *v11; // rbx
  signed int LastError; // eax
  int v14; // [rsp+30h] [rbp-D0h]
  int v15; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPCCH v19[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v20[40]; // [rsp+130h] [rbp+30h] BYREF

  v4 = -2147024882;
  LODWORD(v19[0]) = 104;
  memset_0((char *)v19 + 4, 0, 0x64uLL);
  lpVerb = a2->lpVerb;
  if ( ((unsigned __int64)lpVerb < 0x10000 || !StrCmpICA(lpVerb, "openas")) && (int)ICI2ICIX(a2, v19, &hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"OpenWithMenuInvokeCommand");
    v20[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v20);
    v7 = a2->lpVerb;
    if ( v7 )
    {
      if ( (unsigned __int64)v7 < 0x10000 && (_WORD)v7 == 1 )
      {
        v4 = OpenStoreQueryByExtension(*((_QWORD *)this + 3), *((_QWORD *)this + 10));
LABEL_20:
        LocalFree(hMem);
        wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v20,
          v4);
        OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v20);
        return (unsigned int)v4;
      }
      if ( (unsigned __int64)v7 < 0x10000 )
      {
        v8 = (unsigned __int16)v7;
        v9 = (unsigned __int16)v7 - 2;
        v10 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v10 )
          LODWORD(v10) = *v10;
        if ( v9 < (int)v10 )
        {
          v14 = 1;
          _Fire_CommandHandlerInvokeTelemetry(16480, 0, v6, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), v14);
          v11 = *(IUnknown **)DPA_GetPtr(*((HDPA *)this + 9), v8 - 2);
          IUnknown_SetSite(
            v11,
            (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
          v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v11->lpVtbl[2].Release)(v11, *((_QWORD *)this + 11));
          IUnknown_SetSite(v11, 0LL);
          goto LABEL_20;
        }
      }
    }
    v15 = 1;
    _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), v15);
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    v4 = ICIX2SEI((__int64)v19, (__int64)&pExecInfo);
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
    goto LABEL_20;
  }
  return (unsigned int)v4;
}
