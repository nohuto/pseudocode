/*
 * XREFs of ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1803BE3C0
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BD120 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BD680 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1803BD964 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BED60 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::QueryAbort(_QWORD *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ecx

  v1 = a1[23];
  if ( !v1 )
    return 0;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  v3 = 1;
  if ( v2 != 1 )
    return 0;
  return v3;
}
