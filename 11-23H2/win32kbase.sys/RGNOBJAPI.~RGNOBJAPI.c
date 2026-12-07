/*
 * XREFs of ??1RGNOBJAPI@@QEAA@XZ
 * Callers:
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteRegion
 *     EngDeleteRgn
 *     EngEqualRgn
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreDeleteObject
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIsValidRegion
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSetRectRgn
 *     InitializeGre
 *     NtGdiDeleteObjectApp
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this)
{
  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn(this);
  }
  if ( *(_QWORD *)this )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
  }
  PopThreadGuardedObject((_QWORD *)this + 1);
}
