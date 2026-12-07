/*
 * XREFs of IInitializeCommand_InitializeWithHKEY
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IInitializeCommand_InitializeWithHKEY(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = 1;
  if ( (**a1)(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v8) >= 0 )
  {
    v5 = SHCreatePropertyBagOnRegKey(a3, 0LL, 0LL, (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (__int64)&v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
