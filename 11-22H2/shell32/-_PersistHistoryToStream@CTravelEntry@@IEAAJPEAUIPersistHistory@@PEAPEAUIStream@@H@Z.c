/*
 * XREFs of ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x180053244
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x180053118 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x180480728 (BindCtx_CreateWithObjectParam_8.c)
 */

__int64 __fastcall CTravelEntry::_PersistHistoryToStream(
        CTravelEntry *this,
        struct IPersistHistory *a2,
        struct IStream **a3,
        int a4)
{
  HRESULT v7; // edi
  struct IPersistHistoryVtbl *lpVtbl; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  LPSTREAM ppstm; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = CreateStreamOnHGlobal(0LL, 0, &ppstm);
  if ( v7 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( a4 )
    {
      v7 = ((__int64 (__fastcall *)(struct IPersistHistory *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_4f77badd_a032_41c7_b32f_0b44570df139,
             &v15);
      if ( v7 < 0 )
        goto LABEL_11;
      v7 = BindCtx_CreateWithObjectParam_8(v11, v10, &v13);
      if ( v7 >= 0 )
      {
        v12 = v13;
        v7 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v15 + 64LL))(v15, ppstm, v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IPersistHistory *, LPSTREAM))lpVtbl->SaveHistory)(a2, ppstm);
    }
    if ( v7 >= 0 )
    {
      *a3 = ppstm;
      return (unsigned int)v7;
    }
LABEL_11:
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v7;
}
