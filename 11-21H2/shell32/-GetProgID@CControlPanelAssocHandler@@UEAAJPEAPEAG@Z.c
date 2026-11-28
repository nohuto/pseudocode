/*
 * XREFs of ?GetProgID@CControlPanelAssocHandler@@UEAAJPEAPEAG@Z @ 0x1803F8E90
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CControlPanelAssocHandler::GetProgID(CControlPanelAssocHandler *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rcx
  __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  __int64 i; // r9
  unsigned __int16 v9; // r10
  __int64 v10; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( is_mul_ok(0x1FuLL, 2uLL) )
  {
    v4 = (unsigned __int16 *)CoTaskMemAlloc(0x3EuLL);
    *a2 = v4;
    v5 = v4;
    if ( v4 )
    {
      v6 = 31LL;
      v7 = v5;
      for ( i = 0LL; --v6; ++i )
      {
        v9 = *(unsigned __int16 *)((char *)v7 + (char *)L"Microsoft.Windows.ControlPanel" - (char *)v5);
        if ( !v9 )
          break;
        *v7++ = v9;
      }
      *v7 = 0;
      v10 = 31 - i;
      if ( (unsigned __int64)(31 - i) > 1 && (unsigned __int64)(2 * v10) > 2 )
        memset_0(&v5[i + 1], 0, 2 * v10 - 2);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v2;
}
