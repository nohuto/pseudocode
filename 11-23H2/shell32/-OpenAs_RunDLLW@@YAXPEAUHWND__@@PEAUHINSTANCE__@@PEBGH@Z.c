/*
 * XREFs of ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x18025B650
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x18025ACDC (--1CProcessAndThreadRefHost@@UEAA@XZ.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x18025C134 (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18025C1E0 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OpenAs_RunDLLW(HWND a1, HINSTANCE a2, const unsigned __int16 *a3)
{
  HRESULT v5; // esi
  OPEN_AS_INFO_FLAGS v6; // ebx
  _openasinfo v7; // [rsp+20h] [rbp-40h] BYREF
  void **v8; // [rsp+38h] [rbp-28h] BYREF
  LONG pcRef; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-18h] BYREF

  SetProcessDPIAware();
  v5 = SHCoInitialize();
  pcRef = 0;
  ppunk = 0LL;
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v8 = &CProcessAndThreadRefHost::`vftable';
  SetProcessReference(ppunk);
  v7.pcszFile = a3;
  v7.pcszClass = 0LL;
  v6 = 15;
  if ( PathIsURLW(a3) )
    v6 = 207;
  v7.oaifInFlags = v6;
  _OpenWithDialogImmersive(a1, &v7);
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v8);
  if ( !v5 )
    CoUninitialize();
  CProcessAndThreadRefHost::~CProcessAndThreadRefHost((CProcessAndThreadRefHost *)&v8);
}
