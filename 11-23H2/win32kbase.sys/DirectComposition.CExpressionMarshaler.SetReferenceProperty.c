/*
 * XREFs of ?SetReferenceProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV?$CWeakReference@VCResourceMarshaler@DirectComposition@@@2@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CExpressionMarshaler::SetReferenceProperty(
        DirectComposition::CExpressionMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int v8; // ebx
  DirectComposition::CResourceMarshaler *v9; // r9

  switch ( a3 )
  {
    case 11:
      v8 = 0;
      if ( a4 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 169) )
      {
        if ( a4 != *((struct DirectComposition::CResourceMarshaler **)this + 16) )
        {
          DirectComposition::CResourceMarshaler::AddRef(a4);
          DirectComposition::CApplicationChannel::ReleaseResource(
            a2,
            *((struct DirectComposition::CResourceMarshaler **)this + 16));
          *((_QWORD *)this + 16) = a4;
          *((_DWORD *)this + 4) &= ~0x800u;
          goto LABEL_11;
        }
        return v8;
      }
      return (unsigned int)-1073741811;
    case 15:
      v8 = 0;
      if ( a4 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 169) )
      {
        if ( v9 != *((DirectComposition::CResourceMarshaler **)this + 19) )
        {
          DirectComposition::CResourceMarshaler::AddRef(v9);
          DirectComposition::CApplicationChannel::ReleaseResource(
            a2,
            *((struct DirectComposition::CResourceMarshaler **)this + 19));
          *((_QWORD *)this + 19) = a4;
          *((_DWORD *)this + 4) &= ~0x800u;
          *((_BYTE *)this + 184) = 1;
LABEL_11:
          *a5 = 1;
          return v8;
        }
        return v8;
      }
      return (unsigned int)-1073741811;
    case 2:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CWeakReferenceBase **)this + 9,
               (unsigned int *)a4,
               (__int64)a4,
               147,
               (int *)this + 4,
               64,
               1,
               a5);
    default:
      return 3221225485LL;
  }
}
