/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D9760
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180039750 (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, struct IShellItemArray **a3)
{
  __int64 v4; // rax
  int v7; // ecx
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD); // r9
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, struct IShellItemArray **); // r9
  __int64 (__fastcall ***v13)(_QWORD); // r9

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  v7 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellItemArray.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellItemArray.Data4;
  if ( !v4 )
    return (unsigned int)CDefView::_GetFolder((CDefView *)((char *)this - 8), a3);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IParentAndItem.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IParentAndItem.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IParentAndItem.Data4;
  if ( !v8 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 91);
    if ( !v13 )
      return (unsigned int)v7;
    return (unsigned int)(**v13)(*((_QWORD *)this + 91));
  }
  v9 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 67);
  if ( v9 )
  {
    v7 = (**v9)(*((_QWORD *)this + 67));
    if ( v7 < 0 )
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **))*((_QWORD *)this + 91);
      if ( v11 )
        return (unsigned int)(**v11)(*((_QWORD *)this + 91), a2, a3);
    }
  }
  return (unsigned int)v7;
}
