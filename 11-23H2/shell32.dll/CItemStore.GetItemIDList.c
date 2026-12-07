/*
 * XREFs of ?GetItemIDList@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAPEAUIChildId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

__int64 __fastcall CItemStore::GetItemIDList(CItemStore *this, const struct tagITEMKEY *a2, struct IChildId **a3)
{
  unsigned int v3; // ebx
  _QWORD *ItemPtr; // rax

  v3 = 0;
  *a3 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
  {
    if ( *ItemPtr )
    {
      *a3 = (struct IChildId *)*ItemPtr;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
    else
    {
      v3 = -2147418113;
    }
  }
  else
  {
    v3 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v3;
}
