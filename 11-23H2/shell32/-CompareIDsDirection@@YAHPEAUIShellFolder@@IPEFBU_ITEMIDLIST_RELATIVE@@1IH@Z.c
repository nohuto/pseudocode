/*
 * XREFs of ?CompareIDsDirection@@YAHPEAUIShellFolder@@IPEFBU_ITEMIDLIST_RELATIVE@@1IH@Z @ 0x180579DCC
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18057A520 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x180579DFC (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 */

__int64 __fastcall CompareIDsDirection(
        struct IShellFolder *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        unsigned int a5,
        int a6)
{
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+20h] [rbp-18h]

  v6 = CompareIDsFallback(a1, a2, a3, a4, v9);
  if ( v6 < 0 )
  {
    return (unsigned int)-1;
  }
  else
  {
    v7 = -(__int16)v6;
    if ( a6 != -1 )
      return (unsigned int)(__int16)v6;
  }
  return v7;
}
