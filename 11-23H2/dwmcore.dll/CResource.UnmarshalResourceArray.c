/*
 * XREFs of ?UnmarshalResourceArray@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAV1@PEAVCResourceTable@@_N@Z
 * Callers:
 *     ??$UnmarshalResourceArray@VCAtlasedRectsMesh@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCAtlasedRectsMesh@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCBaseExpression@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCBaseExpression@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCCompositionGlyphRun@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCCompositionGlyphRun@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCCompositionTextLine@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCCompositionTextLine@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCGeometry2D@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCGeometry2D@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCKeyframeAnimation@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCKeyframeAnimation@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCParticleAttractor@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCParticleAttractor@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCSceneComponent@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCSceneComponent@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCSceneNode@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCSceneNode@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCTransform3D@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCTransform3D@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCTransform@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCTransform@@PEAVCResourceTable@@_N@Z
 *     ??$UnmarshalResourceArray@VCVisual@@@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAVCVisual@@PEAVCResourceTable@@_N@Z
 *     ?ProcessAppend@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 *     ?ProcessUpdate@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CResource::UnmarshalResourceArray(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        void **a6,
        __int64 a7,
        char a8)
{
  int v8; // ebp
  unsigned int *v10; // r12
  unsigned int v11; // ebx
  unsigned int v12; // edi
  signed __int32 v14; // eax
  __int64 v15; // rcx
  _QWORD *i; // r15
  unsigned int v17; // edx
  __int64 Resource; // rax

  v8 = 0;
  v10 = (unsigned int *)a1;
  v11 = 0;
  *a5 = 0;
  *a6 = 0LL;
  if ( a3 > a2 || (a3 & 3) != 0 )
  {
    v11 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x88980403, 0x56u, 0LL);
  }
  else
  {
    v12 = a3 >> 2;
    *a5 = a3 >> 2;
    if ( !(a3 >> 2) )
    {
      return v11;
    }
    v14 = HrMalloc(8uLL, v12, a6);
    v11 = v14;
    if ( v14 >= 0 )
    {
      for ( i = *a6; ; ++i )
      {
        v17 = *v10;
        Resource = 0LL;
        ++v10;
        if ( v17 )
        {
          Resource = CResourceTable::GetResource(a7, v17, a4);
          if ( !Resource )
          {
            v11 = -2147024890;
            MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x80070006, 0x6Eu, 0LL);
            goto LABEL_16;
          }
        }
        else if ( !a8 )
        {
          v11 = -2147024890;
          MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x80070006, 0x72u, 0LL);
          goto LABEL_16;
        }
        *i = Resource;
        if ( ++v8 >= v12 )
        {
          return v11;
        }
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x61u, 0LL);
  }
LABEL_16:
  if ( *a6 )
  {
    operator delete(*a6);
    *a6 = 0LL;
  }
  *a5 = 0;
  return v11;
}
