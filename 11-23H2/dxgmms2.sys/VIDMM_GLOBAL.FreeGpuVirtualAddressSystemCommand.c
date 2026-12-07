/*
 * XREFs of ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@_K1E@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CompareVadByStartAddressAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?RecordVaPagingHistoryFreeGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::FreeGpuVirtualAddressSystemCommand(
        VIDMM_GLOBAL *this,
        struct _KTHREAD **a2,
        _RTL_BALANCED_NODE *a3,
        _RTL_BALANCED_NODE *a4,
        unsigned __int8 a5)
{
  struct _KTHREAD *v8; // rbx
  int started; // eax
  __int64 i; // rsi
  _QWORD **v11; // r15
  _QWORD *j; // r14
  __int64 v13; // r8
  _BYTE v15[8]; // [rsp+30h] [rbp-58h] BYREF
  PULONG_PTR v16; // [rsp+38h] [rbp-50h]
  int v17; // [rsp+40h] [rbp-48h]
  _BYTE v18[8]; // [rsp+48h] [rbp-40h] BYREF
  PULONG_PTR PushLock; // [rsp+50h] [rbp-38h]
  int v20; // [rsp+58h] [rbp-30h]
  _RTL_BALANCED_NODE *v21; // [rsp+A8h] [rbp+20h] BYREF

  v21 = a4;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15, a2 + 7, 0);
  DXGPUSHLOCK::AcquireShared(v16);
  v8 = a2[6];
  v17 = 1;
  v21 = a3;
  while ( v8 )
  {
    started = CompareVadByStartAddressAvl(&v21, (struct _RTL_BALANCED_NODE *)v8);
    if ( started < 0 )
    {
      v8 = *(struct _KTHREAD **)v8;
    }
    else
    {
      if ( started <= 0 )
      {
        break;
      }
      v8 = (struct _KTHREAD *)*((_QWORD *)v8 + 1);
    }
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v15);
  if ( v8 )
  {
    if ( (*((_DWORD *)v8 + 18) & 0x800) != 0 && !a5 )
    {
      WdLogSingleEntry3(3LL, (__int64)a2, (__int64)a3, 21145LL);
    }
    else
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryFreeGpuVa(
        this,
        a2[12],
        *((_QWORD *)v8 + 3),
        *((_QWORD *)v8 + 4) - *((_QWORD *)v8 + 3));
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1754); i = (unsigned int)(i + 1) )
      {
        v11 = (_QWORD **)((char *)v8 + 32 * i + 8 * i + 96);
        for ( j = *v11; j != v11; j = (_QWORD *)*j )
        {
          VIDMM_GLOBAL::UncommitVirtualAddressRange(
            this,
            (struct CVirtualAddressAllocator *)a2,
            (struct VIDMM_MAPPED_VA_RANGE *)(j - 1),
            1,
            0LL);
        }
      }
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18, a2 + 7, 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v20 = 2;
      CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal((CVirtualAddressAllocator *)a2, v8, v13);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v18);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a2, (__int64)a3);
    return 3221225485LL;
  }
}
