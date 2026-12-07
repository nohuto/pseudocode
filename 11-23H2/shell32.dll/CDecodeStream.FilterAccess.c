/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ
 * Callers:
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z
 *     ?Commit@CDecodeStream@@UEAAJK@Z
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z
 *     ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z
 *     ?Revert@CDecodeStream@@UEAAJXZ
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z
 *     ?Resume@CDecodeStream@@QEAAJH@Z
 */

__int64 __fastcall CDecodeStream::FilterAccess(CDecodeStream *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v2 && (unsigned int)CImageData::QueryAbort(v2) )
  {
    return 2147500036LL;
  }
  else
  {
    return CDecodeStream::Resume(this, 0);
  }
}
