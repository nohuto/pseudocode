/*
 * XREFs of ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcessAndThreadRefHost@@UEAA@XZ
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ
 *     __security_check_cookie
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
  {
    v6 = 207;
  }
  v7.oaifInFlags = v6;
  _OpenWithDialogImmersive(a1, &v7);
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v8);
  if ( !v5 )
  {
    CoUninitialize();
  }
  CProcessAndThreadRefHost::~CProcessAndThreadRefHost((CProcessAndThreadRefHost *)&v8);
}
