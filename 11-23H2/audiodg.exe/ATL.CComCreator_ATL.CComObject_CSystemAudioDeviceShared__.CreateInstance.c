/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCSystemAudioDeviceShared@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCSystemAudioDeviceShared@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCSystemAudioDeviceShared@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCSystemAudioDeviceShared@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CSystemAudioDeviceShared>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v5; // ebx
  CSystemAudioDeviceShared *v6; // rax
  CSystemAudioDeviceShared *v7; // rax
  CSystemAudioDeviceShared *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSystemAudioDeviceShared *)operator new(424LL);
  v7 = ATL::CComObject<CSystemAudioDeviceShared>::CComObject<CSystemAudioDeviceShared>(v6);
  v8 = v7;
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((int *)v7 + 92);
    v5 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v8 + 376));
    if ( v5 >= 0 )
    {
      *((_BYTE *)v8 + 416) = 1;
      v5 = 0;
    }
    ATL::SafeDecrementReferenceMultiThread((int *)v8 + 92);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CSystemAudioDeviceShared *, __int64, _QWORD *))v8)(v8, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CSystemAudioDeviceShared *, __int64))(*(_QWORD *)v8 + 176LL))(v8, 1LL);
    }
  }
  return (unsigned int)v5;
}
