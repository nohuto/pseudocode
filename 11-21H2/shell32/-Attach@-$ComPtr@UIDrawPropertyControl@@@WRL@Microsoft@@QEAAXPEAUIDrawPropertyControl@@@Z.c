/*
 * XREFs of ?Attach@?$ComPtr@UIDrawPropertyControl@@@WRL@Microsoft@@QEAAXPEAUIDrawPropertyControl@@@Z @ 0x1800170BC
 * Callers:
 *     CPathPropertyControl_CreateInstance @ 0x180016F60 (CPathPropertyControl_CreateInstance.c)
 *     CPinPropertyControl_CreateInstance @ 0x180017010 (CPinPropertyControl_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDrawPropertyControl>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
