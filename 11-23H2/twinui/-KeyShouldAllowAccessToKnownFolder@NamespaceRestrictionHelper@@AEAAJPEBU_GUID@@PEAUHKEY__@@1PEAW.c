/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180300010
 * Callers:
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180302F70 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestricti.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033E898 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800124C8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1803020C8 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  enum NamespaceRestrictionAccessOptions *v5; // rdi
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // eax
  const GUID *v14; // rcx
  const GUID **v15; // rbx
  __int64 v16; // rax
  bool v17; // [rsp+30h] [rbp-30h] BYREF
  bool v18; // [rsp+31h] [rbp-2Fh] BYREF
  bool v19; // [rsp+32h] [rbp-2Eh] BYREF
  char v20; // [rsp+33h] [rbp-2Dh] BYREF
  int v21; // [rsp+34h] [rbp-2Ch] BYREF
  const GUID *v22; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+40h] [rbp-20h]
  int v24; // [rsp+44h] [rbp-1Ch]
  const GUID *v25; // [rsp+48h] [rbp-18h]
  int v26; // [rsp+50h] [rbp-10h]
  int v27; // [rsp+54h] [rbp-Ch]
  char v28; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = a5;
  v18 = 0;
  v19 = 0;
  *(_DWORD *)a5 = 0;
  LOBYTE(a5) = 0;
  v17 = 0;
  v9 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, &v18, (bool *)&a5);
  if ( v9 < 0 )
  {
    v11 = 799LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( a4 )
  {
    v9 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v19, &v17);
    if ( v9 < 0 )
    {
      v11 = 802LL;
      goto LABEL_3;
    }
  }
  if ( (_BYTE)a5 || v17 )
  {
    if ( !v18 || (v13 = 2, v19) )
      v13 = 1;
    *(_DWORD *)v5 = v13;
  }
  if ( *(_DWORD *)v5 != 2 )
  {
    v14 = &FOLDERID_ComputerFolder;
    v23 = 1;
    v22 = &FOLDERID_ComputerFolder;
    v25 = &FOLDERID_NetworkFolder;
    v15 = &v22;
    v24 = 2;
    v26 = 4;
    v27 = 8;
    while ( 1 )
    {
      v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v14->Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v14->Data1 )
        v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)v14->Data4;
      if ( !v16 )
        break;
      v15 += 2;
      if ( v15 == (const GUID **)&v28 )
        return 0LL;
      v14 = *v15;
    }
    v20 = 0;
    v21 = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, &v20, &v21, v10) >= 0
      && v20
      && ((*((_DWORD *)v15 + 3) | *((_DWORD *)v15 + 2)) & v21) != 0
      && (v21 & (_DWORD)v15[1]) != 0 )
    {
      *(_DWORD *)v5 = 2;
    }
  }
  return 0LL;
}
