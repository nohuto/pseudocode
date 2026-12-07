/*
 * XREFs of ?SetReferenceProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CSurfaceBrushMarshaler::SetReferenceProperty(
        DirectComposition::CSurfaceBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int v5; // ebx
  unsigned int v9; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // r9d

  v5 = 0;
  if ( !a3 )
  {
    if ( !a4 )
    {
      goto LABEL_6;
    }
    if ( !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 42)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v9, 202)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v11, 129)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v12, 71) )
    {
      return 3221225485LL;
    }
    if ( a4 && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 147) )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
LABEL_6:
      if ( a4 != *((struct DirectComposition::CResourceMarshaler **)this + 9) )
      {
        if ( a4 )
        {
          DirectComposition::CResourceMarshaler::AddRef(a4);
        }
        DirectComposition::CApplicationChannel::ReleaseResource(
          a2,
          *((struct DirectComposition::CResourceMarshaler **)this + 9));
        *((_QWORD *)this + 9) = a4;
        *((_DWORD *)this + 4) |= 0x20u;
        *a5 = 1;
      }
    }
    return v5;
  }
  if ( a3 == 6 )
  {
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             a2,
             (struct DirectComposition::CResourceMarshaler **)this + 10,
             (unsigned int *)a4,
             1,
             29,
             (int *)this + 4,
             64,
             0,
             a5);
  }
  return 3221225485LL;
}
