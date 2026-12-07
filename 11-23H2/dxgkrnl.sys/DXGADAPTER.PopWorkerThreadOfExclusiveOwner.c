/*
 * XREFs of ?PopWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ??1ADAPTEROWNERTRACKER@@QEAA@XZ
 *     ?DxgkCddPopWorkerThreadOfOwner@@YAXQEAX0@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PopWorkerThreadOfExclusiveOwner(PERESOURCE *this)
{
  _ERESOURCE *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry1(1LL, 3056LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v4,
          v3,
          v5,
          0LL,
          2,
          -1,
          L"IsCoreResourceExclusiveOwner()",
          240,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( !this[23] )
  {
    WdLogSingleEntry5(0LL, 275LL, 17LL, (__int64)this, 0LL, 0LL);
  }
  v2 = this[24];
  this[24] = 0LL;
  this[23] = v2;
}
