/*
 * XREFs of MiDriverLoadSucceeded
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MiMapAndApplyPatchInSession
 *     MmLoadSystemImageEx
 * Callees:
 *     _wcsnicmp
 *     DbgLoadImageSymbolsUnicode
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiCacheImageSymbols
 *     MiDereferenceControlAreaFile
 *     MiGetSystemRegionType
 *     MiProtectSystemImage
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MiSessionUpdateImageCharges
 *     PsCallImageNotifyRoutines
 *     RtlGetNtSystemRoot
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     VfDriverLoadSucceeded
 */

void __fastcall MiDriverLoadSucceeded(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        UNICODE_STRING *a4,
        __int64 a5,
        char a6)
{
  __int64 *v9; // rdi
  __int64 v10; // rcx
  char v11; // dl
  unsigned __int64 v12; // rbx
  wchar_t *Pool; // rbx
  UNICODE_STRING v14; // xmm0
  PWSTR NtSystemRoot; // rax
  NTSTATUS v16; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h]
  __int128 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a6 == 1 )
  {
    *(_DWORD *)(a1 + 104) |= 0x41004000u;
    *(_DWORD *)(a1 + 196) |= 0x100u;
    v9 = (__int64 *)MiSectionControlArea(a2);
    v10 = *v9;
    BYTE8(v18) = 3;
    v11 = *(_BYTE *)(v10 + 15);
    DWORD2(v19) = 0;
    DWORD2(v20) = 0;
    *(_QWORD *)&v20 = *(unsigned int *)(a1 + 64);
    *(_QWORD *)&v19 = *(_QWORD *)(a1 + 48);
    DWORD2(v18) = DWORD2(v18) & 0xFFF80FFF | ((v11 & 0xF1 | ((v11 & 0xE) << 7) | 1) << 8);
    v12 = MiReferenceControlAreaFile((__int64)v9);
    PsCallImageNotifyRoutines(a3, 0LL, (__int64)&v18, v12);
    MiDereferenceControlAreaFile((__int64)v9, v12);
    if ( MiCacheImageSymbols(*(void **)(a1 + 48)) )
    {
      DestinationString = 0LL;
      Pool = (wchar_t *)MiAllocatePool(256LL, 0x100uLL, 0x6E4C6D4Du);
      if ( Pool )
      {
        if ( a4->Length <= 0x16u || wcsnicmp(a4->Buffer, L"\\SystemRoot", 0xBuLL) )
        {
          v16 = RtlStringCbPrintfW(Pool, 0x100uLL, L"%wZ", a5);
        }
        else
        {
          v14 = *a4;
          *(_QWORD *)&DestinationString.Length = *(_QWORD *)&a4->Length;
          DestinationString.Buffer = (wchar_t *)(_mm_srli_si128((__m128i)v14, 8).m128i_u64[0] + 22);
          DestinationString.Length -= 22;
          NtSystemRoot = RtlGetNtSystemRoot();
          v16 = RtlStringCbPrintfW(Pool, 0x100uLL, L"%ws%wZ", NtSystemRoot + 2, &DestinationString);
        }
        if ( v16 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, Pool);
          if ( (unsigned int)DbgLoadImageSymbolsUnicode(&DestinationString, *(void **)(a1 + 48)) == 1 )
          {
            *(_DWORD *)(a1 + 104) |= 0x100000u;
          }
        }
        ExFreePoolWithTag(Pool, 0);
      }
    }
  }
  if ( !*(_QWORD *)(MiSectionControlArea(*(_QWORD *)(a1 + 112)) + 144) || (*(_DWORD *)(a1 + 104) & 0x8000000) == 0 )
  {
    MiProtectSystemImage(a1);
  }
  if ( (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 48)) == 1 )
  {
    MiSessionUpdateImageCharges(a1);
  }
  VfDriverLoadSucceeded(a1);
}
