/*
 * XREFs of ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1803615B8
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180361404 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18035C048 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoPlayParams::_SniffPath(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  HRESULT ShellFolder; // ebx
  __int64 v5; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+38h] [rbp-20h] BYREF

  ShellFolder = 1;
  v5 = *((_QWORD *)this + 7);
  if ( !v5 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
  {
    v8 = 0LL;
    ShellFolder = GetShellFolder(a2, &v8);
    if ( ShellFolder >= 0 )
    {
      ppv = 0LL;
      ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
      if ( ShellFolder >= 0 )
        ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, __int64, CAutoPlayParams *))(*(_QWORD *)ppv + 24LL))(
                        ppv,
                        v8,
                        260LL,
                        4LL,
                        this);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  return (unsigned int)ShellFolder;
}
