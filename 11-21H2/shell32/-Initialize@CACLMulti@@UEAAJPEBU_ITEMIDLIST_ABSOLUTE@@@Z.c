/*
 * XREFs of ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FEDD0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180108B54 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Initialize(CACLMulti *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _DSA *v2; // rax
  int v5; // edi
  int i; // ebx
  struct IUnknown *pitem[4]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  v5 = -2147467259;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; ++i )
    {
      if ( DSA_GetItem(v2, i, pitem) )
      {
        if ( pitem[1] )
        {
          if ( pitem[0] )
          {
            v5 = IUnknown_SetIDList(pitem[0], a2);
            if ( v5 >= 0 )
              break;
          }
        }
      }
      v2 = (struct _DSA *)*((_QWORD *)this + 2);
    }
  }
  return (unsigned int)v5;
}
