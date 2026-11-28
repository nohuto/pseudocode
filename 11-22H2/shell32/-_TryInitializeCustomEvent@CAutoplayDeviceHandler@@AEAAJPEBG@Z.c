/*
 * XREFs of ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x18043E4D8
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180438DA0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::_TryInitializeCustomEvent(char **this, const unsigned __int16 *a2)
{
  int ObjectProperties; // ebx
  GUID *v5; // r8
  GUID *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  LPVOID *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  GUID *rguid1; // [rsp+40h] [rbp-C0h]
  unsigned int v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  GUID v19; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  OLECHAR sz[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF

  v17 = 0LL;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0LL,
                       &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                       &v17);
  if ( ObjectProperties < 0 )
    goto LABEL_24;
  rguid = GUID_NULL;
  v19 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  v20 = 1;
  v21 = 1;
  v22 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a2, 0LL);
  if ( ObjectProperties >= 0 )
  {
    v5 = rguid1;
    if ( v16 != 1
      || rguid1[1].Data1 != 1
      || !IsEqualGUID(rguid1, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid)
      || v5[2].Data1 != 13
      || !*(_DWORD *)&v5[2].Data2
      || (v6 = *(GUID **)v5[2].Data4) == 0LL )
    {
      ObjectProperties = -2147418113;
      goto LABEL_20;
    }
    rguid = *v6;
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(__int64 (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v17 + 32LL))(
                         v17,
                         sz,
                         L"CustomEvent",
                         (char *)this + 40);
    if ( ObjectProperties >= 0 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( sz[v9] );
      ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>((__int64)sz, v7, sz, v9, (__int64)&v19, this + 2);
      if ( ObjectProperties >= 0 )
      {
        v10 = (LPVOID *)(this + 3);
        if ( (*(int (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v17 + 32LL))(
               v17,
               sz,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v10, pszOutBuf, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v10);
          do
            ++v8;
          while ( pszOutBuf[v8] );
          _AllocStringWorker<CTCoAllocPolicy>(v12, v11, pszOutBuf, v8, v14, this + 3);
        }
        (*(void (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v17 + 32LL))(
          v17,
          sz,
          L"Icon",
          (char *)this + 32);
      }
    }
  }
  v5 = rguid1;
LABEL_20:
  if ( v5 )
    DevFreeObjectProperties(v16);
  if ( ObjectProperties >= 0 )
    *((_DWORD *)this + 142) = 1;
LABEL_24:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
  return (unsigned int)ObjectProperties;
}
