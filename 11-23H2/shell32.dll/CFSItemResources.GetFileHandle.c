/*
 * XREFs of ?GetFileHandle@CFSItemResources@@UEAAJPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHDuplicateHandle
 */

__int64 __fastcall CFSItemResources::GetFileHandle(CFSItemResources *this, void **a2)
{
  void *v2; // rcx

  *a2 = (void *)-1LL;
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 == (void *)-1LL )
  {
    return 2147500037LL;
  }
  else
  {
    return SHDuplicateHandle(v2, a2);
  }
}
