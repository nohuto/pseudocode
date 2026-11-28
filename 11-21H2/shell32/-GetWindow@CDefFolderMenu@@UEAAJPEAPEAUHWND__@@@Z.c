/*
 * XREFs of ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x180089520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefFolderMenu::GetWindow(CDefFolderMenu *this, HWND *a2)
{
  unsigned int v3; // edi
  HWND v4; // rax
  IUnknown *v5; // rax
  __int64 v6; // rbx
  HRESULT Window; // esi
  IUnknown *v8; // rbp
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 13);
  if ( v4 )
  {
    *a2 = v4;
  }
  else
  {
    v5 = (IUnknown *)*((_QWORD *)this - 6);
    punk = v5;
    v6 = 0LL;
    v10 = 0LL;
    do
    {
      Window = IUnknown_GetWindow(v5, a2);
      if ( Window >= 0 || IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) < 0 )
      {
        v5 = punk;
      }
      else
      {
        v5 = punk;
        v8 = punk;
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          v5 = punk;
        }
        v6 = (__int64)v8;
      }
    }
    while ( v5 && Window < 0 );
    v10 = v6;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    return (unsigned int)Window;
  }
  return v3;
}
