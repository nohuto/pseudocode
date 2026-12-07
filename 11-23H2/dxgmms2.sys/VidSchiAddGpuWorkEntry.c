/*
 * XREFs of ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 * Callers:
 *     VidSchiProcessDpcPreemptedPacket
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall VidSchiAddGpuWorkEntry(struct _VIDSCH_CONTEXT *a1, __int64 a2, __int64 a3)
{
  char v3; // di
  LARGE_INTEGER PerformanceCounter; // rax
  PVOID v6; // rax

  v3 = a2;
  if ( *((_DWORD *)a1 + 246) >= 0x80u )
  {
    VidSchiFlushGpuWorkEntries(a1, a2, a3);
  }
  if ( *((_QWORD *)a1 + 124)
    || (v6 = operator new[](0x400uLL, 0x61616956u, POOL_FLAG_NON_PAGED), (*((_QWORD *)a1 + 124) = v6) != 0LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( !v3 )
    {
      PerformanceCounter.QuadPart |= 0x8000000000000000uLL;
    }
    *(LARGE_INTEGER *)(*((_QWORD *)a1 + 124) + 8LL * (unsigned int)(*((_DWORD *)a1 + 246))++) = PerformanceCounter;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate GpuWorkRecords for long haul logging",
      458LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
