/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStreamInstance@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCStreamInstance@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCStreamInstance@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateStreamInstance@CStreamInstance@@SAJPEAPEAUIStreamInstanceInternal@@KW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J4U_GUID@@@Z
 * Callees:
 *     ??0?$CComObject@VCStreamInstance@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStreamInstance>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v5; // ebx
  CStreamInstance *v6; // rax
  CStreamInstance *v7; // rax
  CStreamInstance *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStreamInstance *)operator new(256LL);
  v7 = ATL::CComObject<CStreamInstance>::CComObject<CStreamInstance>(v6);
  v8 = v7;
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((int *)v7 + 6);
    v5 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v8 + 32));
    if ( v5 >= 0 )
    {
      *((_BYTE *)v8 + 72) = 1;
      v5 = 0;
    }
    ATL::SafeDecrementReferenceMultiThread((int *)v8 + 6);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CStreamInstance *, __int64, _QWORD *))v8)(v8, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CStreamInstance *, __int64))(*(_QWORD *)v8 + 168LL))(v8, 1LL);
    }
  }
  return (unsigned int)v5;
}
