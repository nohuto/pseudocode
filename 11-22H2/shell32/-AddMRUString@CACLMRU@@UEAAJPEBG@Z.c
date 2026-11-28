/*
 * XREFs of ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1804C0C30
 * Callers:
 *     <none>
 * Callees:
 *     AddMRUStringW @ 0x18068BF9C (AddMRUStringW.c)
 */

__int64 __fastcall CACLMRU::AddMRUString(CACLMRU *this, const unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v4 = *((_QWORD *)this + 6);
  v5 = -2147467259;
  if ( v4 && (unsigned int)AddMRUStringW(v4, a2, a3, a4) != -1 )
    return 0;
  return v5;
}
