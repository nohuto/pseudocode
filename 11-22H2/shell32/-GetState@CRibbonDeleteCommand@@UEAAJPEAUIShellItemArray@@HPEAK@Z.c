/*
 * XREFs of ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18006C140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x1801A9F0C (-_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x1801A9F42 (-_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetState(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int CanRecycle; // ebx
  int v10; // ecx
  CRibbonDeleteCommand *v11; // rcx
  int v12; // eax
  _BYTE v13[8]; // [rsp+30h] [rbp-38h] BYREF

  CanRecycle = 0;
  *a4 = 1;
  if ( !a2 )
    return CanRecycle;
  if ( ((unsigned int (__fastcall *)(struct IShellItemArray *, __int64, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
         a2,
         1LL,
         32LL,
         v13) )
  {
    return CanRecycle;
  }
  CanRecycle = -2147483638;
  if ( !a3 )
    return CanRecycle;
  v10 = *((_DWORD *)this + 3);
  CanRecycle = -2147418113;
  if ( v10 )
  {
    v11 = (CRibbonDeleteCommand *)(unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 != 1 )
        return CanRecycle;
      goto LABEL_13;
    }
    CanRecycle = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
    if ( CanRecycle )
      return CanRecycle;
LABEL_10:
    *((_BYTE *)this + 16) = 1;
LABEL_15:
    *a4 = 0;
    return CanRecycle;
  }
  v12 = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
  CanRecycle = v12;
  if ( !v12 )
    goto LABEL_10;
  if ( v12 < 0 )
    return CanRecycle;
LABEL_13:
  CanRecycle = CRibbonDeleteCommand::_CanDelete(v11, a2);
  if ( !CanRecycle )
  {
    *((_BYTE *)this + 16) = 0;
    goto LABEL_15;
  }
  return CanRecycle;
}
