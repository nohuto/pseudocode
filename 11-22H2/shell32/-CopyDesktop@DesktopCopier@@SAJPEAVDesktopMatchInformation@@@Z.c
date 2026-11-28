/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800AA63C
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800A0B70 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800AA6E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800D9CF4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806BA9D4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806BAC68 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyDesktop(struct DesktopMatchInformation *a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int BaseDesktopIfNeeded; // ebx
  unsigned __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 i; // rsi
  int v15; // eax
  unsigned int v16; // ebp
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_DWORD *)a1 + 4) - 2;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded(a1);
              if ( BaseDesktopIfNeeded >= 0 )
                return 0LL;
              v17 = 30LL;
              goto LABEL_29;
            }
            goto LABEL_23;
          }
        }
        v9 = 0LL;
        if ( *((_QWORD *)a1 + 6) )
        {
          v10 = 0LL;
          while ( 1 )
          {
            v11 = DesktopCopier::ReLink(a1, (const struct MatchingWorkspaceMapping *)(v10 + *((_QWORD *)a1 + 5)));
            v12 = v11;
            if ( v11 < 0 )
              break;
            ++v9;
            v10 += 24LL;
            if ( v9 >= *((_QWORD *)a1 + 6) )
              goto LABEL_17;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)v11,
            v18);
          return v12;
        }
LABEL_17:
        if ( *((_DWORD *)a1 + 4) == 5 )
        {
          BaseDesktopIfNeeded = DesktopData::LinkTo(
                                  *((DesktopData **)a1 + 1),
                                  *((const struct DesktopData **)a1 + 4),
                                  a1);
          if ( BaseDesktopIfNeeded >= 0 )
            return 0LL;
          v17 = 47LL;
        }
        else
        {
          BaseDesktopIfNeeded = DesktopData::LinkTo(
                                  *((DesktopData **)a1 + 4),
                                  *((const struct DesktopData **)a1 + 1),
                                  a1);
          if ( BaseDesktopIfNeeded >= 0 )
            return 0LL;
          v17 = 51LL;
        }
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)BaseDesktopIfNeeded,
          v18);
        return (unsigned int)BaseDesktopIfNeeded;
      }
    }
  }
  if ( *((_DWORD *)a1 + 4) != 2 )
  {
    BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
    if ( BaseDesktopIfNeeded >= 0 )
      return 0LL;
    v17 = 25LL;
    goto LABEL_29;
  }
LABEL_23:
  v13 = 0LL;
  if ( !*((_QWORD *)a1 + 6) )
    return 0LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v15 = DesktopCopier::CopyLayout(a1, (const struct MatchingWorkspaceMapping *)(i + *((_QWORD *)a1 + 5)));
    v16 = v15;
    if ( v15 < 0 )
      break;
    if ( (unsigned __int64)++v13 >= *((_QWORD *)a1 + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)v15,
    v18);
  return v16;
}
