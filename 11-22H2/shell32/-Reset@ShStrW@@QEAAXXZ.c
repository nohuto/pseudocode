/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x1801DB638
 * Callers:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180066A20 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18019F34A (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801DB67C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ??1ShStrW@@QEAA@XZ @ 0x18025C994 (--1ShStrW@@QEAA@XZ.c)
 *     ShellExec_RunDLLA @ 0x1802776C0 (ShellExec_RunDLLA.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1802A2BDC (GetShellItemsAsTextHGLOBAL.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1803F066C (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18042A400 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18042CD2C (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1805B5D20 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180643DE8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
