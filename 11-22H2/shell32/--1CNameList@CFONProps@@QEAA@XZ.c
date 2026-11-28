/*
 * XREFs of ??1CNameList@CFONProps@@QEAA@XZ @ 0x1804CAA80
 * Callers:
 *     ??1CFONProps@@UEAA@XZ @ 0x1804CA9E8 (--1CFONProps@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFONProps::CNameList::~CNameList(LPVOID *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 32); i = (unsigned int)(i + 1) )
    CoTaskMemFree(this[i]);
  *((_DWORD *)this + 32) = 0;
}
