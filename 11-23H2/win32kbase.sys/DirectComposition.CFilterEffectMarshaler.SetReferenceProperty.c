/*
 * XREFs of ?SetReferenceProperty@CFilterEffectMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?SetInput@CEffectInputSet@DirectComposition@@QEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@@Z
 */

__int64 __fastcall DirectComposition::CFilterEffectMarshaler::SetReferenceProperty(
        DirectComposition::CFilterEffectMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        __int64 a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  int v6; // ebx
  __int64 v9; // r9
  unsigned int v10; // r10d

  v6 = a3;
  v9 = (a3 & 0xC0000000) != 0x40000000 ? 0xC000000D : 0;
  if ( !a4
    || DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 61, a3, v9)
    || DirectComposition::CResourceMarshaler::IsDerivedResourceType(v10, 42) )
  {
    if ( (int)v9 >= 0 )
    {
      LODWORD(v9) = DirectComposition::CEffectInputSet::SetInput(
                      (DirectComposition::CFilterEffectMarshaler *)((char *)this + 72),
                      a2,
                      v6 & 0x3FFFFFFF,
                      a4);
      if ( (int)v9 >= 0 )
      {
        *a5 = 1;
      }
    }
  }
  else
  {
    LODWORD(v9) = -1073741811;
  }
  return (unsigned int)v9;
}
