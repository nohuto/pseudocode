/*
 * XREFs of PciQueryDeviceText @ 0x1C004B44C
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x1C004B410 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     RtlStringCbCopyNExW @ 0x1C0002610 (RtlStringCbCopyNExW.c)
 *     RtlStringCchPrintfW @ 0x1C00026D4 (RtlStringCchPrintfW.c)
 *     PciConstructMessageString @ 0x1C004B6A0 (PciConstructMessageString.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, wchar_t **a4)
{
  ULONG v6; // r15d
  NTSTATUS Message; // eax
  size_t v8; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v10; // rdi
  NTSTATUS v11; // ebx
  char v13; // bl
  unsigned int v14; // ebx
  wchar_t *v15; // rax
  NTSTATUS v16; // eax
  unsigned __int32 v17; // ebp
  unsigned int v18; // edx
  NTSTRSAFE_PWSTR *ppszDestEnd; // [rsp+20h] [rbp-58h]
  ULONG v20; // [rsp+30h] [rbp-48h]
  size_t cbDest; // [rsp+40h] [rbp-38h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+48h] [rbp-30h] BYREF
  PMESSAGE_RESOURCE_ENTRY v23; // [rsp+50h] [rbp-28h] BYREF

  v23 = 0LL;
  if ( !a2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 8);
    Message = RtlFindMessage(*((PVOID *)WPP_MAIN_CB.Dpc.DpcData + 3), 0xBu, 0, v6, &v23);
    pszDest = 0LL;
    if ( Message < 0 )
      v6 = 65538;
    v8 = PciRegistryPath.Length + 24LL;
    cbDest = v8;
    Pool2 = (wchar_t *)ExAllocatePool2(256LL, v8, 1114202960LL);
    v10 = Pool2;
    if ( !Pool2 )
      return (unsigned int)-1073741670;
    v11 = RtlStringCbCopyNExW(Pool2, v8, PciRegistryPath.Buffer, PciRegistryPath.Length, &pszDest, &cbDest, v20);
    if ( v11 >= 0 )
    {
      v11 = RtlStringCbPrintfW(pszDest, cbDest, L",%d", v6);
      if ( v11 >= 0 )
      {
        *a4 = v10;
        return 0;
      }
    }
LABEL_17:
    ExFreePoolWithTag(v10, 0x42696350u);
    return (unsigned int)v11;
  }
  if ( a2 != 1 )
    return 3221225659LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  if ( *(_QWORD *)PciSegmentList || (v13 = 0, *((_WORD *)PciSegmentList + 4)) )
    v13 = 1;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v13 )
  {
    v14 = 65537;
    v10 = (wchar_t *)ExAllocatePool2(256LL, 32LL, 1114202960LL);
    if ( v10 )
    {
      v18 = *(_DWORD *)(a1 + 28);
      LODWORD(ppszDestEnd) = (unsigned __int8)v18;
      v16 = RtlStringCchPrintfW(
              v10,
              0x10uLL,
              L",%u,%u,%u,%u",
              (unsigned __int16)(v18 >> 8),
              ppszDestEnd,
              *(_DWORD *)(a1 + 32) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
      goto LABEL_15;
    }
    return 3221225626LL;
  }
  v14 = 0x10000;
  v15 = (wchar_t *)ExAllocatePool2(256LL, 20LL, 1114202960LL);
  v10 = v15;
  if ( !v15 )
    return 3221225626LL;
  LODWORD(ppszDestEnd) = *(_DWORD *)(a1 + 32) & 0x1F;
  v16 = RtlStringCchPrintfW(
          v15,
          0xAuLL,
          L",%u,%u,%u",
          (unsigned __int8)*(_DWORD *)(a1 + 28),
          ppszDestEnd,
          (*(_DWORD *)(a1 + 32) >> 5) & 7);
LABEL_15:
  v17 = v16;
  if ( v16 >= 0 )
  {
    v11 = PciConstructMessageString(v14, v10, a4);
    goto LABEL_17;
  }
  ExFreePoolWithTag(v10, 0x42696350u);
  return v17;
}
