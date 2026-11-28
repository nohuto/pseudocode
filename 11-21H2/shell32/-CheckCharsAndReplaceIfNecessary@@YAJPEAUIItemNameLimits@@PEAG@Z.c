/*
 * XREFs of ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x180574E24
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180575A00 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1805802D0 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetValidSubstitute@@YAGPEBG0@Z @ 0x1805752B4 (-GetValidSubstitute@@YAGPEBG0@Z.c)
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x180575400 (-IsValidChar@@YAHGPEBG0@Z.c)
 */

__int64 __fastcall CheckCharsAndReplaceIfNecessary(struct IItemNameLimits *a1, unsigned __int16 *a2)
{
  unsigned int v2; // r12d
  unsigned __int16 ValidSubstitute; // ax
  unsigned __int16 v5; // cx
  unsigned __int16 v6; // r15
  int v7; // edi
  __int64 v8; // rbp
  unsigned __int16 *v9; // r14
  unsigned __int16 *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v13; // [rsp+28h] [rbp-50h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IItemNameLimits *, LPVOID *, unsigned __int16 **))a1->lpVtbl->GetValidCharacters)(
         a1,
         &pv,
         &v13) >= 0 )
  {
    ValidSubstitute = GetValidSubstitute((const unsigned __int16 *)pv, v13);
    v5 = *a2;
    v6 = ValidSubstitute;
    v7 = 0;
    if ( *a2 )
    {
      v8 = 0LL;
      v9 = a2;
      v10 = a2;
      while ( !IsValidChar(v5, (const unsigned __int16 *)pv, v13) )
      {
        v2 = 1;
        if ( v6 )
        {
          *v10 = v6;
          goto LABEL_8;
        }
LABEL_9:
        v9 = &a2[++v8];
        v5 = *v9;
        if ( !*v9 )
          goto LABEL_10;
      }
      *v10 = *v9;
LABEL_8:
      ++v7;
      ++v10;
      goto LABEL_9;
    }
LABEL_10:
    a2[v7] = 0;
    CoTaskMemFree(pv);
    CoTaskMemFree(v13);
  }
  return v2;
}
