/*
 * XREFs of _EffectPack::AddSpatialAudioProcessingSupportForConnector_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall EffectPack::AddSpatialAudioProcessingSupportForConnector_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((_DWORD *)(a2 + 192));
}
