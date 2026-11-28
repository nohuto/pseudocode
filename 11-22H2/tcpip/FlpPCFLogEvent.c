/*
 * XREFs of FlpPCFLogEvent @ 0x1C01BC20C
 * Callers:
 *     FlpMulticastListSet @ 0x1C0098FCC (FlpMulticastListSet.c)
 *     Fl8pPCFInitializeInterface @ 0x1C00A36C0 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01BA0F4 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01BA26C (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01BA45C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     FlpPCFClearFilter @ 0x1C01BC110 (FlpPCFClearFilter.c)
 * Callees:
 *     FL_DLADDRESS_TO_STRING @ 0x1C01B9CC0 (FL_DLADDRESS_TO_STRING.c)
 *     RtlStringCchPrintfExW @ 0x1C01BE4BC (RtlStringCchPrintfExW.c)
 */

void __fastcall FlpPCFLogEvent(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v8; // r15
  __int16 v9; // si
  UCHAR v10; // al
  char *ErrorLogEntry; // rax
  char *v12; // r14
  unsigned int v13; // r8d
  char *v14; // rsi
  unsigned int v15; // eax
  size_t v16; // r15
  wchar_t *v17; // rcx
  __int64 v18; // rax
  __int16 v19; // r8
  const wchar_t *pszFormat; // rax
  wchar_t *v21; // rcx
  size_t v22; // rdx
  int v23; // ebx
  __int64 v24; // [rsp+30h] [rbp-20h]
  size_t pcchRemaining; // [rsp+40h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+48h] [rbp-8h] BYREF

  v8 = 34LL;
  switch ( a2 )
  {
    case -2147479358:
      v9 = 5;
      v10 = -116;
      v8 = 46LL;
      break;
    case -2147479356:
      v9 = 4;
      v10 = 0x80;
      v8 = 40LL;
      break;
    case -1073737530:
      v9 = 4;
      v10 = -118;
      v8 = 45LL;
      break;
    default:
      v10 = 116;
      v9 = 3;
      break;
  }
  ErrorLogEntry = (char *)IoAllocateErrorLogEntry(FlpDeviceObject, v10);
  v12 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_WORD *)ErrorLogEntry + 2) = v9;
    v13 = 6;
    *((_DWORD *)ErrorLogEntry + 3) = a2;
    v14 = ErrorLogEntry + 48;
    *((_WORD *)ErrorLogEntry + 1) = 0;
    *((_WORD *)ErrorLogEntry + 3) = 48;
    if ( *(_BYTE *)(a1 + 1002) < 6u )
      v13 = *(unsigned __int8 *)(a1 + 1002);
    v15 = FL_DLADDRESS_TO_STRING((__int64)(ErrorLogEntry + 48), (_BYTE *)(a1 + 1316), v13);
    v16 = v8 - v15;
    pcchRemaining = v16;
    v17 = (wchar_t *)&v14[2 * v15];
    v18 = *(_QWORD *)(a1 + 32);
    ppszDestEnd = v17;
    v19 = *(_WORD *)(v18 + 92);
    pszFormat = L"IPv4";
    if ( v19 != 2 )
      pszFormat = L"IPv6";
    RtlStringCchPrintfExW(v17, v16, &ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
    ++ppszDestEnd;
    --pcchRemaining;
    RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining, &ppszDestEnd, &pcchRemaining, 0x800u, L"0x%08lx", a3);
    v21 = ppszDestEnd + 1;
    v22 = pcchRemaining - 1;
    ++ppszDestEnd;
    --pcchRemaining;
    if ( a2 == -2147479358 )
    {
      v23 = 99999;
      if ( a4 >= 0x1869F )
        a4 = 99999;
      LODWORD(v24) = a4;
      RtlStringCchPrintfExW(v21, v22, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v24);
      v21 = ppszDestEnd + 1;
      v22 = pcchRemaining - 1;
      if ( *(_DWORD *)(a1 + 240) < 0x1869Fu )
        v23 = *(_DWORD *)(a1 + 240);
      LODWORD(v24) = v23;
    }
    else
    {
      if ( a2 == -2147479356 )
      {
        if ( a4 >= 0x1869F )
          a4 = 99999;
      }
      else if ( a2 != -1073737530 )
      {
LABEL_26:
        IoWriteErrorLogEntry(v12);
        return;
      }
      LODWORD(v24) = a4;
    }
    RtlStringCchPrintfExW(v21, v22, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v24);
    goto LABEL_26;
  }
}
