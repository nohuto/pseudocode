/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 * Callers:
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@_K@Z
 *     ?GetCommandString@CAutomationCM@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z
 *     ?SetSize@ShStrA@@QEAAJK@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 *     GetRegisteredLocation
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
    {
      *a1 = 0;
    }
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
      {
        break;
      }
      v5 = a1[v4];
      if ( !v5 )
      {
        break;
      }
      *a1++ = v5;
      --a2;
    }
    while ( a2 );
    v6 = a1 - 1;
    if ( a2 )
    {
      v6 = a1;
    }
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
