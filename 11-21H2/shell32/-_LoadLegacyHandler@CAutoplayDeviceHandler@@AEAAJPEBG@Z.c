/*
 * XREFs of ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1803BCC04
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803B7840 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1803B6B60 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::_LoadLegacyHandler(LPVOID *this, const unsigned __int16 *a2)
{
  _QWORD *v4; // r14
  PCWSTR *v5; // rsi
  char **v6; // r15
  int DeviceProperties; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-79h]
  __int64 v17; // [rsp+20h] [rbp-79h]
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-61h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-59h] BYREF

  v4 = this + 2;
  CoTaskMemFree(this[2]);
  v5 = (PCWSTR *)(this + 3);
  CoTaskMemFree(this[3]);
  v6 = (char **)(this + 4);
  CoTaskMemFree(this[4]);
  *v4 = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  ppv = 0LL;
  DeviceProperties = GetDeviceProperties(a2, &ppv);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         L"DeviceHandlers",
                         v4);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PCWSTR *))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           L"Label",
                           v5);
      if ( DeviceProperties >= 0 )
      {
        DeviceProperties = SHLoadIndirectString(*v5, pszOutBuf, 0x40u, 0LL);
        if ( DeviceProperties >= 0 )
        {
          CoTaskMemFree((LPVOID)*v5);
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( pszOutBuf[v11] );
          DeviceProperties = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszOutBuf, v11, v16, (char **)v5);
          if ( DeviceProperties >= 0 )
          {
            DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, LPVOID *))(*(_QWORD *)ppv + 56LL))(
                                 ppv,
                                 L"Icons",
                                 1LL,
                                 &pv);
            if ( DeviceProperties >= 0 )
            {
              v14 = (const WCHAR *)((char *)pv + 4);
              do
                ++v10;
              while ( v14[v10] );
              DeviceProperties = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v10, v17, v6);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)DeviceProperties;
}
