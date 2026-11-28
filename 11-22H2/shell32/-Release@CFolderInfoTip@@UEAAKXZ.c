/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x1804AD980
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x180177590 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x1801775B0 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x1801775D0 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x1801775F0 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x1804AE300 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x1804AD260 (--1CFolderInfoTip@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    operator delete(this);
  }
  return v2;
}
