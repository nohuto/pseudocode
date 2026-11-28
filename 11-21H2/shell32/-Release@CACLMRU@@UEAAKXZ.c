/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x1801716F0
 * Callers:
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x1801429A0 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x1801429C0 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x1801429E0 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18043A04C (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CACLCustomMRU_CreateInstance @ 0x18043A410 (CACLCustomMRU_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x180171680 (--1CACLMRU@@AEAA@XZ.c)
 */

__int64 __fastcall CACLMRU::Release(CACLMRU *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 8))-- == 1;
  result = *((unsigned int *)this + 8);
  if ( v1 )
  {
    CACLMRU::~CACLMRU(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
