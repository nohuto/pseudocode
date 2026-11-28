/*
 * XREFs of NtfsDeleteDaxVcb @ 0x1C0029310
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 */

void __fastcall NtfsDeleteDaxVcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  signed __int32 v5; // eax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a2 + 10752);
  if ( v4 )
  {
    v5 = RtlFreeNonVolatileToken(*(PVOID *)(v4 + 32));
    if ( v5 < 0
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v6, &strucsup_c1125, a2, (unsigned int)v5);
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 10752), 0);
    *(_QWORD *)(a2 + 10752) = 0LL;
  }
}
