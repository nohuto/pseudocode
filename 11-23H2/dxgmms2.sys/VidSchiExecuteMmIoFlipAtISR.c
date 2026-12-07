/*
 * XREFs of VidSchiExecuteMmIoFlipAtISR
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     VidSchiUpdateCurrentIsrFrameTime
 */

char __fastcall VidSchiExecuteMmIoFlipAtISR(__int64 a1)
{
  unsigned int *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx

  v2 = (unsigned int *)(a1 + 8);
  *(_DWORD *)(a1 + 2120) = DxgCoreInterface[29](
                             *(ADAPTER_DISPLAY **)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 2920LL),
                             (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)(a1 + 8));
  if ( (*(_DWORD *)(a1 + 560) & 2) != 0 )
  {
    VidSchiUpdateCurrentIsrFrameTime(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 8LL * *v2 + 3200), 0);
    v3 = *v2;
    v4 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 2128) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8 * v3 + 3200) + 44144LL);
    *(_DWORD *)(a1 + 2124) = *(_DWORD *)(*(_QWORD *)(v4 + 8 * v3 + 3200) + 44152LL);
  }
  return 1;
}
