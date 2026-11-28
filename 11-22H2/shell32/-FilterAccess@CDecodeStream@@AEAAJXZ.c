/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1803BD964
 * Callers:
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z @ 0x1803BCC00 (-Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CDecodeStream@@UEAAJK@Z @ 0x1803BCD40 (-Commit@CDecodeStream@@UEAAJK@Z.c)
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x1803BCD90 (-CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1803BE260 (-LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x1803BE4A0 (-Read@CDecodeStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Revert@CDecodeStream@@UEAAJXZ @ 0x1803BE8F0 (-Revert@CDecodeStream@@UEAAJXZ.c)
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1803BEFF0 (-Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1803BF0E0 (-SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803BF130 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1803BF210 (-UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z @ 0x1803BF280 (-Write@CDecodeStream@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1803BE3C0 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 */

__int64 __fastcall CDecodeStream::FilterAccess(CDecodeStream *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 && (unsigned int)CImageData::QueryAbort(v2) )
    return 2147500036LL;
  else
    return CDecodeStream::Resume(this, 0);
}
