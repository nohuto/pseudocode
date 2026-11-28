/*
 * XREFs of ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x1800D7264
 * Callers:
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x1800D7108 (--$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTASe.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x1805CA93C (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DllGetClassObject @ 0x180098BD0 (DllGetClassObject.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LocalServerWrapper::RuntimeClassInitialize(LocalServerWrapper *this, int a2)
{
  __int64 v3; // rsi
  HRESULT ClassObject; // eax
  unsigned int v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, GUID *, LPUNKNOWN *); // rdi
  int v8; // eax
  IUnknown *v9; // r15
  int v10; // r14d
  DWORD v11; // r12d
  HRESULT v12; // eax
  __int64 v14; // rdx
  DWORD LastError; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( a2 >= 0 && (unsigned __int64)a2 < 0x14 )
  {
    ppv = 0LL;
    v3 = 3LL * a2;
    if ( IsEqualGUID(off_180822C30[3 * a2 + 1], &GUID_NULL) )
    {
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
      ClassObject = DllGetClassObject(off_180822C30[v3], &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      v5 = ClassObject;
      if ( ClassObject >= 0 )
        goto LABEL_5;
      v14 = 378LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
      ClassObject = CoCreateInstance(off_180822C30[v3 + 1], 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      v5 = ClassObject;
      if ( ClassObject >= 0 )
      {
LABEL_5:
        pUnk = 0LL;
        v6 = ppv;
        v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, LPUNKNOWN *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pUnk);
        v8 = v7(v6, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &pUnk);
        v9 = (IUnknown *)ppv;
        if ( v8 >= 0 )
          v9 = pUnk;
        v10 = LOBYTE(off_180822C30[v3 + 2]) != 0 ? 0x10 : 0;
        v11 = *((_DWORD *)this + 4);
        if ( v11 )
        {
          LastError = GetLastError();
          CoRevokeClassObject(v11);
          SetLastError(LastError);
        }
        *((_DWORD *)this + 4) = 0;
        v12 = CoRegisterClassObject(off_180822C30[v3], v9, 4u, v10 + 1, (LPDWORD)this + 4);
        v5 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pUnk);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x199,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pUnk);
        goto LABEL_16;
      }
      v14 = 384LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)ClassObject);
LABEL_16:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
    return v5;
  }
  return 2147942487LL;
}
