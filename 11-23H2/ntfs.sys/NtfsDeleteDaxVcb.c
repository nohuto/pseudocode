/*
 * XREFs of NtfsDeleteDaxVcb
 * Callers:
 *     NtfsDeleteVcb
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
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
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v6, &strucsup_c1125, a2, v5);
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 10752), 0);
    *(_QWORD *)(a2 + 10752) = 0LL;
  }
}
