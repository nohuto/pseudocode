/*
 * XREFs of PciQueryInstanceID @ 0x1C0055D1C
 * Callers:
 *     PciDevice_QueryId @ 0x1C0055570 (PciDevice_QueryId.c)
 *     PciQueryDeviceInstanceId @ 0x1C006C500 (PciQueryDeviceInstanceId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C000BD70 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryInstanceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  _DWORD *v3; // rax
  wchar_t *v4; // r10
  size_t v6; // rdx
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  wchar_t *i; // rcx
  NTSTATUS result; // eax
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  size_t pcbRemaining; // [rsp+60h] [rbp+20h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+28h] BYREF

  v3 = *(_DWORD **)(a1 + 200);
  v4 = a2;
  ppszDestEnd = a2;
  v6 = (unsigned int)*a3;
  pcbRemaining = v6;
  v8 = v6;
  if ( !v3 || !*(_QWORD *)(a1 + 216) )
  {
    v9 = *(_QWORD *)(a1 + 144);
    v10 = (unsigned __int8)((8 * *(_BYTE *)(a1 + 32)) | (*(_DWORD *)(a1 + 32) >> 5) & 7);
    for ( i = v4; ; i = ppszDestEnd )
    {
      LODWORD(v14) = v10;
      result = RtlStringCbPrintfExW(i, v6, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v14);
      if ( result < 0 )
        break;
      v13 = *(_QWORD *)(v9 + 144);
      if ( !v13 )
        goto LABEL_5;
      v9 = *(_QWORD *)(v9 + 104);
      v6 = pcbRemaining;
      v10 = (unsigned __int8)((8 * *(_BYTE *)(v13 + 8)) | (*(_DWORD *)(v13 + 8) >> 5) & 7);
    }
    goto LABEL_6;
  }
  if ( *v3 == 5 )
  {
    result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"U");
    if ( result < 0 )
      goto LABEL_6;
    v6 = pcbRemaining;
    v4 = ppszDestEnd;
  }
  result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"%016llX", *(_QWORD *)(a1 + 216));
  if ( result >= 0 )
  {
    LODWORD(v15) = (unsigned __int8)((8 * *(_BYTE *)(a1 + 32)) | (*(_DWORD *)(a1 + 32) >> 5) & 7);
    result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v15);
    if ( result >= 0 )
    {
LABEL_5:
      *a3 = v8 - pcbRemaining + 2;
      return 0;
    }
  }
LABEL_6:
  *a3 = 0;
  return result;
}
