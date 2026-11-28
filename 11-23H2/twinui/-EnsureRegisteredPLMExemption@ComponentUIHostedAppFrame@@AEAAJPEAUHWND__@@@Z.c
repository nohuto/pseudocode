/*
 * XREFs of ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x18031B6B0
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18031ACB8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x18031CE30 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(ComponentUIHostedAppFrame *this, HWND a2)
{
  __int64 *ppv; // rbx
  const char *v4; // r9
  HRESULT Instance; // eax
  unsigned __int32 v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 38) )
    return 0LL;
  ppv = (__int64 *)((char *)this + 168);
  if ( *((_QWORD *)this + 21) )
    return 0LL;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1D6,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_OSTaskCompletion,
               0LL,
               1u,
               &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
               (LPVOID *)ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*ppv + 24LL))(
         *ppv,
         dwProcessId,
         *((unsigned int *)this + 38));
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D8,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
