/*
 * XREFs of ?GetFormatCount@CAPOWrapperClient@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAPOWrapperClient::GetFormatCount(CAPOWrapperClient *this, unsigned int *a2)
{
  if ( *((_DWORD *)this + 11) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             a2);
  }
  else
  {
    return 2147500034LL;
  }
}
