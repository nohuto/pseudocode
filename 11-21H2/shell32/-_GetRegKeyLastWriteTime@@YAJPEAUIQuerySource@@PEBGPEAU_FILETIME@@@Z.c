/*
 * XREFs of ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1803BBF8C
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B85A0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1803BB8A0 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z @ 0x1803B5908 (-AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetRegKeyLastWriteTime(struct IQuerySource *a1, const unsigned __int16 *a2, struct _FILETIME *a3)
{
  struct IUnknown *v6; // rcx
  signed int v7; // ebx
  LSTATUS InfoKeyW; // eax
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+68h] [rbp-18h] BYREF

  v6 = 0LL;
  v11 = 0LL;
  if ( a1 )
  {
    (**(void (__fastcall ***)(struct IQuerySource *, GUID *, struct IUnknown **))a1)(
      a1,
      &GUID_d960050c_f4e1_4294_ac4b_598913605923,
      &v11);
    v6 = v11;
  }
  if ( !v6 )
  {
    v7 = -2147467262;
    goto LABEL_14;
  }
  if ( !a2 )
    goto LABEL_10;
  hKey = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IQuerySource *, const unsigned __int16 *, HKEY *))(*(_QWORD *)a1 + 80LL))(
         a1,
         a2,
         &hKey);
  if ( v7 >= 0 )
  {
    ATL::AtlComQIPtrAssign(&v11, (struct IUnknown *)hKey, &GUID_d960050c_f4e1_4294_ac4b_598913605923);
    v7 = v11 == 0LL ? 0x80004002 : 0;
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&hKey);
  if ( v7 >= 0 )
  {
    v6 = v11;
LABEL_10:
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, HKEY *))v6->lpVtbl[1].AddRef)(v6, 1LL, &hKey);
    if ( v7 >= 0 )
    {
      InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, a3);
      v7 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v7 = (unsigned __int16)InfoKeyW | 0x80070000;
      RegCloseKey(hKey);
    }
  }
LABEL_14:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return (unsigned int)v7;
}
