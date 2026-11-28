/*
 * XREFs of ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805CC200
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805CBC30 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x1805CA5A4 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805CA7AC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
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
  bool v15; // zf
  UINT v16; // edx
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  struct CMenuToolbarBase *v20; // [rsp+28h] [rbp-D8h] BYREF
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
  v20 = v3;
  v19 = v5;
  *(_OWORD *)&lParam.vt = v8;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 2 )
        return 2147614723LL;
    }
    else
    {
      if ( !lParam.lVal )
      {
        if ( !(unsigned int)CAccessible::_GetAccName(this, a3) )
          return 0LL;
        LoadStringW(g_hinst, 0x3235u, Buffer, 100);
        v14 = SysAllocString(Buffer);
        *a3 = v14;
        v15 = v14 == 0LL;
LABEL_23:
        if ( v15 )
          return 2147942414LL;
        return 0LL;
      }
      if ( (int)CAccessible::_GetChildFromVariant(this, &lParam, &v20, &v19) < 0 )
        return 2147614723LL;
      v3 = v20;
      v5 = v19;
      ButtonCmd = GetButtonCmd(*((HWND *)v20 + 2), v19);
    }
    if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x417u, v5, (LPARAM)&lParam) && (lParam.decVal.Lo32 & 0x100) != 0 )
    {
      v16 = 12855;
    }
    else
    {
      if ( *((_DWORD *)v3 + 15) != *((_DWORD *)this + 31) )
      {
        if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, 0LL) - 1 > 0x102
          || SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, (LPARAM)Buffer) <= 0 )
        {
LABEL_20:
          if ( (*((_DWORD *)this + 32) & 0xE) == 4 )
            (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v3 + 16LL))(v3);
          v15 = *a3 == 0LL;
          goto LABEL_23;
        }
        SHStripMneumonicW(Buffer);
LABEL_19:
        *a3 = SysAllocString(Buffer);
        goto LABEL_20;
      }
      v16 = 12856;
    }
    LoadStringW(g_hinst, v16, Buffer, 260);
    goto LABEL_19;
  }
  v17 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v17 )
    return 2147614723LL;
  v18 = *v17;
  *(_OWORD *)&lParam.vt = v8;
  lParam.pRecInfo = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v18 + 80))(v17, &lParam);
}
