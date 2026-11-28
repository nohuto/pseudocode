/*
 * XREFs of ?GetDestinationFlags@CLibraryTransferHelper@@UEAAJPEAUIShellItem@@PEAW4TRANSFERDESTFLAGS@@@Z @ 0x180508DF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryTransferHelper::GetDestinationFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERDESTFLAGS *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a2);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 |= 2u;
  return result;
}
