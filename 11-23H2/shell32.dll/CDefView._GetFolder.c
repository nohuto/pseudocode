/*
 * XREFs of ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  struct IShellItemArray *v3; // rcx
  __int64 result; // rax
  struct IShellItemArray *v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (struct IShellItemArray *)*((_QWORD *)this + 143);
  if ( v3 )
  {
    goto LABEL_2;
  }
  result = STORAGE_SHCreateShellItemArrayFromShellItem(
             *((_QWORD *)this + 99),
             (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (__int64)&v6);
  if ( (int)result >= 0 )
  {
    v3 = v6;
    *((_QWORD *)this + 143) = v6;
LABEL_2:
    *a2 = v3;
    ((void (__fastcall *)(struct IShellItemArray *))v3->lpVtbl->AddRef)(v3);
    return 0LL;
  }
  return result;
}
