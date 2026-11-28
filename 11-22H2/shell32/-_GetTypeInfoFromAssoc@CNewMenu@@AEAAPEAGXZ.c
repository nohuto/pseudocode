/*
 * XREFs of ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1805EA074
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E3BC8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18047EA1C (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 */

unsigned __int16 *__fastcall CNewMenu::_GetTypeInfoFromAssoc(CNewMenu *this)
{
  const ITEMIDLIST *v1; // rdx
  struct _ITEMID_CHILD *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder2 *v5; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int16 *v6; // [rsp+40h] [rbp-18h] BYREF

  v1 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v6 = 0LL;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         v1,
         0LL,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         (void **)&v5,
         (LPCITEMIDLIST *)&v4) >= 0 )
  {
    GetStringPropertyAlloc(v5, v4, &PKEY_NewMenuPreferredTypes, (unsigned __int16 **)this + 13);
    GetStringPropertyAlloc(v5, v4, &PKEY_NewMenuAllowedTypes, &v6);
    ((void (__fastcall *)(struct IShellFolder2 *))v5->lpVtbl->Release)(v5);
  }
  return v6;
}
