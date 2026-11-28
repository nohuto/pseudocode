/*
 * XREFs of ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180346300
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180345F18 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180347C54 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        HKEY a4,
        bool *a5)
{
  bool *v5; // r14
  char v6; // bl
  char v9; // di
  int v10; // eax
  NamespaceRestrictionHelper *v11; // rcx
  unsigned int v12; // esi
  int v14; // eax
  unsigned int v15; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  NamespaceRestrictionHelper *v17; // [rsp+40h] [rbp+8h] BYREF

  v17 = this;
  v5 = a5;
  v6 = 0;
  LOBYTE(a5) = 0;
  LOBYTE(v17) = 0;
  v9 = 0;
  *v5 = 0;
  v10 = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(this, a2, a3, (bool *)&a5);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    return v12;
  }
  if ( a4 )
  {
    v14 = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(v11, a2, a4, (bool *)&v17);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x361,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v9 = (char)v17;
  }
  if ( (_BYTE)a5 )
  {
    if ( !v9 )
      v6 = 1;
  }
  *v5 = v6;
  return 0LL;
}
