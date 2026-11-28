/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1801DB590
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18019F34A (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1802A2BDC (GetShellItemsAsTextHGLOBAL.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1803F066C (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18042A400 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18064BBC0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x18064E464 (-AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1800CAFCC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801DB67C (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(a2);
  result = ShStrW::SetSize(this, (unsigned int)v6 + v3 + 1);
  if ( (int)result >= 0 )
    return StringCchCatNW(*((unsigned __int16 **)this + 17), *((unsigned int *)this + 36), a2, v3);
  return result;
}
