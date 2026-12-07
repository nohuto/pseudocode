/*
 * XREFs of ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::_TryInitializeCustomEvent(char **this, const unsigned __int16 *a2)
{
  int ObjectProperties; // ebx
  _QWORD *v5; // r8
  GUID *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  LPVOID *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+20h] [rbp-E0h]
  _QWORD *v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  OLECHAR sz[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF

  v18 = 0LL;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647LL,
                       (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0LL,
                       (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                       (__int64)&v18);
  if ( ObjectProperties < 0 )
  {
    goto LABEL_24;
  }
  rguid = GUID_NULL;
  v20 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  v21 = 1;
  v22 = 1;
  v23 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, (__int64)a2, 0LL, 1LL, (__int64)&v20, (__int64)&v17, (__int64)&v16);
  if ( ObjectProperties >= 0 )
  {
    v5 = v16;
    if ( v17 != 1
      || *((_DWORD *)v16 + 4) != 1
      || !IsEqualGUID(v16, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid)
      || *((_DWORD *)v5 + 8) != 13
      || !*((_DWORD *)v5 + 9)
      || (v6 = (GUID *)v5[5]) == 0LL )
    {
      ObjectProperties = -2147418113;
      goto LABEL_20;
    }
    rguid = *v6;
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(__int64 (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v18 + 32LL))(
                         v18,
                         sz,
                         L"CustomEvent",
                         (char *)this + 40);
    if ( ObjectProperties >= 0 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( sz[v9] );
      ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>((__int64)sz, v7, sz, v9, v14, this + 2);
      if ( ObjectProperties >= 0 )
      {
        v10 = (LPVOID *)(this + 3);
        if ( (*(int (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v18 + 32LL))(
               v18,
               sz,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v10, pszOutBuf, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v10);
          do
          {
            ++v8;
          }
          while ( pszOutBuf[v8] );
          _AllocStringWorker<CTCoAllocPolicy>(v12, v11, pszOutBuf, v8, v15, this + 3);
        }
        (*(void (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v18 + 32LL))(
          v18,
          sz,
          L"Icon",
          (char *)this + 32);
      }
    }
  }
  v5 = v16;
LABEL_20:
  if ( v5 )
  {
    DevFreeObjectProperties(v17, (__int64)v5);
  }
  if ( ObjectProperties >= 0 )
  {
    *((_DWORD *)this + 142) = 1;
  }
LABEL_24:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
  return (unsigned int)ObjectProperties;
}
