/*
 * XREFs of ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x180516F7C
 * Callers:
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x18051336C (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CXPContext::_SetUnmappedElement(CXPContext *this, struct CXmlElement *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *((_QWORD *)this + 2) = a2;
  v3 = 0;
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v4 + 32LL))(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v6 = 0LL;
      v3 = (**v7)(v7, &IID_CUnmappedXmlStorage, &v6);
      if ( v3 >= 0 )
        *((_QWORD *)this + 2) = *(_QWORD *)(v6 + 16);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v7);
  }
  return (unsigned int)v3;
}
