/*
 * XREFs of ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x180330750
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x18019FEAC (FreeIDListArrayFull.c)
 */

__int64 __fastcall CExplorerBrowser::OnDefaultCommand(IUnknown **this, struct IShellView *a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // rbx
  LPITEMIDLIST ID; // rax
  int v8; // eax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPVOID *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST v15; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  v4 = IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_000214f1_0000_0000_c000_000000000046, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IShellView *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (*((_DWORD *)this + 139) & 0x40000) != 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL))(
             v11,
             1LL,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v14) >= 0 )
      {
        if ( CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v14,
                 5LL,
                 0LL,
                 0LL) >= 0
            && (*(int (__fastcall **)(LPVOID, unsigned int *, LPVOID **))(*(_QWORD *)ppv + 32LL))(ppv, &v16, &v13) >= 0 )
          {
            v5 = v16;
            if ( v16 )
            {
              v6 = 0LL;
              do
              {
                if ( (unsigned int)v6 >= v5 )
                  break;
                ID = ILFindLastID((LPCITEMIDLIST)v13[v6]);
                v6 = (unsigned int)(v6 + 1);
                v15 = ID;
                v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD, int))(*(_QWORD *)v11 + 128LL))(
                       v11,
                       1LL,
                       &v15,
                       0LL,
                       256);
                v5 = v16;
              }
              while ( v8 >= 0 );
              FreeIDListArrayFull(v13, v5);
            }
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return 0;
  }
  return (unsigned int)v4;
}
