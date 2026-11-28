/*
 * XREFs of ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEA_N2@Z @ 0x1802DC9D0
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x1802DCACC (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z @ 0x1802DE110 (-RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToDrive(
        NamespaceRestrictionHelper *this,
        const unsigned __int16 *a2,
        HKEY a3,
        HKEY a4,
        bool *a5,
        bool *a6)
{
  char v6; // bl
  bool *v7; // r12
  char v10; // si
  char v11; // r14
  NamespaceRestrictionHelper *v12; // rcx
  int v13; // edi
  __int64 v14; // rdx
  bool v16; // al
  bool v17; // [rsp+30h] [rbp-10h] BYREF
  bool v18; // [rsp+31h] [rbp-Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  NamespaceRestrictionHelper *v20; // [rsp+70h] [rbp+30h] BYREF

  v20 = this;
  v6 = 0;
  v7 = a6;
  v17 = 0;
  LOBYTE(v20) = 0;
  *a5 = 0;
  v10 = 0;
  *v7 = 0;
  v11 = 0;
  v18 = 0;
  LOBYTE(a6) = 0;
  v13 = NamespaceRestrictionHelper::RestrictionAppliesToDrive(this, a2, a3, &v17, &v18);
  if ( v13 < 0 )
  {
    v14 = 883LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( a4 )
  {
    v13 = NamespaceRestrictionHelper::RestrictionAppliesToDrive(v12, a2, a4, (bool *)&v20, (bool *)&a6);
    if ( v13 < 0 )
    {
      v14 = 886LL;
      goto LABEL_3;
    }
    v10 = (char)v20;
    v11 = (char)a6;
  }
  if ( !v17 || (v16 = 1, v10) )
    v16 = 0;
  *a5 = v16;
  if ( v18 || v11 )
    v6 = 1;
  *v7 = v6;
  return 0LL;
}
