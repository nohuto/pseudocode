/*
 * XREFs of CcUnpinRepinnedBcb
 * Callers:
 *     <none>
 * Callees:
 *     CcIsFatalWriteError
 *     CcPerfLogFlushSection
 *     CcPostDeferredWrites
 *     CcReferenceSharedCacheMapFileObject
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     ExAcquireResourceExclusiveLite
 *     KeBugCheckEx
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 *     ObFastDereferenceObjectDeferDelete
 */

void __stdcall CcUnpinRepinnedBcb(PVOID Bcb, BOOLEAN WriteThrough, PIO_STATUS_BLOCK IoStatus)
{
  __int64 v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r15
  _QWORD *v8; // rbp
  __int64 **v9; // rax
  unsigned __int64 v10; // [rsp+60h] [rbp+8h]

  if ( *(_WORD *)Bcb != 765 )
  {
    KeBugCheckEx(0x34u, 0x2641uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = *((_QWORD *)Bcb + 22);
  v6 = *(_QWORD *)(v5 + 600);
  v7 = *(_QWORD *)(v5 + 536);
  v8 = (_QWORD *)(v6 + 1104);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v8 = (_QWORD *)(v7 + 1168);
  }
  IoStatus->Status = 0;
  if ( WriteThrough )
  {
    if ( (*(_DWORD *)(v5 + 152) & 0x200) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)((char *)Bcb + 72), 1u);
    }
    if ( *((_BYTE *)Bcb + 2) )
    {
      MmSetAddressRangeModifiedEx(*((_QWORD *)Bcb + 23), *((unsigned int *)Bcb + 1));
      CcUnpinFileDataEx((unsigned __int16 *)Bcb, 1, 2);
      v9 = (__int64 **)CcReferenceSharedCacheMapFileObject(v5);
      v10 = (unsigned __int64)v9;
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        CcPerfLogFlushSection(0LL, v5, (__int64 *)Bcb + 1, *((_DWORD *)Bcb + 1), 1);
        v9 = (__int64 **)v10;
      }
      MmFlushSection(v9[5], (unsigned __int64 *)Bcb + 1, *((unsigned int *)Bcb + 1), 0LL, IoStatus, 1);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), v10, 0x63536343u);
      if ( IoStatus->Status < 0 && !CcIsFatalWriteError(*((_QWORD *)Bcb + 22), IoStatus->Status) )
      {
        CcSetDirtyPinnedData(Bcb, 0LL);
      }
      CcUnpinFileDataEx((unsigned __int16 *)Bcb, 0, 0);
      if ( (_QWORD *)*v8 != v8 )
      {
        CcPostDeferredWrites(v7, v6);
      }
    }
    else
    {
      CcUnpinFileDataEx((unsigned __int16 *)Bcb, 0, 0);
    }
  }
  else
  {
    CcUnpinFileDataEx((unsigned __int16 *)Bcb, 1, 0);
    IoStatus->Status = 0;
  }
}
