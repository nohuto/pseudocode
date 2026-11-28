/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x18048D050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_RegisterThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT Instance; // edi
  __int64 v6; // r8
  IUnknown *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  DWORD CurrentProcessId; // eax
  __int64 v10; // rcx
  int v11; // ebx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *pProxy[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_MountPoint_RegisterThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pProxy);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy[0], 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v7 = pProxy[0];
        QueryInterface = pProxy[0]->lpVtbl[2].QueryInterface;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, void (__fastcall *)(LPVOID), int *))QueryInterface)(
                     v7,
                     CurrentProcessId,
                     a1,
                     CMountPoint::_EventAPCProc,
                     &v13);
        if ( Instance >= 0 )
        {
          v11 = v13;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 256) = v11;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pProxy);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_MountPoint_RegisterThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pProxy);
  return (unsigned int)Instance;
}
