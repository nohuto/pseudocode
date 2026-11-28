/*
 * XREFs of ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x1805B4E08
 * Callers:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B4FD0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MakeSafeFor(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v7; // ebx
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-28h] BYREF
  GUID v12; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_cb5bdc81_93c1_11cf_8f20_00805f2cd064,
         &v8) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, __int64))(*(_QWORD *)v8 + 32LL))(
           v8,
           &IID_IDispatch,
           1LL,
           1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_3:
    LOBYTE(v4) = v5 == 0;
    return v4;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0
      && CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v12 = CATID_SafeForScripting;
      v5 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, __int64, GUID *, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
             ppv,
             v11,
             1LL,
             &v12,
             0,
             0LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_3;
    }
  }
  return 0LL;
}
