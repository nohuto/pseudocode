/*
 * XREFs of ??1EffectPack@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VEffectPack@@@std@@EEAAXXZ
 * Callees:
 *     ??1SystemEffectDescriptor@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall EffectPack::~EffectPack(EffectPack *this)
{
  std::_Ref_count_base *v2; // rcx

  SystemEffectDescriptor::~SystemEffectDescriptor((EffectPack *)((char *)this + 1648));
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((struct _GUID *)this + 102);
  `eh vector destructor iterator'(
    (char *)this + 1552,
    16LL,
    4LL,
    (void (*)(void *))ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>);
  `eh vector destructor iterator'(
    (char *)this + 1440,
    24LL,
    4LL,
    (void (*)(void *))CAudioSignalProcessingModeMap::~CAudioSignalProcessingModeMap);
  `eh vector destructor iterator'(
    (char *)this + 1328,
    16LL,
    4LL,
    (void (*)(void *))ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 160);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  `eh vector destructor iterator'(
    (char *)this + 1224,
    8LL,
    4LL,
    (void (*)(void *))std::forward_list<std::pair<_GUID,bool>>::~forward_list<std::pair<_GUID,bool>>);
  `eh vector destructor iterator'(
    (char *)this + 768,
    96LL,
    4LL,
    (void (*)(void *))SystemEffectDescriptor::~SystemEffectDescriptor);
  `eh vector destructor iterator'(
    (char *)this + 384,
    96LL,
    4LL,
    (void (*)(void *))SystemEffectDescriptor::~SystemEffectDescriptor);
  `eh vector destructor iterator'(
    (char *)this,
    96LL,
    4LL,
    (void (*)(void *))SystemEffectDescriptor::~SystemEffectDescriptor);
}
