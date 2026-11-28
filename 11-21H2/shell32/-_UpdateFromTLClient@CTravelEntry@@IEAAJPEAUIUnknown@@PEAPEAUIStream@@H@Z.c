/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800B9E68
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800B46DC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x180075170 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsSpecialUrl @ 0x1800EC67C (IsSpecialUrl.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int StreamOnHGlobal; // esi
  void *v10; // rcx
  LPITEMIDLIST v11; // rax
  const ITEMIDLIST *v12; // rbx
  unsigned __int16 *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  LPSTREAM v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _OWORD *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-80h] BYREF
  int v29; // [rsp+90h] [rbp-70h]
  unsigned __int16 v30[2088]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v31[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  pszSrch = 0LL;
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v21 = 0LL;
  v22 = 0LL;
  *(_OWORD *)pidl = 0LL;
  *(_OWORD *)pv = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v21);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_0000010c_0000_0000_c000_000000000046,
                          &v22);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 24LL))(v22, &v27);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      v20 = operator new(0x10uLL);
      if ( v20 )
        *v20 = v27;
      else
        v20 = 0LL;
      *((_QWORD *)this + 5) = v20;
      if ( !v20 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_18;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v21 + 32LL))(
                          v21,
                          *a3,
                          pidl);
      if ( !StreamOnHGlobal )
      {
        v10 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 18) = pidl[0];
        CoTaskMemFree(v10);
        if ( pidl[1] )
        {
          v11 = ILClone(pidl[1]);
          *((_QWORD *)this + 7) = v11;
          v12 = v11;
          memset_0(v30, 0, 0x1048uLL);
          SHGetNameAndFlagsW(v12, 0x8000u, v30, 0x824u, 0LL);
          v13 = v30;
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv[0], 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_18;
          v13 = (unsigned __int16 *)pv[0];
        }
        if ( (unsigned int)IsSpecialUrl(v13) )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 7), 0x8000u, v31, 0x824u, 0LL) >= 0 )
          {
            if ( (unsigned int)CTravelEntry::_IsSearchUrl(v31) )
              *((_DWORD *)this + 34) |= 4u;
            else
              *((_DWORD *)this + 34) &= ~4u;
          }
          v14 = (void *)*((_QWORD *)this + 11);
          if ( v14 )
          {
            LocalFree(v14);
            *((_QWORD *)this + 11) = 0LL;
          }
          if ( pv[1] && *(_WORD *)pv[1] )
            *((_QWORD *)this + 11) = StrDupW((PCWSTR)pv[1]);
          v15 = (void *)*((_QWORD *)this + 10);
          if ( v15 )
          {
            LocalFree(v15);
            *((_QWORD *)this + 10) = 0LL;
          }
          if ( pszSrch )
            *((_QWORD *)this + 10) = StrDupW(pszSrch);
        }
      }
    }
  }
LABEL_18:
  CoTaskMemFree((LPVOID)pidl[1]);
  CoTaskMemFree(pv[0]);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree((LPVOID)pszSrch);
  v16 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v16->lpVtbl->Stat)(v16, v28, 1LL) >= 0 && !v29 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v17 = v21;
  v21 = 0LL;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v22;
  v22 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return StreamOnHGlobal;
}
