/*
 * XREFs of ?Release@CFSItemResourcesEnum@@UEAAKXZ
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z
 * Callees:
 *     ??1CFSItemResourcesEnum@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
