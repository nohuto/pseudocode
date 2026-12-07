/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToItem::GetToolTip(CCopyMoveToItem *this, struct IShellItemArray *a2, char **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // ebx
  int v10; // [rsp+20h] [rbp-258h]
  struct IShellItem2 *v11[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v12[264]; // [rsp+40h] [rbp-238h] BYREF

  v11[0] = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v11) < 0 )
  {
    goto LABEL_6;
  }
  if ( (int)IShellItem2_GetInfoTip((struct IShellItem *)v11[0], (char *)v12) < 0 )
  {
    goto LABEL_6;
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( v12[v7] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v12, v7, v10, a3);
  if ( v8 < 0 )
  {
LABEL_6:
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           0LL,
           a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v11);
  return (unsigned int)v8;
}
