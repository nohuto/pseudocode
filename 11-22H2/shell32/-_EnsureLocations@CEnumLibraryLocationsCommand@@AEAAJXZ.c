/*
 * XREFs of ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x180620730
 * Callers:
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180620190 (-Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180316BAC (SHLoadLibraryFromItem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumLibraryLocationsCommand::_EnsureLocations(CEnumLibraryLocationsCommand *this)
{
  int v1; // ebx
  char *v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (char *)this + 32;
  if ( !*((_QWORD *)this + 4) )
  {
    v4 = 0LL;
    v1 = SHLoadLibraryFromItem(*((_QWORD *)this + 2), 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v4);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v4 + 56LL))(
             v4,
             3LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             v2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
  }
  return (unsigned int)v1;
}
