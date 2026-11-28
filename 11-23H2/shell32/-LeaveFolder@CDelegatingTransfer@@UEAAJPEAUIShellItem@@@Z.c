/*
 * XREFs of ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180353230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180352A18 (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::LeaveFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 9);
  v3 = -2147418113;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v2 + 120LL))(v2, a2);
  else
    CheckAndReportError(2147549183LL);
  return v3;
}
