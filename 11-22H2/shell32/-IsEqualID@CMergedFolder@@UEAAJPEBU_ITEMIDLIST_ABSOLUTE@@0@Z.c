/*
 * XREFs of ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180456320
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::IsEqualID(CMergedFolder *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  struct _DPA *v8; // rcx
  LPCITEMIDLIST *Ptr; // rax

  v6 = 1;
  v7 = 0;
  do
  {
    v8 = (struct _DPA *)*((_QWORD *)this + 6);
    if ( !v8 )
      break;
    Ptr = (LPCITEMIDLIST *)DPA_GetPtr(v8, v7);
    if ( !Ptr )
      break;
    if ( a2 )
    {
      if ( ILIsEqual(Ptr[3], a2) )
        v6 = 0;
    }
    else if ( a3 && ILIsParent(a3, (void *)Ptr[3], 0) )
    {
      return 0;
    }
    ++v7;
  }
  while ( v6 == 1 );
  return v6;
}
