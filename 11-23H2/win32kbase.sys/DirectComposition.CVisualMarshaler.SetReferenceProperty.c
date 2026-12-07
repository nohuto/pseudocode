/*
 * XREFs of ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CHostVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CLayerVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CParticleEmitterVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CRedirectVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSceneVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CShapeVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSpriteVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSuperWetInkVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 *     McTemplateK0qqqxx_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetReferenceProperty(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        __int64 a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int v5; // ebx
  int v7; // r9d
  unsigned int v11; // r10d
  unsigned int v12; // r10d

  v5 = 0;
  v7 = a3;
  *a5 = 0;
  switch ( (_DWORD)a3 )
  {
    case 3:
      if ( a4
        && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 187, a3, (unsigned int)a3) )
      {
        return (unsigned int)-1073741811;
      }
      else if ( a4 != *((struct DirectComposition::CResourceMarshaler **)this + 17) )
      {
        if ( a4 )
        {
          DirectComposition::CResourceMarshaler::AddRef(a4);
        }
        DirectComposition::CApplicationChannel::ReleaseResource(
          a2,
          *((struct DirectComposition::CResourceMarshaler **)this + 17));
        *((_QWORD *)this + 17) = a4;
        *((_DWORD *)this + 4) |= 0x100u;
        *a5 = 1;
      }
      return v5;
    case 4:
      goto LABEL_8;
    case 5:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 19,
               (unsigned int *)a4,
               1,
               56,
               (int *)this + 4,
               1024,
               0,
               a5);
    case 6:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 20,
               (unsigned int *)a4,
               1,
               67,
               (int *)this + 4,
               4096,
               0,
               a5);
    case 0xA:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 21,
               (unsigned int *)a4,
               1,
               47,
               (int *)this + 4,
               2048,
               0,
               a5);
    case 0x16:
      if ( a4 )
      {
        v11 = *((_DWORD *)a4 + 8);
      }
      else
      {
        v11 = 0;
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000000LL) != 0 )
      {
        McTemplateK0qqqxx_EtwWriteTransfer(
          ((unsigned __int64)*((unsigned int *)a2 + 7) << 32) | v11,
          (unsigned __int64)*((unsigned int *)a2 + 7) << 32,
          *((unsigned int *)this + 8),
          *((_DWORD *)a2 + 7),
          *((_DWORD *)this + 8),
          v11,
          *((_DWORD *)this + 8),
          v11);
      }
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 27,
               (unsigned int *)a4,
               1,
               89,
               (int *)this + 4,
               0x100000,
               0,
               a5);
    case 0x26:
LABEL_8:
      if ( !a4
        || DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 196, a3, (unsigned int)a3)
        || v7 != 4 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(v12, 200) )
      {
        return DirectComposition::CVisualMarshaler::SetTransformParent(
                 (struct DirectComposition::CResourceMarshaler **)this,
                 a2,
                 a4,
                 v7 == 38,
                 a5);
      }
      return 3221225485LL;
    case 0x27:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 28,
               (unsigned int *)a4,
               1,
               17,
               (int *)this + 4,
               0x4000000,
               0,
               a5);
    case 0x31:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 29,
               (unsigned int *)a4,
               1,
               202,
               (int *)this + 92,
               4,
               0,
               a5);
    default:
      return 3221225485LL;
  }
}
