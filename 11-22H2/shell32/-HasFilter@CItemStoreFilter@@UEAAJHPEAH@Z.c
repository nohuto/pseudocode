/*
 * XREFs of ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x1800D7630
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CItemStoreFilter::HasFilter(CItemStoreFilter *this, char a2, int *a3)
{
  int v6; // r9d

  *a3 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v6 = 1;
  if ( ((a2 & 1) == 0 || !*((_QWORD *)this + 5))
    && ((a2 & 2) == 0 || !*((_QWORD *)this + 7))
    && ((a2 & 4) == 0 || !*((_QWORD *)this + 10))
    && ((a2 & 8) == 0
     || !*((_QWORD *)this + 14)
     && !*((_DWORD *)this + 26)
     && IsEqualGUID((const GUID *)((char *)this + 88), &PKEY_Null.fmtid)) )
  {
    v6 = 0;
  }
  *a3 = v6;
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return 0LL;
}
