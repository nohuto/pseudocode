/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800591E8 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005C4E8 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     PathStripPathA @ 0x1800F5900 (PathStripPathA.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801315E0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180145488 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180145D18 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180145F44 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathRemoveBlanksA @ 0x180146320 (PathRemoveBlanksA.c)
 *     SHExpandEnvironmentStringsA @ 0x180146440 (SHExpandEnvironmentStringsA.c)
 *     PathAddExtensionA @ 0x180146550 (PathAddExtensionA.c)
 *     PathRelativePathToA @ 0x1801469E0 (PathRelativePathToA.c)
 *     PathRenameExtensionA @ 0x180146C20 (PathRenameExtensionA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyA(char *a1, __int64 a2, const char *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  char v5; // al
  char *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = a1[v4];
      if ( !v5 )
        break;
      *a1++ = v5;
      --a2;
    }
    while ( a2 );
    v6 = a1 - 1;
    if ( a2 )
      v6 = a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
