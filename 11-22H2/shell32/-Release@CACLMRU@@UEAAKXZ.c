/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x1801CA220
 * Callers:
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x180177D10 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x180177D30 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x180177D50 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CA146 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CACLCustomMRU_CreateInstance @ 0x1804C0F50 (CACLCustomMRU_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801CA0E0 (--1CACLMRU@@AEAA@XZ.c)
 */

__int64 __fastcall CACLMRU::Release(CACLMRU *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 8) - 1);
  *((_DWORD *)this + 8) = result;
  if ( !(_DWORD)result )
  {
    CACLMRU::~CACLMRU(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
