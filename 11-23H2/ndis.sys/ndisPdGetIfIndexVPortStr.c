/*
 * XREFs of ?ndisPdGetIfIndexVPortStr@@YAXPEAUNDIS_PD_ASSOCIATION@@PEA_WI@Z
 * Callers:
 *     ?ndisPcwSetQueueInstanceName@@YAJPEAUNDIS_PD_QUEUE_TRACKER@@PEAUNDIS_PD_EC@@@Z
 *     ?ndisPdQCounterUpdateName@@YAJPEAUNDIS_PD_COUNTER@@@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 */

void __fastcall ndisPdGetIfIndexVPortStr(struct NDIS_PD_ASSOCIATION *a1, wchar_t *a2)
{
  __int64 v2; // r9
  int v3; // [rsp+20h] [rbp-18h]

  v2 = *(unsigned int *)(*((_QWORD *)a1 + 6) + 4056LL);
  if ( *((_DWORD *)a1 + 16) == -1 )
  {
    RtlStringCbPrintfW(a2, 0x80uLL, (wchar_t *)L"IfIndex %u", v2);
  }
  else
  {
    v3 = *((_DWORD *)a1 + 16);
    RtlStringCbPrintfW(a2, 0x80uLL, (wchar_t *)L"IfIndex %u: VPort %u", v2, v3);
  }
}
