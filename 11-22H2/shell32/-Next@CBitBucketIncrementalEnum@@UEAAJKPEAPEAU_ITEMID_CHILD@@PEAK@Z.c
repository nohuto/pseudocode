/*
 * XREFs of ?Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18040E220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1801BF1A6 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?EnsureEnumerator@CBitBucketIncrementalEnum@@AEAAXXZ @ 0x18040CEEC (-EnsureEnumerator@CBitBucketIncrementalEnum@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucketIncrementalEnum::Next(
        CBitBucket **this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v8; // ebp
  _OWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  CBitBucketIncrementalEnum::EnsureEnumerator((CBitBucketIncrementalEnum *)this);
  result = *((unsigned int *)this + 7);
  if ( !(_DWORD)result )
  {
    do
    {
      memset(v9, 0, sizeof(v9));
      v8 = (*(__int64 (__fastcall **)(CBitBucket *, __int64, _OWORD *))(*(_QWORD *)this[5] + 24LL))(this[5], 1LL, v9);
      *((_DWORD *)this + 7) = v8;
      if ( v8 )
      {
        UnInitDeletedItem((LPVOID *)v9);
        return v8;
      }
      *a3 = CBitBucket::DataEntryToIDList(this[2], (LPCWSTR *)v9);
      UnInitDeletedItem((LPVOID *)v9);
    }
    while ( !*a3 );
    if ( ++*((_DWORD *)this + 14) == 1 )
      *((_DWORD *)this + 13) = GetTickCount();
    if ( a4 )
      *a4 = 1;
    return 0LL;
  }
  return result;
}
