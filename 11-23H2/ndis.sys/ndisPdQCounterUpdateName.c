/*
 * XREFs of ?ndisPdQCounterUpdateName@@YAJPEAUNDIS_PD_COUNTER@@@Z
 * Callers:
 *     ?ndisCleanupPDQTracker@@YAXPEAUNDIS_PD_QUEUE_TRACKER@@@Z
 *     ?NdisPDAttachQueueToEC@@YAXPEAU_NDIS_PD_QUEUE@@PEAUPD_EC_HANDLE__@@@Z
 * Callees:
 *     ?ndisPdGetIfIndexVPortStr@@YAXPEAUNDIS_PD_ASSOCIATION@@PEA_WI@Z
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 */

__int64 __fastcall ndisPdQCounterUpdateName(struct NDIS_PD_COUNTER *a1)
{
  UNICODE_STRING *v1; // rdi
  const wchar_t *v3; // rcx
  NTSTATUS v4; // eax
  __int64 v5; // rax
  __int128 v6; // xmm0
  unsigned __int32 v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v11[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[264]; // [rsp+D0h] [rbp-30h] BYREF

  v1 = (UNICODE_STRING *)((char *)a1 + 96);
  RtlFreeUnicodeString((PUNICODE_STRING)a1 + 6);
  ndisPdGetIfIndexVPortStr(*((struct NDIS_PD_ASSOCIATION **)a1 + 4), v11);
  if ( *((int *)a1 + 22) <= 1 )
  {
    if ( *((_DWORD *)a1 + 22) == 1 && (v5 = *((_QWORD *)a1 + 9), *(_WORD *)(v5 + 48)) )
    {
      v6 = *((_OWORD *)a1 + 7);
      v10 = *(_OWORD *)(v5 + 48);
      v9 = v6;
      v4 = RtlStringCbPrintfW(SourceString, 0x202uLL, L"%wZ: %wZ", &v10, &v9);
    }
    else
    {
      v10 = *((_OWORD *)a1 + 7);
      v4 = RtlStringCbPrintfW(SourceString, 0x202uLL, (wchar_t *)L"%s: %wZ", v11, &v10);
    }
  }
  else
  {
    v3 = L"RX";
    if ( *((_DWORD *)a1 + 14) != 1 )
    {
      v3 = L"TX";
    }
    v4 = RtlStringCbPrintfW(
           SourceString,
           0x202uLL,
           (wchar_t *)L"%s: %s multi-Q: %wZ",
           v11,
           v3,
           &v9,
           *((_OWORD *)a1 + 7));
  }
  v7 = v4;
  if ( !RtlCreateUnicodeString(v1, SourceString) )
  {
    return (unsigned __int32)-1073741670;
  }
  return v7;
}
