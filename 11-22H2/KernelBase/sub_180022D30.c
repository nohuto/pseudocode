/*
 * XREFs of sub_180022D30 @ 0x180022D30
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     sub_180004EC0 @ 0x180004EC0 (sub_180004EC0.c)
 *     sub_180005038 @ 0x180005038 (sub_180005038.c)
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_180014C28 @ 0x180014C28 (sub_180014C28.c)
 *     sub_180014E30 @ 0x180014E30 (sub_180014E30.c)
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 *     UrlCanonicalizeW @ 0x18001E260 (UrlCanonicalizeW.c)
 *     GetUserDefaultLocaleName @ 0x180020860 (GetUserDefaultLocaleName.c)
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     sub_1800210AC @ 0x1800210AC (sub_1800210AC.c)
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040CF4 @ 0x180040CF4 (sub_180040CF4.c)
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 *     sub_180043C98 @ 0x180043C98 (sub_180043C98.c)
 *     SHExpandEnvironmentStringsW @ 0x180057AA0 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x18005F9F0 (PathRemoveBlanksW.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_18006CDE0 @ 0x18006CDE0 (sub_18006CDE0.c)
 *     sub_18006CFCC @ 0x18006CFCC (sub_18006CFCC.c)
 *     sub_18007954C @ 0x18007954C (sub_18007954C.c)
 *     sub_1800823EC @ 0x1800823EC (sub_1800823EC.c)
 *     GetCPFileNameFromRegistry @ 0x180084290 (GetCPFileNameFromRegistry.c)
 *     sub_180084374 @ 0x180084374 (sub_180084374.c)
 *     PathCchAddExtension @ 0x180084960 (PathCchAddExtension.c)
 *     sub_1800859EC @ 0x1800859EC (sub_1800859EC.c)
 *     GetSystemDefaultLocaleName @ 0x180087060 (GetSystemDefaultLocaleName.c)
 *     PathCchStripPrefix @ 0x18008A4C0 (PathCchStripPrefix.c)
 *     PathStripPathW @ 0x18008B030 (PathStripPathW.c)
 *     GetFinalPathNameByHandleW @ 0x18008BDA0 (GetFinalPathNameByHandleW.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     PathRelativePathToW @ 0x1800AAC70 (PathRelativePathToW.c)
 *     PathAddExtensionW @ 0x1800FC900 (PathAddExtensionW.c)
 *     sub_18012B0A4 @ 0x18012B0A4 (sub_18012B0A4.c)
 *     sub_18012B200 @ 0x18012B200 (sub_18012B200.c)
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
 *     PathCchRenameExtension @ 0x1801343C0 (PathCchRenameExtension.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 *     UrlFixupW @ 0x180136670 (UrlFixupW.c)
 *     CheckGroupPolicyEnabled @ 0x18013D320 (CheckGroupPolicyEnabled.c)
 *     sub_180141DE4 @ 0x180141DE4 (sub_180141DE4.c)
 *     sub_180141F78 @ 0x180141F78 (sub_180141F78.c)
 *     sub_18014553C @ 0x18014553C (sub_18014553C.c)
 *     sub_180146C50 @ 0x180146C50 (sub_180146C50.c)
 *     sub_180149C78 @ 0x180149C78 (sub_180149C78.c)
 *     sub_180149DE4 @ 0x180149DE4 (sub_180149DE4.c)
 *     sub_18014C814 @ 0x18014C814 (sub_18014C814.c)
 *     PathRenameExtensionW @ 0x18014CAA0 (PathRenameExtensionW.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     PublisherFromPackageFullName @ 0x180160460 (PublisherFromPackageFullName.c)
 *     GetSystemMetadataPath_0 @ 0x180162A24 (GetSystemMetadataPath_0.c)
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 *     sub_18016B8F4 @ 0x18016B8F4 (sub_18016B8F4.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 *     sub_18019A620 @ 0x18019A620 (sub_18019A620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180022D30(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // r11d
  __int64 v5; // r8
  __int16 v6; // ax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v3 = 2147483646 - a2;
    v4 = 0;
    v5 = a3 - (_QWORD)a1;
    while ( v3 + a2 )
    {
      v6 = *(_WORD *)((char *)a1 + v5);
      if ( !v6 )
      {
        if ( !a2 )
        {
LABEL_6:
          --a1;
          v4 = -2147024774;
          break;
        }
        break;
      }
      *a1++ = v6;
      if ( !--a2 )
        goto LABEL_6;
    }
    result = v4;
    goto LABEL_9;
  }
  result = 2147942487LL;
  if ( a2 )
LABEL_9:
    *a1 = 0;
  return result;
}
