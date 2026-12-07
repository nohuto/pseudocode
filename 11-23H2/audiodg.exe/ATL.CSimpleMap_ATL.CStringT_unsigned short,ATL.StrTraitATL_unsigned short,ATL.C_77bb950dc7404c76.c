/*
 * XREFs of ?InternalSetAtIndex@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEAAXHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEBQEAVCSystemAudioDeviceBase@@@Z
 * Callers:
 *     ?Add@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEAAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEBQEAVCSystemAudioDeviceBase@@@Z
 * Callees:
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CSimpleMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *,ATL::CSimpleMapEqualHelper<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *>>::InternalSetAtIndex(
        __int64 a1,
        int a2,
        const void **a3,
        __int64 *a4)
{
  __int64 v5; // rbp
  _QWORD *v6; // rsi
  const void *v7; // rdi
  _QWORD *v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, __int64); // rax
  __int64 result; // rax
  __int64 *v11; // rcx
  _DWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rdx
  void *v15; // rcx
  size_t v16; // r8

  v5 = a2;
  v6 = (_QWORD *)(SadMap + 8LL * a2);
  if ( !v6 )
  {
    goto LABEL_6;
  }
  v7 = *a3;
  v8 = (char *)*a3 - 24;
  v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 32LL))(*v8);
  if ( *((int *)v8 + 4) < 0 || v9 != (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))*v8 )
  {
    v12 = v8 + 1;
    v13 = (**v9)(v9, *((unsigned int *)v8 + 2), 2LL);
    v8 = (_QWORD *)v13;
    if ( !v13 )
    {
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    }
    *(_DWORD *)(v13 + 8) = *v12;
    v15 = (void *)(v13 + 24);
    v16 = 2LL * (*v12 + 1);
    if ( !v16 )
    {
      goto LABEL_5;
    }
    if ( v13 != -24 )
    {
      if ( v7 )
      {
        memcpy_0(v15, v7, v16);
        goto LABEL_5;
      }
      memset_0(v15, 0, v16);
    }
    *(_DWORD *)_o__errno(v15, v14) = 22;
    invalid_parameter_noinfo();
    goto LABEL_5;
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 4);
LABEL_5:
  *v6 = v8 + 3;
LABEL_6:
  result = qword_1400D07C8;
  v11 = (__int64 *)(qword_1400D07C8 + 8 * v5);
  if ( v11 )
  {
    result = *a4;
    *v11 = *a4;
  }
  return result;
}
