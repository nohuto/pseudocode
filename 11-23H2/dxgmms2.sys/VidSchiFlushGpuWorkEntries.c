/*
 * XREFs of ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 *     VidSchiDecrementContextReference
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProfilePerformanceTick
 *     VidSchiSwitchContextWithCheck
 * Callees:
 *     McTemplateK0pqIR1_EtwWriteTransfer
 */

void __fastcall VidSchiFlushGpuWorkEntries(struct _VIDSCH_CONTEXT *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct _VIDSCH_CONTEXT *v6; // r9

  v4 = *((_QWORD *)a1 + 124);
  if ( v4 )
  {
    v5 = *((unsigned int *)a1 + 246);
    if ( (_DWORD)v5 )
    {
      v6 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)a1 + 7);
      if ( !v6 || (*((_DWORD *)a1 + 28) & 0x40) != 0 )
      {
        v6 = a1;
      }
      if ( (byte_1C0076A42 & 4) != 0 )
      {
        McTemplateK0pqIR1_EtwWriteTransfer(v4, v5, a3, v6, *((_DWORD *)a1 + 246), v4);
      }
      *((_DWORD *)a1 + 246) = 0;
    }
  }
}
