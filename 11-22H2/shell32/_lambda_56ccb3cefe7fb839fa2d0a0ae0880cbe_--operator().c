/*
 * XREFs of _lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::operator() @ 0x18011C2E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::Run @ 0x18011C410 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1D70 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18039A33C (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::operator()(Microsoft::WRL::AgileRef *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  DPI_AWARENESS_CONTEXT v4; // rbx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  v2 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdtobj);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
    ExecutePropSheet(pdtobj, *((LPCWSTR *)this + 1), (CLSID *)((char *)this + 24));
    SetThreadDpiAwarenessContext(v4);
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x170,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
