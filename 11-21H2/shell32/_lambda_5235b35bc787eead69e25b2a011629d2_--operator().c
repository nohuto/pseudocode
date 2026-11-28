/*
 * XREFs of _lambda_5235b35bc787eead69e25b2a011629d2_::operator() @ 0x180323350
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2___::Run @ 0x1803238F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FDB9C (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1803235F0 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5235b35bc787eead69e25b2a011629d2_::operator()(Microsoft::WRL::AgileRef *this)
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
      (void *)0x167,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
