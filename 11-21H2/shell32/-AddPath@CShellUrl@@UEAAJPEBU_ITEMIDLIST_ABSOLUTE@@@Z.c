/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AA790
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     DPA_Search @ 0x180101DEC (DPA_Search.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AB11C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::AddPath(CShellUrl *this, ITEMIDLIST *a2)
{
  _WORD *v4; // rdx
  unsigned int v5; // ebx
  struct _DPA *v6; // rax
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi

  if ( !(unsigned int)ILIsRooted(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 9))
    || ILIsParent(*((LPCITEMIDLIST *)this + 9), v4, 0) )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v6 || (v5 = -2147024882, v6 = DPA_Create(1), (*((_QWORD *)this + 10) = v6) != 0LL) )
    {
      v5 = 0;
      if ( DPA_Search(v6, a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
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
  }
  else
  {
    return 1;
  }
  return v5;
}
