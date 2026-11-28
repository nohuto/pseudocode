/*
 * XREFs of ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z @ 0x18016D1FE
 * Callers:
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x1803BB9E4 (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::_GetHandlerQuerySourceEx(
        CAutoplayHandler *this,
        HKEY a2,
        struct IQuerySource **a3)
{
  int v5; // ebx
  struct IQuerySource *v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = QuerySourceCreateFromKey(
         a2,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\Handlers",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           *((_QWORD *)this + 2),
           &v8);
    if ( v5 < 0 )
      (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
    else
      *a3 = v7;
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v8);
  }
  return (unsigned int)v5;
}
