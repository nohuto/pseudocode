/*
 * XREFs of ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callers:
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHMapUrlToZone(const unsigned __int16 *a1, struct IUnknown *a2, unsigned int a3, unsigned int *a4)
{
  HRESULT v7; // ebx
  HRESULT v8; // eax
  void *v9; // rcx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 && a4 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(0LL, &IID_IInternetSecurityManager, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppvOut) >= 0
      || (v7 = CoCreateInstance(
                 &CLSID_InternetSecurityManager,
                 0LL,
                 1u,
                 &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                 &ppvOut),
          v7 >= 0) )
    {
      v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             a1,
             a4,
             a3);
      v9 = ppvOut;
      v7 = v8;
      ppvOut = 0LL;
      if ( v9 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
