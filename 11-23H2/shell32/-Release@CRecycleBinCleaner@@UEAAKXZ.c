/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x18044E1D0
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18044E2D0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::Release(CRecycleBinCleaner *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( !(_DWORD)result )
  {
    *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
    operator delete(this);
    return 0LL;
  }
  return result;
}
