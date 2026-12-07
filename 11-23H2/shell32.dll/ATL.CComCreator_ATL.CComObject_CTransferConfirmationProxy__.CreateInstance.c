/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z
 *     SHELL32_CTransferConfirmation_CreateInstance
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
    v7[4] = 0;
    v7[6] = 0;
    *(_QWORD *)v7 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
    *((_QWORD *)v7 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
    _InterlockedIncrement(&dword_180827B18);
    v6 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v7)(v7, a2, a3);
    if ( v6 )
    {
      ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v8);
    }
  }
  return v6;
}
