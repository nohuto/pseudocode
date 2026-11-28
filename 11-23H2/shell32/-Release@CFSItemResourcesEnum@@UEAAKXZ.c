/*
 * XREFs of ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x18054CB60
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x18054A230 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSItemResourcesEnum@@AEAA@XZ @ 0x180547B8C (--1CFSItemResourcesEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CFSItemResourcesEnum::Release(CFSItemResourcesEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    CFSItemResourcesEnum::~CFSItemResourcesEnum(this);
    operator delete(this);
  }
  return v3;
}
