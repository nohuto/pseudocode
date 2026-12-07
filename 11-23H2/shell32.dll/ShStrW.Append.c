/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z
 * Callers:
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z
 *     ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 *     GetShellItemsAsTextHGLOBAL
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = a3;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
  if ( a3 == -1 )
  {
    v3 = lstrlenW(a2);
  }
  result = ShStrW::SetSize(this, (unsigned int)v6 + v3 + 1);
  if ( (int)result >= 0 )
  {
    return StringCchCatNW(*((unsigned __int16 **)this + 17), *((unsigned int *)this + 36), a2, v3);
  }
  return result;
}
