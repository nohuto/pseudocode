/*
 * XREFs of ?SetCount@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAA_N_KH@Z
 * Callers:
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 *     _ATL::CAtlArray_CVolumeUnit_ATL::CElementTraits_CVolumeUnit___::SetAtGrow_::_1_::catch$0
 * Callees:
 *     ?CallConstructors@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@CAXPEAVCVolumeUnit@@_K@Z
 *     ?GrowBuffer@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@AEAA_N_K@Z
 */

char __fastcall ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetCount(__int64 a1, size_t a2)
{
  size_t v2; // rdi
  size_t v3; // rsi
  size_t v5; // rcx

  v2 = 0LL;
  v3 = a2;
  if ( !a2 )
  {
    if ( *(_QWORD *)a1 )
    {
      free(*(void **)a1);
      *(_QWORD *)a1 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    goto LABEL_7;
  }
  if ( a2 <= *(_QWORD *)(a1 + 16) )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( a2 <= v5 )
    {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::GrowBuffer(a1, a2) )
  {
    v5 = *(_QWORD *)(a1 + 8);
    a2 = v3;
LABEL_5:
    ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::CallConstructors(
      (CVolumeUnit *)(*(_QWORD *)a1 + (v5 << 6)),
      a2 - v5);
LABEL_6:
    v2 = v3;
LABEL_7:
    *(_QWORD *)(a1 + 8) = v2;
    return 1;
  }
  return 0;
}
