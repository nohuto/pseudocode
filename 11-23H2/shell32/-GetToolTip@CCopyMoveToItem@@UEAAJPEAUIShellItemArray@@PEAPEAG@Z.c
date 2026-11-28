/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1805DF800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1805DF938 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToItem::GetToolTip(CCopyMoveToItem *this, struct IShellItemArray *a2, char **a3)
{
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-258h]
  struct IShellItem2 *v12[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v12[0] = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v12) < 0 )
    goto LABEL_6;
  if ( IShellItem2_GetInfoTip(v12[0], v13, v5) < 0 )
    goto LABEL_6;
  v8 = -1LL;
  do
    ++v8;
  while ( v13[v8] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v13, v8, v11, a3);
  if ( v9 < 0 )
LABEL_6:
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           0LL,
           a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v12);
  return (unsigned int)v9;
}
