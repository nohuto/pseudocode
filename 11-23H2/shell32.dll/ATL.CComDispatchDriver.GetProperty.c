/*
 * XREFs of ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComDispatchDriver::GetProperty(struct IDispatch *a1, __int64 a2, struct tagVARIANT *a3)
{
  IDispatchVtbl *lpVtbl; // rax
  __int128 v5; // [rsp+50h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp-18h]

  if ( !a3 )
  {
    return 2147500035LL;
  }
  if ( !a1 )
  {
    return 2147942487LL;
  }
  lpVtbl = a1->lpVtbl;
  v5 = 0LL;
  v6 = 0LL;
  return ((__int64 (__fastcall *)(struct IDispatch *, __int64, GUID *, __int64, __int16, __int128 *, struct tagVARIANT *, _QWORD, _QWORD))lpVtbl->Invoke)(
           a1,
           a2,
           &GUID_NULL,
           1024LL,
           2,
           &v5,
           a3,
           0LL,
           0LL);
}
