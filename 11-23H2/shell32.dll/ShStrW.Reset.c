/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ
 * Callers:
 *     ??1ShStrW@@QEAA@XZ
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 *     GetShellItemsAsTextHGLOBAL
 *     ShellExec_RunDLLA
 * Callees:
 *     <none>
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
  {
    LocalFree(v2);
  }
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
