/*
 * XREFs of ??1CShellExecute@@AEAA@XZ
 * Callers:
 *     ?Release@CShellExecute@@UEAAKXZ
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellExecute::~CShellExecute(CShellExecute *this)
{
  HKEY v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  volatile signed __int32 *v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_QWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_QWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  LocalFree(*((HLOCAL *)this + 11));
  LocalFree(*((HLOCAL *)this + 12));
  LocalFree(*((HLOCAL *)this + 13));
  v2 = (HKEY)*((_QWORD *)this + 14);
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 9));
  CloseHandle(*((HANDLE *)this + 21));
  CloseHandle(*((HANDLE *)this + 26));
  v3 = (void *)*((_QWORD *)this + 71);
  if ( v3 )
  {
    CoTaskMemFree(v3);
  }
  v4 = (void *)*((_QWORD *)this + 70);
  if ( v4 )
  {
    CoTaskMemFree(v4);
  }
  v5 = (void *)*((_QWORD *)this + 69);
  if ( v5 )
  {
    CoTaskMemFree(v5);
  }
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((volatile signed __int32 **)this + 29);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v6 )
  {
    *((_QWORD *)this + 28) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v6);
  }
  v7 = *((_QWORD *)this + 27);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
