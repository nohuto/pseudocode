/*
 * XREFs of ?CreateDriverEffectPackInstance@EffectPack@@SAJPEAUIPropertyStore@@0PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJPEBGPEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??1?$shared_ptr@VEffectPack@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateDriverEffectPackConfiguration@EffectPackConfiguration@@SAJPEAUIPropertyStore@@0AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 *     ?CreateInstanceFromConfiguration@EffectPack@@SAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::CreateDriverEffectPackInstance(
        __int64 a1,
        struct IPropertyStore *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v11 = 0LL;
  v7 = EffectPackConfiguration::CreateDriverEffectPackConfiguration(a1, a2, &v11);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 265LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
      (const char *)(unsigned int)v7);
    std::shared_ptr<EffectPack>::~shared_ptr<EffectPack>((__int64)&v11);
    return v8;
  }
  v7 = EffectPack::CreateInstanceFromConfiguration(&v11, a3, a4, a5);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 268LL;
    goto LABEL_8;
  }
  *(_BYTE *)(*a5 + 1761LL) = 1;
  if ( *((_QWORD *)&v11 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
  }
  return 0LL;
}
