/*
 * XREFs of ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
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
 *     ?bIncrementEngCallRecursionCount@UMPDOBJ@@AEAAEXZ
 *     ?GetThreadCurrentObj@UMPDOBJ@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 *     Feature_2055369019__private_IsEnabledDeviceUsage
 *     W32GetThreadWin32ThreadCrossSessionCheck
 */

UMPDOBJ::UMPDENGCALL *__fastcall UMPDOBJ::UMPDENGCALL::UMPDENGCALL(UMPDOBJ::UMPDENGCALL *this, struct _W32THREAD *a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v4 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 4) = UMPDOBJ::GetThreadCurrentObj(a2);
  *v4 = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 392);
    *v4 = v6;
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 80) )
      {
        *v4 = 0LL;
      }
      else
      {
        *(_BYTE *)(v6 + 80) = 1;
      }
    }
  }
  PushThreadGuardedObject((__int64)this, (__int64)this, (__int64)UMPDOBJ::UMPDENGCALL::UMPDENGCALL_dtor);
  if ( *((_QWORD *)this + 4) )
  {
    if ( (unsigned int)Feature_2055369019__private_IsEnabledDeviceUsage() )
    {
      if ( !UMPDOBJ::bIncrementEngCallRecursionCount(*((UMPDOBJ **)this + 4)) )
      {
LABEL_18:
        *((_QWORD *)this + 4) = 0LL;
        return this;
      }
      if ( a2 )
      {
        v7 = *(_QWORD *)(*((_QWORD *)this + 4) + 416LL);
        if ( *(_QWORD *)a2 != v7 )
        {
          v8 = W32GetThreadWin32ThreadCrossSessionCheck(v7);
          if ( !(unsigned __int8)ReEnableTRNH::ReTarget((__int64)this + 40, v8) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 436LL));
            goto LABEL_18;
          }
        }
      }
    }
    else
    {
      if ( a2 )
      {
        v9 = *(_QWORD *)(*((_QWORD *)this + 4) + 416LL);
        if ( *(_QWORD *)a2 != v9 )
        {
          v10 = W32GetThreadWin32ThreadCrossSessionCheck(v9);
          if ( !(unsigned __int8)ReEnableTRNH::ReTarget((__int64)this + 40, v10) )
          {
            goto LABEL_18;
          }
        }
      }
      if ( !UMPDOBJ::bIncrementEngCallRecursionCount(*((UMPDOBJ **)this + 4)) )
      {
        ReEnableTRNH::UnReTarget((UMPDOBJ::UMPDENGCALL *)((char *)this + 40));
        goto LABEL_18;
      }
    }
  }
  return this;
}
