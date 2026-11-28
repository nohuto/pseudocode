/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800262BC
 * Callers:
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180026180 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x1800261E0 (-Read@CDecodeStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180026250 (-Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z @ 0x18033B2F0 (-Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CDecodeStream@@UEAAJK@Z @ 0x18033B430 (-Commit@CDecodeStream@@UEAAJK@Z.c)
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x18033B480 (-CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18033C300 (-LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CDecodeStream@@UEAAJXZ @ 0x18033C580 (-Revert@CDecodeStream@@UEAAJXZ.c)
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x18033CD00 (-SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18033CD50 (-UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z @ 0x18033CDC0 (-Write@CDecodeStream@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180026410 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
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
