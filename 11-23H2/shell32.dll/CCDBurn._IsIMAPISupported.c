/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( CCDBurn::_CreateDiscMaster(&ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 80LL))(ppv, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v0;
}
