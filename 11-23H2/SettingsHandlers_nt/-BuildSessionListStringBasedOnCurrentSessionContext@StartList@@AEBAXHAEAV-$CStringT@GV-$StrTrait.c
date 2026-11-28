/*
 * XREFs of ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x180229404
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022A9A8 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180227EF0 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180228698 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x180229D9C (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     _anonymous_namespace_::IsWizardUser @ 0x18022A838 (_anonymous_namespace_--IsWizardUser.c)
 */

__int64 __fastcall StartList::BuildSessionListStringBasedOnCurrentSessionContext(
        __int64 a1,
        int a2,
        const void **a3,
        struct ATL::CRegKey *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  StartList *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 result; // rax
  StartList *v13; // rcx
  unsigned int v14; // r8d
  unsigned __int16 v15[1024]; // [rsp+30h] [rbp-828h] BYREF

  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(&pszDefault + v8) );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a3, &pszDefault, v8);
  memset_0(v15, 0, sizeof(v15));
  StartList::GetSessionValue(v9, v15, v10, a4, 0);
  v11 = -1LL;
  do
    ++v11;
  while ( v15[v11] );
  result = ATL::CSimpleStringT<unsigned short,0>::Append(a3, (char *)v15, v11);
  if ( a2 )
  {
    result = anonymous_namespace_::IsWizardUser();
    if ( (_BYTE)result )
    {
      StartList::GetSessionValue(v13, v15, v14, a4, 1);
      do
        ++v7;
      while ( v15[v7] );
      return ATL::CSimpleStringT<unsigned short,0>::Append(a3, (char *)v15, v7);
    }
  }
  return result;
}
