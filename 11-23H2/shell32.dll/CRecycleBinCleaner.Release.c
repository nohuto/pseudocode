/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ
 * Callers:
 *     CRecycleBinCleaner_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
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
