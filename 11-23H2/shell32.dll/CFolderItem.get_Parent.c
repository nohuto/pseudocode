/*
 * XREFs of ?get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 */

HRESULT __fastcall CFolderItem::get_Parent(CFolderItem *this, struct IDispatch **a2)
{
  HRESULT result; // eax
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8

  if ( !a2 )
  {
    return -2147024809;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
  {
    return -2147418113;
  }
  result = QISearch(*((void **)this + 11), &stru_1806E3460, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      return MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
    }
  }
  return result;
}
