/*
 * XREFs of ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 * Callers:
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke
 * Callees:
 *     <none>
 */

bool __fastcall std::_Ref_count_base::_Incref_nz(std::_Ref_count_base *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  v1 = *((_DWORD *)this + 2);
  while ( v1 )
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this + 2, v1 + 1, v1);
    if ( v2 == v1 )
    {
      LOBYTE(v1) = 1;
      return v1;
    }
  }
  return v1;
}
