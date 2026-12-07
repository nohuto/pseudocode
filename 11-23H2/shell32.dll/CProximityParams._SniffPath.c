/*
 * XREFs of ?_SniffPath@CProximityParams@@AEAAJPEBG@Z
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProximityParams::_SniffPath(CProximityParams *this, const unsigned __int16 *a2)
{
  HRESULT ShellFolder; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v7; // [rsp+38h] [rbp-20h] BYREF

  ShellFolder = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) )
  {
    v7 = 0LL;
    ShellFolder = GetShellFolder(a2, &v7);
    if ( ShellFolder >= 0 )
    {
      ppv = 0LL;
      ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
      if ( ShellFolder >= 0 )
      {
        ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, __int64, CProximityParams *))(*(_QWORD *)ppv + 24LL))(
                        ppv,
                        v7,
                        260LL,
                        4LL,
                        this);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  }
  return (unsigned int)ShellFolder;
}
