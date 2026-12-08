/*
 * XREFs of ??4?$com_ptr_t@UID3D12CommandQueue@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUID3D12CommandQueue@@@Z
 * Callers:
 *     ?Initialize@CComputeScribbleStopwatch@@AEAAJPEAUID3D12CommandQueue@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<ID3D12CommandQueue,wil::err_returncode_policy>::operator=(
        __int64 *a1,
        struct ID3D12CommandQueue *a2)
{
  __int64 v2; // rdi

  v2 = *a1;
  *a1 = (__int64)a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct ID3D12CommandQueue *))a2->lpVtbl->AddRef)(a2);
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
