/*
 * XREFs of ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1801F9EB8
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F8F6C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x1801FA96C (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     _anonymous_namespace_::IsWizardUser @ 0x1801FB66C (_anonymous_namespace_--IsWizardUser.c)
 */

const void *__fastcall StartList::BuildSessionListStringBasedOnCurrentSessionContext(
        __int64 a1,
        int a2,
        int **a3,
        struct ATL::CRegKey *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  StartList *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rax
  const void *result; // rax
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
  result = ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a3, (char *)v15, v11);
  if ( a2 )
  {
    result = (const void *)anonymous_namespace_::IsWizardUser();
    if ( (_BYTE)result )
    {
      StartList::GetSessionValue(v13, v15, v14, a4, 1);
      do
        ++v7;
      while ( v15[v7] );
      return ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a3, (char *)v15, v7);
    }
  }
  return result;
}
