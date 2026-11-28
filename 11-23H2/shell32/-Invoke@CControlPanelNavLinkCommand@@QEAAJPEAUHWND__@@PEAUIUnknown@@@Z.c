/*
 * XREFs of ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180691E08
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180415EA0 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEAG0@Z @ 0x180691668 (--$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEA.c)
 *     ??$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEAPEAGAEAY00$$CBG@Z @ 0x1806916F8 (--$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEA.c)
 *     _lambda_8e7b11544ad5bba97aabc3f3a00e84f0_::operator() @ 0x1806918B0 (_lambda_8e7b11544ad5bba97aabc3f3a00e84f0_--operator().c)
 */

__int64 __fastcall CControlPanelNavLinkCommand::Invoke(CControlPanelNavLinkCommand *this, HWND a2, struct IUnknown *a3)
{
  IUnknown *v3; // r10
  __int64 v5; // r8
  __int64 v7; // r9
  __int64 *v8; // rsi
  HRESULT Instance; // ebx
  __int64 *v10; // rdi
  const WCHAR *v11; // rcx
  const WCHAR *ExtensionW; // rax
  __int64 v13; // rdx
  signed int LastError; // eax
  _QWORD v16[2]; // [rsp+30h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF
  IPropertyBag *propBag; // [rsp+D0h] [rbp+67h] BYREF
  struct IUnknown *v19; // [rsp+E0h] [rbp+77h] BYREF
  void *ppvOut; // [rsp+E8h] [rbp+7Fh] BYREF

  v19 = a3;
  v3 = a3;
  v5 = *((unsigned int *)this + 9);
  if ( (_DWORD)v5 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 )
    {
      WinSqmAddToStream(0LL, *((unsigned int *)this + 8), v5, v7);
      v3 = v19;
    }
  }
  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this != 1 )
    {
      if ( *(_DWORD *)this == 2 )
      {
        v8 = (__int64 *)((char *)this + 8);
        if ( *((_QWORD *)this + 1) )
        {
          Instance = CoCreateInstance(
                       &CLSID_OpenControlPanel,
                       0LL,
                       1u,
                       &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                       (LPVOID *)&propBag);
          if ( Instance >= 0 )
          {
            if ( !*((_BYTE *)this + 25)
              && ((__int64 (__fastcall *)(IPropertyBag *, GUID *, void **))propBag->lpVtbl->QueryInterface)(
                   propBag,
                   &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                   &ppvOut) >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
            if ( !wcsncmp((const wchar_t *)*v8, L"Windows", 7uLL) || !wcsncmp((const wchar_t *)*v8, L"Microsoft", 9uLL) )
            {
              v10 = (__int64 *)((char *)this + 16);
              ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short * &,unsigned short * &>(
                v8,
                v10);
            }
            else
            {
              v10 = (__int64 *)((char *)this + 16);
            }
            Instance = ((__int64 (__fastcall *)(IPropertyBag *, __int64, __int64, struct IUnknown *))propBag->lpVtbl[1].QueryInterface)(
                         propBag,
                         *v8,
                         *v10,
                         v19);
            ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          }
          return (unsigned int)Instance;
        }
      }
      return (unsigned int)-2147467259;
    }
    v11 = (const WCHAR *)*((_QWORD *)this + 1);
    if ( !v11 )
      return (unsigned int)-2147467259;
    ExtensionW = PathFindExtensionW(v11);
    if ( CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2 )
    {
      propBag = (IPropertyBag *)PathFindFileNameW(*((LPCWSTR *)this + 1));
      ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>(
        (__int64 *)&propBag,
        v13);
    }
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 1);
    pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 2);
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 512;
    pExecInfo.hwnd = a2;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      Instance = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    if ( !v3 || *((int *)this + 1) <= 0 )
      return (unsigned int)-2147467259;
    if ( *((_BYTE *)this + 24) )
    {
      Instance = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(void *, GUID *, IPropertyBag **))(*(_QWORD *)ppvOut + 40LL))(
                     ppvOut,
                     &GUID_9c708890_41f3_43f2_98d7_b610256ed61c,
                     &propBag);
        if ( Instance >= 0 )
        {
          ((void (__fastcall *)(IPropertyBag *, _QWORD))propBag->lpVtbl[1].AddRef)(propBag, *((unsigned int *)this + 1));
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else
    {
      Instance = IUnknown_QueryService(
                   v3,
                   (const GUID *const)&SID_PerLayoutPropertyBag,
                   &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                   (void **)&propBag);
      if ( Instance >= 0 )
      {
        Instance = PSPropertyBag_WriteInt(propBag, L"ControlPanelNavLinkClicked", *((_DWORD *)this + 1));
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    v16[1] = this;
    v16[0] = &v19;
    lambda_8e7b11544ad5bba97aabc3f3a00e84f0_::operator()((__int64)v16);
  }
  return (unsigned int)Instance;
}
