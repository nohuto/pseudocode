/*
 * XREFs of ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x1804638E8
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTransferConfirmation::_SetupForFileNotFound(CTransferConfirmation *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, const PROPERTYKEY *, LPVOID *); // rbx
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64, LPVOID *); // rbx
  LPVOID *v6; // rbx
  LPVOID v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 96) )
  {
    pv = 0LL;
    v2 = *((_QWORD *)this + 36);
    v3 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v2 + 136LL);
    CoTaskMemFree(0LL);
    v4 = v3(v2, &PKEY_ItemFolderPathDisplay, &pv);
    if ( v4 < 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 36) + 32LL))(*((_QWORD *)this + 36), &v9);
      if ( v4 >= 0 )
      {
        v5 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL);
        CoTaskMemFree(pv);
        v4 = v5(v9, 2147794944LL, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v6 = (LPVOID *)((char *)this + 248);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
    if ( v4 >= 0 )
    {
      v7 = pv;
      pv = 0LL;
      if ( *v6 )
        CoTaskMemFree(*v6);
      *v6 = v7;
      *((_QWORD *)this + 33) = -1LL;
      *((_QWORD *)this + 32) = -1LL;
      *((_QWORD *)this + 11) = v7;
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
