/*
 * XREFs of PciQueryDeviceText @ 0x1C004E430
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x1C004E3F0 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0008994 (RtlStringCchPrintfW.c)
 *     RtlStringCbPrintfW @ 0x1C0008BD0 (RtlStringCbPrintfW.c)
 *     PciConstructMessageString @ 0x1C004E6A0 (PciConstructMessageString.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  ULONG v6; // ebp
  unsigned __int64 v7; // rdi
  _WORD *Pool2; // rsi
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  _WORD *v12; // rdx
  char *v13; // r10
  NTSTATUS v14; // ebx
  __int64 v15; // r8
  __int16 v16; // cx
  unsigned int v18; // esi
  wchar_t *v19; // rax
  wchar_t *v20; // rdi
  NTSTATUS v21; // eax
  unsigned int v22; // edx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-48h]
  PMESSAGE_RESOURCE_ENTRY v24; // [rsp+40h] [rbp-28h] BYREF

  v24 = 0LL;
  if ( !a2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 8);
    if ( RtlFindMessage(*((PVOID *)WPP_MAIN_CB.Dpc.DpcData + 3), 0xBu, 0, v6, &v24) < 0 )
      v6 = 65538;
    v7 = PciRegistryPath.Length + 24LL;
    Pool2 = (_WORD *)ExAllocatePool2(256LL, v7, 1114202960LL);
    if ( Pool2 )
    {
      v9 = v7 >> 1;
      if ( v7 >> 1 )
      {
        v10 = v7 >> 1;
        v11 = ((unsigned __int64)PciRegistryPath.Length >> 1) - v9;
        v12 = Pool2;
        v13 = (char *)((char *)PciRegistryPath.Buffer - (char *)Pool2);
        v14 = 0;
        v15 = 0LL;
        while ( 1 )
        {
          if ( !(v11 + v10) )
            goto LABEL_12;
          v16 = *(_WORD *)((char *)v12 + (_QWORD)v13);
          if ( !v16 )
            break;
          *v12 = v16;
          ++v15;
          ++v12;
          if ( !--v10 )
            goto LABEL_32;
        }
        if ( v10 )
        {
LABEL_12:
          *v12 = 0;
          goto LABEL_13;
        }
LABEL_32:
        --v15;
        *(v12 - 1) = 0;
        v14 = -2147483643;
LABEL_13:
        if ( v14 >= 0 )
        {
          v14 = RtlStringCbPrintfW(&Pool2[v15], (v7 & 1) + 2 * (v9 - v15), L",%d", v6);
          if ( v14 >= 0 )
          {
            *a4 = Pool2;
            return 0;
          }
        }
      }
      else
      {
        v14 = -1073741811;
      }
      ExFreePoolWithTag(Pool2, 0x42696350u);
      return (unsigned int)v14;
    }
    return (unsigned int)-1073741670;
  }
  if ( a2 != 1 )
    return 3221225659LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  if ( *(_QWORD *)PciSegmentList || *((_WORD *)PciSegmentList + 4) )
  {
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    v18 = 65537;
    v20 = (wchar_t *)ExAllocatePool2(256LL, 32LL, 1114202960LL);
    if ( v20 )
    {
      v22 = *(_DWORD *)(a1 + 28);
      LODWORD(MessageResourceEntry) = (unsigned __int8)v22;
      v21 = RtlStringCchPrintfW(
              v20,
              0x10uLL,
              L",%u,%u,%u,%u",
              (unsigned __int16)(v22 >> 8),
              MessageResourceEntry,
              *(_DWORD *)(a1 + 32) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
      goto LABEL_22;
    }
  }
  else
  {
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    v18 = 0x10000;
    v19 = (wchar_t *)ExAllocatePool2(256LL, 20LL, 1114202960LL);
    v20 = v19;
    if ( v19 )
    {
      LODWORD(MessageResourceEntry) = *(_DWORD *)(a1 + 32) & 0x1F;
      v21 = RtlStringCchPrintfW(
              v19,
              0xAuLL,
              L",%u,%u,%u",
              (unsigned __int8)*(_DWORD *)(a1 + 28),
              MessageResourceEntry,
              (*(_DWORD *)(a1 + 32) >> 5) & 7);
LABEL_22:
      v14 = v21;
      if ( v21 >= 0 )
        v14 = PciConstructMessageString(v18, v20, a4);
      ExFreePoolWithTag(v20, 0x42696350u);
      return (unsigned int)v14;
    }
  }
  return 3221225626LL;
}
