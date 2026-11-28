/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042C3C0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0880 (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x18068BE64 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(CShellUrl *this, ITEMIDLIST *a2)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // ebx
  struct _DPA *v6; // rax
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi

  if ( !_SHIsRooted(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 9)) || ILIsParent(v4, a2, 0) )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 10);
    v5 = 0;
    if ( !v6 )
    {
      v5 = -2147024882;
      v6 = DPA_Create(1);
      *((_QWORD *)this + 10) = v6;
      if ( !v6 )
        return v5;
      v5 = 0;
    }
    if ( DPA_Search(v6, a2, 0, (PFNDACOMPARE)DPAPidlCompare, 0LL, 0) == -1 )
    {
      v5 = -2147024882;
      v7 = ILClone(a2);
      v8 = v7;
      if ( v7 )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, v7) == -1 )
          CoTaskMemFree(v8);
        else
          return 0;
      }
    }
  }
  else
  {
    return 1;
  }
  return v5;
}
