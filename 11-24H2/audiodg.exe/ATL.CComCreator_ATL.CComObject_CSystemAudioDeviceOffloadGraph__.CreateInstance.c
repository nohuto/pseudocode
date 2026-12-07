/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCSystemAudioDeviceOffloadGraph@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCSystemAudioDeviceOffloadGraph@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCSystemAudioDeviceOffloadGraph@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCSystemAudioDeviceOffloadGraph@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CSystemAudioDeviceOffloadGraph>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v4; // r15
  CSystemAudioDeviceOffloadGraph *v6; // rax
  CSystemAudioDeviceOffloadGraph *v7; // rdi
  int v8; // eax
  unsigned int v9; // esi
  CSystemAudioDeviceOffloadGraph *v12; // [rsp+68h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    return 2147500035LL;
  }
  try
  {
    *a3 = 0LL;
    v9 = -2147024882;
    v6 = (CSystemAudioDeviceOffloadGraph *)operator new(336LL);
    v7 = ATL::CComObject<CSystemAudioDeviceOffloadGraph>::CComObject<CSystemAudioDeviceOffloadGraph>(v6);
    v12 = v7;
  }
  catch ( ... )
  {
    v3 = a3;
    v4 = a2;
    v9 = -2147024882;
    v7 = v12;
  }
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v7 + 62);
    v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v7 + 256));
    v9 = 0;
    if ( v8 < 0 )
    {
      v9 = v8;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v7 + 62);
    if ( v9
      || (v9 = (**(__int64 (__fastcall ***)(CSystemAudioDeviceOffloadGraph *, __int64, _QWORD *))v7)(v7, v4, v3)) != 0 )
    {
      (*(void (__fastcall **)(CSystemAudioDeviceOffloadGraph *, __int64))(*(_QWORD *)v7 + 144LL))(v7, 1LL);
    }
  }
  return v9;
}
