/*
 * XREFs of ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18028E440
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180289840 (-CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCategoryProvider::_CreateInstance(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Instance = _SHCoCreateInstance(a2, 0LL, 0x401u, 1, 0, a3, (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    v9 = 0LL;
    Instance = (**v10)(v10, &GUID_000214e8_0000_0000_c000_000000000046, &v9);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   *((_QWORD *)this + 3),
                   0LL,
                   0LL);
      if ( Instance >= 0 )
        Instance = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v9)(v9, a3, a4);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v10);
  return (unsigned int)Instance;
}
