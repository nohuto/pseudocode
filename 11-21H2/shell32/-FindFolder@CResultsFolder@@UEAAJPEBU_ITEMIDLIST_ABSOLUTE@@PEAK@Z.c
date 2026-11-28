/*
 * XREFs of ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1804371D0
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180438FB0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 */

__int64 __fastcall CResultsFolder::FindFolder(CResultsFolder *this, const ITEMIDLIST *a2, unsigned int *a3)
{
  int v6; // edi
  unsigned int *v7; // rax
  unsigned int v8; // ebx
  char *Ptr; // rax

  v6 = -2147024809;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v7 = (unsigned int *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    v8 = *v7;
    while ( (--v8 & 0x80000000) == 0 )
    {
      Ptr = (char *)DPA_GetPtr(*((HDPA *)this + 11), v8);
      if ( Ptr && ILIsEqual((LPCITEMIDLIST)(Ptr + 8), a2) )
      {
        *a3 = v8;
        v6 = 0;
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v6 < 0 )
    *a3 = -1;
  return (unsigned int)v6;
}
