/*
 * XREFs of ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18021E330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18010722C (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18011B1AA (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1803FD580 (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseMove(CTaskbarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned __int64 v8; // rcx
  CEdgeInvoker *v9; // rcx
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  RECT v11; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 80) )
  {
    v4 = (const RECT *)((char *)this + 84);
    v5 = *((_DWORD *)this + 64);
    rc = *v4;
    v11 = rc;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = (unsigned int)(*((_DWORD *)this + 18) * (*((_DWORD *)this + 24) - *((_DWORD *)this + 22)));
            rc.top = rc.bottom - (unsigned int)v8 / 0x64;
            v11.bottom = rc.top;
          }
          else
          {
            SetRectEmpty(&rc);
          }
        }
        else
        {
          v8 = (unsigned int)(*((_DWORD *)this + 18) * (v4->right - v4->left));
          rc.left = rc.right - (unsigned int)v8 / 0x64;
          v11.right = rc.left;
        }
      }
      else
      {
        v8 = (unsigned int)(*((_DWORD *)this + 18) * (*((_DWORD *)this + 24) - *((_DWORD *)this + 22)));
        rc.bottom = rc.top + (unsigned int)v8 / 0x64;
        v11.top = rc.bottom;
      }
    }
    else
    {
      v8 = (unsigned int)(*((_DWORD *)this + 18) * (v4->right - v4->left));
      rc.right = rc.left + (unsigned int)v8 / 0x64;
      v11.left = rc.right;
    }
    if ( CTaskbarInvoker::_IsPointOverTaskbarUI((CTaskbarInvoker *)v8, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v9);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&v11, a2) )
    {
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
