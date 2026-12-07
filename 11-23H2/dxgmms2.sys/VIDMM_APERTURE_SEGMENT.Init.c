/*
 * XREFs of ?Init@VIDMM_APERTURE_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 *     ?InitializeGuardPages@VIDMM_APERTURE_SEGMENT@@IEAAJXZ
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::Init(PHYSICAL_ADDRESS *this, void (*a2)(void *), union _LARGE_INTEGER *a3)
{
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    v8 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v8 + 24) = this[2].LowPart;
    *(_QWORD *)(v8 + 32) = this;
  }
  if ( (this[10].LowPart & 0x2000) != 0 )
  {
    WdLogSingleEntry0(3LL);
    return 3221225485LL;
  }
  else
  {
    result = VIDMM_SEGMENT::Init(this, a2, a3);
    if ( (int)result >= 0 )
    {
      this[16].QuadPart = 0LL;
      result = VIDMM_APERTURE_SEGMENT::InitializeGuardPages(this);
      v7 = result;
      if ( (int)result >= 0 )
      {
        WdLogSingleEntry0(4LL);
        WdLogSingleEntry4(4LL, this[6].QuadPart, this[3].HighPart, this[3].LowPart, this[2].LowPart);
        return v7;
      }
    }
  }
  return result;
}
