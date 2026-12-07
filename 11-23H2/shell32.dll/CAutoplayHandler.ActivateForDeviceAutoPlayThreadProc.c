/*
 * XREFs of ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHCLSIDFromString
 *     WPP_SF_D
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc(CAutoplayHandler *lpThreadParameter)
{
  LSTATUS v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwType; // [rsp+40h] [rbp-C0h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(psz, 0, 0x208uLL);
  pcbData = 520;
  v2 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
         0LL,
         &pdwType,
         psz,
         &pcbData);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    SHCLSIDFromString(psz, &pclsid);
    v2 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 56LL))(
             ppv,
             *((_QWORD *)lpThreadParameter + 14),
             *((_QWORD *)lpThreadParameter + 11),
             *((_QWORD *)lpThreadParameter + 17));
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids, v2);
  }
  CAutoplayHandler::Release(lpThreadParameter);
  return 0LL;
}
