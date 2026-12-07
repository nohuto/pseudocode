/*
 * XREFs of UserAssocSet
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z
 *     ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z
 *     SetDefaultAssociation
 *     SetDefaultAssociationForAssocHandler
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 */

__int64 __fastcall UserAssocSet(int a1, WCHAR *a2, BYTE *a3, char a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SetUserAssoc(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
