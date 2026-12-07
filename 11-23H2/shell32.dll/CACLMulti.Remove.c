/*
 * XREFs of ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z
 *     __security_check_cookie
 *     DSA_DeleteItem
 *     DSA_GetItem
 */

__int64 __fastcall CACLMulti::Remove(CACLMulti *this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct _DSA *v5; // rsi
  int v6; // ebx
  __int64 pitem[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 5);
    if ( v5 )
    {
      v6 = *(_DWORD *)v5;
      if ( *(int *)v5 >= 0 )
      {
        while ( !DSA_GetItem(v5, v6, pitem) || a2 != (struct IUnknown *)pitem[0] )
        {
          if ( --v6 < 0 )
          {
            return v4;
          }
        }
        CACLMulti::_FreeListItem(pitem, 0LL);
        if ( DSA_DeleteItem(*((HDSA *)this + 5), v6) )
        {
          return 0;
        }
      }
    }
  }
  return v4;
}
