/*
 * XREFs of ?QueryAbort@CImageData@@SAHPEAX@Z
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImageData::QueryAbort(_QWORD *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ecx

  v1 = a1[23];
  if ( !v1 )
  {
    return 0;
  }
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  v3 = 1;
  if ( v2 != 1 )
  {
    return 0;
  }
  return v3;
}
