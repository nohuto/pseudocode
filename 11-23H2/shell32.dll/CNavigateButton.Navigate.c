/*
 * XREFs of ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z
 * Callers:
 *     ?_Navigate@CNavigateButton@@AEAAXXZ
 * Callees:
 *     ?GetCplRoot@CNavigateButton@@CAJPEAUIShellBrowser@@PEAPEFAU_ITEMIDLIST@@@Z
 *     ?TranslateCplCanonicalName@@YAJPEBGPEAGI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILClone
 *     ILCombine
 *     SHBindToObject
 *     SHParseDisplayName
 */

void __fastcall CNavigateButton::Navigate(
        char *a1,
        const unsigned __int16 *a2,
        struct IUnknown *a3,
        unsigned __int8 a4)
{
  int v4; // r15d
  char v7; // al
  char v8; // si
  HRESULT CplRoot; // eax
  signed int v10; // ebx
  LPITEMIDLIST v11; // rdi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = a4;
  if ( IUnknown_QueryService(
         a3,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
  {
    return;
  }
  ppidl = 0LL;
  if ( !a1 || (v7 = 1, !*(_WORD *)a1) )
  {
    v7 = 0;
  }
  if ( !a2 || (v8 = 1, !*a2) )
  {
    v8 = 0;
  }
  if ( !v7 )
  {
    CplRoot = CNavigateButton::GetCplRoot((struct IShellBrowser *)ppvOut, &ppidl);
LABEL_12:
    v10 = CplRoot;
    goto LABEL_13;
  }
  v10 = TranslateCplCanonicalName(a1, (char *)pszName);
  if ( v10 >= 0 )
  {
    CplRoot = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  v11 = 0LL;
  if ( v10 >= 0 )
  {
    if ( v8 )
    {
      v10 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                a2,
                0LL,
                &pidl2,
                0LL);
        if ( v10 >= 0 )
        {
          v11 = ILCombine(ppidl, pidl2);
          v10 = v11 == 0LL ? 0x8007000E : 0;
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( ppidl )
    {
      v11 = ILClone(ppidl);
      v10 = v11 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v10 = -2147024809;
    }
  }
  CoTaskMemFree(ppidl);
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
      ppvOut,
      v11,
      (unsigned int)((v4 << 30) + 1));
    CoTaskMemFree(v11);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
