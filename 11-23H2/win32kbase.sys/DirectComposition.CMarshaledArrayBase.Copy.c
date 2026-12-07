/*
 * XREFs of ?Copy@CMarshaledArrayBase@DirectComposition@@IEAAJPEBX_K1K@Z
 * Callers:
 *     ?SetBufferProperty@CAtlasedRectsMeshMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CGdiSpriteBitmapMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CGradientLegacyMilBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CMeshGeometry2DMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CParticleBaseBehaviorMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CRegionGeometryMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     memmove
 *     memset
 */

__int64 __fastcall DirectComposition::CMarshaledArrayBase::Copy(
        DirectComposition::CMarshaledArrayBase *this,
        const void *a2,
        SIZE_T a3,
        unsigned __int64 a4,
        ULONG a5)
{
  unsigned int v6; // ebx
  SIZE_T v9; // rsi
  SIZE_T v10; // rax
  SIZE_T v11; // r8
  PVOID Quota; // rbp
  char *v13; // rdx
  char *v14; // rdx

  v6 = 0;
  v9 = a3 / a4;
  v10 = a4 * (a3 / a4);
  if ( a3 == v10 )
  {
    v11 = *((_QWORD *)this + 2);
    if ( v9 <= v11 )
    {
      if ( v9 )
      {
        if ( v9 < v11 )
        {
          memset((void *)(v10 + *((_QWORD *)this + 1)), 0, a4 * (v11 - v9));
        }
      }
      else
      {
        v14 = (char *)*((_QWORD *)this + 1);
        if ( v14 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
          *((_QWORD *)this + 1) = 0LL;
        }
      }
    }
    else
    {
      Quota = NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(this, 260LL, a3, a5);
      if ( !Quota )
      {
        return (unsigned int)-1073741801;
      }
      v13 = (char *)*((_QWORD *)this + 1);
      if ( v13 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
      }
      *((_QWORD *)this + 1) = Quota;
    }
    memmove(*((void **)this + 1), a2, a3);
    *((_QWORD *)this + 2) = v9;
    *(_QWORD *)this = 0LL;
    return v6;
  }
  return (unsigned int)-1073741811;
}
