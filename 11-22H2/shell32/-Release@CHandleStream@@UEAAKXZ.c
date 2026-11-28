/*
 * XREFs of ?Release@CHandleStream@@UEAAKXZ @ 0x18054D520
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180554538 (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CHandleStream@@AEAA@XZ @ 0x180548760 (--1CHandleStream@@AEAA@XZ.c)
 */

__int64 __fastcall CHandleStream::Release(CHandleStream *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    CHandleStream::~CHandleStream(this);
    operator delete(this);
  }
  return v3;
}
