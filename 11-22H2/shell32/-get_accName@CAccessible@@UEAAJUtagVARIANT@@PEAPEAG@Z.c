/*
 * XREFs of ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180679DE0
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180679810 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180678174 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18067837C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18067A80C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::get_accName(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  struct CMenuToolbarBase *v3; // rbx
  int v5; // r14d
  int ButtonCmd; // r15d
  __int128 v8; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v14; // rax
  UINT v15; // edx
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  struct CMenuToolbarBase *v19; // [rsp+28h] [rbp-D8h] BYREF
  struct tagVARIANT lParam; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  v5 = *((_DWORD *)this + 29);
  ButtonCmd = *((_DWORD *)this + 31);
  *a3 = 0LL;
  v8 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  v10 = (*((_DWORD *)this + 32) >> 1) & 7;
  lParam.pRecInfo = pRecInfo;
  v19 = v3;
  v18 = v5;
  *(_OWORD *)&lParam.vt = v8;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 2 )
        return 2147614723LL;
LABEL_12:
      if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x417u, v5, (LPARAM)&lParam)
        && (lParam.decVal.Lo32 & 0x100) != 0 )
      {
        v15 = 12855;
      }
      else
      {
        if ( *((_DWORD *)v3 + 15) != *((_DWORD *)this + 31) )
        {
          if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, 0LL) - 1 > 0x102
            || SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, (LPARAM)Buffer) <= 0 )
          {
LABEL_22:
            if ( (*((_DWORD *)this + 32) & 0xE) == 4 )
              (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v3 + 16LL))(v3);
            return *a3 == 0LL ? 0x8007000E : 0;
          }
          SHStripMneumonicW(Buffer);
LABEL_21:
          *a3 = SysAllocString(Buffer);
          goto LABEL_22;
        }
        v15 = 12856;
      }
      LoadStringW(g_hinst, v15, Buffer, 260);
      goto LABEL_21;
    }
    if ( lParam.lVal )
    {
      if ( (int)CAccessible::_GetChildFromVariant(this, &lParam, &v19, &v18) < 0 )
        return 2147614723LL;
      v3 = v19;
      v5 = v18;
      ButtonCmd = GetButtonCmd(*((HWND *)v19 + 2), v18);
      goto LABEL_12;
    }
    if ( !(unsigned int)CAccessible::_GetAccName(this, a3) )
      return 0LL;
    LoadStringW(g_hinst, 0x3235u, Buffer, 100);
    v14 = SysAllocString(Buffer);
    *a3 = v14;
    if ( v14 )
      return 0LL;
    else
      return 2147942414LL;
  }
  else
  {
    v16 = (__int64 *)*((_QWORD *)this + 5);
    if ( !v16 )
      return 2147614723LL;
    v17 = *v16;
    *(_OWORD *)&lParam.vt = v8;
    lParam.pRecInfo = pRecInfo;
    return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v17 + 80))(v16, &lParam);
  }
}
