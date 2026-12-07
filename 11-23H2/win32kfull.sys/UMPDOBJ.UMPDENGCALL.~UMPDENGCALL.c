/*
 * XREFs of ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?UMPDENGCALL_dtor@UMPDENGCALL@UMPDOBJ@@SAXPEAX@Z
 *     NtGdiBRUSHOBJ_DeleteRbrush
 *     NtGdiBRUSHOBJ_hGetColorTransform
 *     NtGdiBRUSHOBJ_pvAllocRbrush
 *     NtGdiBRUSHOBJ_pvGetRbrush
 *     NtGdiBRUSHOBJ_ulGetBrushColor
 *     NtGdiCLIPOBJ_bEnum
 *     NtGdiCLIPOBJ_cEnumStart
 *     NtGdiCLIPOBJ_ppoGetPath
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngComputeGlyphSet
 *     NtGdiEngCopyBits
 *     NtGdiEngCreateClip
 *     NtGdiEngDeleteClip
 *     NtGdiEngDeletePath
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngLockSurface
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiEngUnlockSurface
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiFONTOBJ_pvTrueTypeFontFile
 *     NtGdiFONTOBJ_pxoGetXform
 *     NtGdiFONTOBJ_vGetInfo
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiPATHOBJ_bEnumClipLines
 *     NtGdiPATHOBJ_vEnumStart
 *     NtGdiPATHOBJ_vEnumStartClipLines
 *     NtGdiPATHOBJ_vGetBounds
 *     NtGdiSTROBJ_bGetAdvanceWidths
 *     NtGdiSTROBJ_dwGetCodePage
 *     NtGdiSTROBJ_vEnumStart
 *     NtGdiXFORMOBJ_bApplyXform
 *     NtGdiXFORMOBJ_iGetXform
 *     NtGdiXLATEOBJ_cGetPalette
 *     NtGdiXLATEOBJ_hGetColorTransform
 *     NtGdiXLATEOBJ_iXlate
 * Callees:
 *     ??1ReEnableTRNH@@QEAA@XZ
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 *     Feature_2055369019__private_IsEnabledDeviceUsage
 */

void __fastcall UMPDOBJ::UMPDENGCALL::~UMPDENGCALL(UMPDOBJ::UMPDENGCALL *this)
{
  int IsEnabledDeviceUsage; // eax
  ReEnableTRNH *v3; // rcx

  PopThreadGuardedObject((__int64)this);
  if ( *((_QWORD *)this + 4) )
  {
    IsEnabledDeviceUsage = Feature_2055369019__private_IsEnabledDeviceUsage();
    v3 = (UMPDOBJ::UMPDENGCALL *)((char *)this + 40);
    if ( IsEnabledDeviceUsage )
    {
      ReEnableTRNH::UnReTarget(v3);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 436LL));
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 436LL));
      ReEnableTRNH::UnReTarget(v3);
    }
  }
  ReEnableTRNH::~ReEnableTRNH((UMPDOBJ::UMPDENGCALL *)((char *)this + 40));
}
