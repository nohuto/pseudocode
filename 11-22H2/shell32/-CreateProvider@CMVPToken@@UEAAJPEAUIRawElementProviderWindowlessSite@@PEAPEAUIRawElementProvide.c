/*
 * XREFs of ?CreateProvider@CMVPToken@@UEAAJPEAUIRawElementProviderWindowlessSite@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18011D960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CMVPToken::CreateProvider(
        CMVPToken *this,
        struct IRawElementProviderWindowlessSite *a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 v5; // rbx

  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IRawElementProviderWindowlessSite *))a2->lpVtbl->AddRef)(a2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return QISearch((char *)this - 32, &stru_1806E1200, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)a3);
}
