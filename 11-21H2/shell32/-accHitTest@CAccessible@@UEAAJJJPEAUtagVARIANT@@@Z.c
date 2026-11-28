/*
 * XREFs of ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x1805CB200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805CA6E4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805CA7AC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1805CA894 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::accHitTest(CAccessible *this, LONG a2, LONG a3, struct tagVARIANT *a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  LONG v9; // ecx
  VARTYPE v10; // ax
  HWND v11; // rax
  HWND v12; // r14
  int v13; // eax
  __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT Points; // [rsp+38h] [rbp-28h] BYREF
  struct tagVARIANT lParam; // [rsp+40h] [rbp-20h] BYREF

  v6 = (*((_DWORD *)this + 32) >> 1) & 7;
  Points.x = a2;
  Points.y = a3;
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        MapWindowPoints(0LL, *(HWND *)(*((_QWORD *)this + 13) + 16LL), &Points, 1u);
        if ( (unsigned int)SendMessageW(
                             *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                             0x433u,
                             *((int *)this + 31),
                             (LPARAM)&lParam)
          && PtInRect((const RECT *)&lParam, Points) )
        {
          v9 = 0;
          v10 = 3;
        }
        else
        {
          v9 = -1;
          v10 = 0;
        }
        a4->vt = v10;
        a4->lVal = v9;
        return 0LL;
      }
    }
    else if ( *((_QWORD *)this + 11) )
    {
      v11 = WindowFromPoint(Points);
      v12 = v11;
      if ( v11 == *(HWND *)(*((_QWORD *)this + 10) + 16LL) || v11 == *(HWND *)(*((_QWORD *)this + 9) + 16LL) )
      {
        ScreenToClient(v11, &Points);
        v13 = SendMessageW(v12, 0x445u, 0LL, (LPARAM)&Points);
        v16 = v13;
        if ( v13 >= 0 )
        {
          a4->vt = 9;
          CAccessible::_GetVariantFromChildIndex(this, v12, v13, &lParam);
          CAccessible::_GetChildFromVariant(this, &lParam, 0LL, &v16);
          return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v16, &a4->pdispVal);
        }
      }
      a4->lVal = 0;
      a4->vt = 3;
      return 0LL;
    }
  }
  else
  {
    v15 = *((_QWORD *)this + 5);
    if ( v15 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 192LL))(v15);
  }
  return 2147614723LL;
}
