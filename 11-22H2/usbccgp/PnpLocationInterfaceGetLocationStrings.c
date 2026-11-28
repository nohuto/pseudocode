/*
 * XREFs of PnpLocationInterfaceGetLocationStrings @ 0x1C000C420
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C000C570 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall PnpLocationInterfaceGetLocationStrings(__int64 a1, wchar_t **a2)
{
  size_t v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  wchar_t *Pool2; // rdi
  NTSTATUS v9; // ebx
  __int64 v10; // [rsp+30h] [rbp-28h]
  size_t pcchRemaining; // [rsp+60h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+10h] BYREF

  v2 = 12LL;
  *a2 = 0LL;
  ppszDestEnd = 0LL;
  v5 = 12LL;
  pcchRemaining = 12LL;
  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = 22LL;
    pcchRemaining = 22LL;
    v5 = 22LL;
  }
  v6 = 256LL;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v6 = 64LL;
  Pool2 = (wchar_t *)ExAllocatePool2(v6, 2 * v5, 1130525525LL);
  if ( !Pool2 )
    return 3221225626LL;
  v9 = RtlStringCchPrintfExW(Pool2, v2, &ppszDestEnd, &pcchRemaining, 0x200u, L"USBMI(%d)", *(_DWORD *)(a1 + 8));
  if ( v9 >= 0
    && (*(_DWORD *)(a1 + 8)
     || (LODWORD(v10) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 144LL),
         v9 = RtlStringCchPrintfExW(ppszDestEnd + 1, pcchRemaining - 1, 0LL, &pcchRemaining, 0x200u, L"USB(%d)", v10),
         v9 >= 0)) )
  {
    *a2 = Pool2;
    return (unsigned int)v9;
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0x43627355u);
    return (unsigned int)v9;
  }
}
