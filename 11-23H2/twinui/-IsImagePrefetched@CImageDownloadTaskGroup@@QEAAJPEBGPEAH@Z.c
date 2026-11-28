/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x1801CCBD0
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x1801CCC88 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::IsImagePrefetched(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v5; // edi
  __int64 v8; // rbx
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = this + 8;
  v5 = 0;
  *a3 = 0;
  AcquireSRWLockShared(this + 8);
  v10 = v3;
  v8 = 0LL;
  if ( this[16].Ptr )
  {
    while ( CompareStringOrdinal(*((LPCWCH *)this[15].Ptr + v8), -1, a2, -1, 1) != 2 )
    {
      if ( (PVOID)++v8 >= this[16].Ptr )
        goto LABEL_4;
    }
    *a3 = *((_BYTE *)this[10].Ptr + v8) != 0;
  }
  else
  {
LABEL_4:
    v5 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v5;
}
