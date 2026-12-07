/*
 * XREFs of ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z
 *     ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRibbonDeleteCommand::GetState(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int CanRecycle; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  CRibbonDeleteCommand *v13; // rcx
  int v14; // eax
  _BYTE v15[8]; // [rsp+30h] [rbp-38h] BYREF

  CanRecycle = 0;
  *a4 = 1;
  if ( !a2 )
  {
    return CanRecycle;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellItemArray *, __int64, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
         a2,
         1LL,
         32LL,
         v15) )
  {
    return CanRecycle;
  }
  CanRecycle = -2147483638;
  if ( !a3 )
  {
    return CanRecycle;
  }
  v12 = *((_DWORD *)this + 3);
  CanRecycle = -2147418113;
  if ( v12 )
  {
    v13 = (CRibbonDeleteCommand *)(unsigned int)(v12 - 1);
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 != 1 )
      {
        return CanRecycle;
      }
      goto LABEL_13;
    }
    CanRecycle = CRibbonDeleteCommand::_CanRecycle((void **)this - 2, a2);
    if ( CanRecycle )
    {
      return CanRecycle;
    }
LABEL_10:
    *((_BYTE *)this + 16) = 1;
LABEL_15:
    *a4 = 0;
    return CanRecycle;
  }
  v14 = CRibbonDeleteCommand::_CanRecycle((void **)this - 2, a2);
  CanRecycle = v14;
  if ( !v14 )
  {
    goto LABEL_10;
  }
  if ( v14 < 0 )
  {
    return CanRecycle;
  }
LABEL_13:
  CanRecycle = CRibbonDeleteCommand::_CanDelete(v13, a2, v10, v11);
  if ( !CanRecycle )
  {
    *((_BYTE *)this + 16) = 0;
    goto LABEL_15;
  }
  return CanRecycle;
}
