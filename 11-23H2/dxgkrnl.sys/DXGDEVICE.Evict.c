/*
 * XREFs of ?Evict@DXGDEVICE@@QEAAJPEAVDXGALLOCATIONREFERENCE@@IUD3DDDI_EVICT_FLAGS@@PEA_K@Z
 * Callers:
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEAD@Z
 * Callees:
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::Evict(
        DXGDEVICE *this,
        struct DXGALLOCATIONREFERENCE *a2,
        __int64 a3,
        struct D3DDDI_EVICT_FLAGS a4,
        unsigned __int64 *a5)
{
  unsigned int v7; // r8d
  char v8; // r9
  int v9; // esi
  struct DXGALLOCATIONREFERENCE *i; // rbp
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF

  if ( DXGDEVICE::UmdManagesResidency(this) )
  {
    v9 = v8 & 1 | 2;
    if ( (v8 & 2) != 0 )
    {
      v9 = v8 & 1;
    }
    for ( i = (struct DXGALLOCATIONREFERENCE *)((char *)a2 + 8 * v7);
          a2 != i;
          a2 = (struct DXGALLOCATIONREFERENCE *)((char *)a2 + 8) )
    {
      v12 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      if ( v12 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, int, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                            + 776LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
          *((_QWORD *)this + 99),
          &v12,
          1LL,
          v9,
          a5);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Calling Evict on a device that was not created with the UMD residency flag. Device=0x%p",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
}
