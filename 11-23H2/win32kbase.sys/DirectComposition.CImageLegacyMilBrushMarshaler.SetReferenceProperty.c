/*
 * XREFs of ?SetReferenceProperty@CImageLegacyMilBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReferenceProperty@CLegacyMilBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CImageLegacyMilBrushMarshaler::SetReferenceProperty(
        DirectComposition::CImageLegacyMilBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  struct DirectComposition::CResourceMarshaler **v7; // rdx
  int v8; // [rsp+30h] [rbp-28h]
  bool *v9; // [rsp+40h] [rbp-18h]

  *a5 = 0;
  switch ( a3 )
  {
    case 7:
      v9 = a5;
      v7 = (struct DirectComposition::CResourceMarshaler **)((char *)this + 112);
      v8 = 4096;
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               v7,
               (unsigned int *)a4,
               1,
               140,
               (int *)this + 4,
               v8,
               0,
               v9);
    case 9:
      v9 = a5;
      v7 = (struct DirectComposition::CResourceMarshaler **)((char *)this + 136);
      v8 = 0x4000;
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               v7,
               (unsigned int *)a4,
               1,
               140,
               (int *)this + 4,
               v8,
               0,
               v9);
    case 17:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 22,
               (unsigned int *)a4,
               1,
               85,
               (int *)this + 4,
               0x400000,
               0,
               a5);
    default:
      return DirectComposition::CLegacyMilBrushMarshaler::SetReferenceProperty(this, a2, a3, a4, a5);
  }
}
