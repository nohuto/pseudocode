/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x180428580
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x180142220 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x180142240 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x180142260 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x180142280 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x180428F00 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x180427E20 (--1CFolderInfoTip@@AEAA@XZ.c)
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
