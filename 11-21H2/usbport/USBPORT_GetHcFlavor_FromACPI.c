/*
 * XREFs of USBPORT_GetHcFlavor_FromACPI @ 0x1C00288A8
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00348E4 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor_FromACPI(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  size_t v6; // rax
  const char *v7; // rdi
  size_t v8; // rbx
  int v9; // eax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 11LL;
  v6 = *(unsigned __int16 *)(a2 + 10);
  v7 = (const char *)(a2 + *(unsigned __int16 *)(a2 + 8));
  if ( (_WORD)v6 == 11 )
  {
    if ( !strncmp("NVD_USBEHCI", (const char *)(a2 + *(unsigned __int16 *)(a2 + 8)), 0xBuLL) )
      goto LABEL_6;
    goto LABEL_11;
  }
  v8 = *(unsigned __int16 *)(a2 + 10);
  if ( (_DWORD)v6 == 8 )
  {
    if ( !strncmp("NVDA0003", v7, v6) )
    {
LABEL_6:
      v11 = 4000;
      goto LABEL_12;
    }
    if ( !strncmp("NVDA0103", v7, v8) )
    {
      v11 = 4001;
      goto LABEL_12;
    }
LABEL_11:
    v11 = 1000;
    goto LABEL_12;
  }
  if ( (_DWORD)v6 != 7 )
    goto LABEL_11;
  v9 = strncmp("PNP0FFC", v7, v8);
  v11 = 5001;
  if ( v9 )
    goto LABEL_11;
LABEL_12:
  LOBYTE(v5) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v4, *(_QWORD *)(v2 + 1024), v5, L"HcFlavor", 18, &v11, 4);
  return v11;
}
