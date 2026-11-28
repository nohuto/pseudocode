/*
 * XREFs of ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804C25BC
 * Callers:
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804CDFC4 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??B?$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x18011627C (--B-$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x180120BA0 (-_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x180120CB4 (-_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x180120DB0 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60993853@@@details@wil@@QEAA_NXZ @ 0x180120F2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60993853@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
CFSTransfer *__fastcall CFSTransfer::CFSTransfer(CFSTransfer *this, IUnknown *a2, HWND a3)
{
  char v4; // di
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  CFSTransfer *v7; // rcx

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  v4 = 1;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 2;
  *((_WORD *)this + 68) = 0;
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 36) = 1;
  v5 = (_QWORD *)((char *)this + 152);
  *((_QWORD *)this + 19) = 0LL;
  v6 = (_QWORD *)((char *)this + 160);
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 56) = 128;
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 204) = -1;
  *(_QWORD *)((char *)this + 820) = 0LL;
  *((_QWORD *)this + 107) = a3;
  *((_DWORD *)this + 216) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  IUnknown_Set((IUnknown **)this + 24, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60993853>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_60993853>::GetImpl'::`2'::impl)
    && !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
  {
    CFSTransfer::_GetUrlPolicyInformation(this);
    CFSTransfer::_InitializeZoneIdentifierInterfaces(this);
    if ( !wil::com_ptr_t<IShellExecuteFlags,wil::err_exception_policy>::operator bool(v6)
      || !wil::com_ptr_t<IShellExecuteFlags,wil::err_exception_policy>::operator bool(v5)
      || !CFSTransfer::_ShouldAddMotWTag(this, 3) && !CFSTransfer::_ShouldAddMotWTag(v7, 4) )
    {
      v4 = 0;
    }
    *((_BYTE *)this + 137) = v4;
  }
  return this;
}
