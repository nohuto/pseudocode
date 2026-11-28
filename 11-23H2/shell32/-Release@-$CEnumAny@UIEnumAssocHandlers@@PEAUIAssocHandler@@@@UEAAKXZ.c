/*
 * XREFs of ?Release@?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAKXZ @ 0x18033E110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::Release(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
