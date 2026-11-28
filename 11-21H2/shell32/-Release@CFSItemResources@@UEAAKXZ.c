/*
 * XREFs of ?Release@CFSItemResources@@UEAAKXZ @ 0x1804C74E0
 * Callers:
 *     ?Release@CFSItemResources@@W7EAAKXZ @ 0x180147BF0 (-Release@CFSItemResources@@W7EAAKXZ.c)
 *     ?Release@CFSItemResources@@WBA@EAAKXZ @ 0x180147C10 (-Release@CFSItemResources@@WBA@EAAKXZ.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1804C35D0 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSItemResources@@AEAA@XZ @ 0x1804C28B8 (--1CFSItemResources@@AEAA@XZ.c)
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
