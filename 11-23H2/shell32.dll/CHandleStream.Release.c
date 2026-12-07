/*
 * XREFs of ?Release@CHandleStream@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CHandleStream@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
