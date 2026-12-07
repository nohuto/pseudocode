/*
 * XREFs of ?ProviderFinalRelease@CMuteHardware@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMuteHardware::ProviderFinalRelease(CMuteHardware *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 && *((_DWORD *)this + 16) )
  {
    (*(void (__fastcall **)(__int64, CMuteHardware *))(*(_QWORD *)v2 + 120LL))(v2, this);
    *((_DWORD *)this + 16) = 0;
  }
  ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 6);
}
