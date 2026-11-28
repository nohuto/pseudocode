/*
 * XREFs of ?Release@CFSItemResources@@UEAAKXZ @ 0x18054D400
 * Callers:
 *     ?Release@CFSItemResources@@W7EAAKXZ @ 0x18017CA20 (-Release@CFSItemResources@@W7EAAKXZ.c)
 *     ?Release@CFSItemResources@@WBA@EAAKXZ @ 0x18017CA40 (-Release@CFSItemResources@@WBA@EAAKXZ.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180548EE0 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSItemResources@@AEAA@XZ @ 0x18054831C (--1CFSItemResources@@AEAA@XZ.c)
 */

__int64 __fastcall CFSItemResources::Release(CFSItemResources *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 6))-- == 1;
  v3 = *((_DWORD *)this + 6);
  if ( v1 )
  {
    CFSItemResources::~CFSItemResources(this);
    operator delete(this);
  }
  return v3;
}
