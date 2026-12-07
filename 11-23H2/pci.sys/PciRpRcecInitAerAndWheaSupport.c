/*
 * XREFs of PciRpRcecInitAerAndWheaSupport
 * Callers:
 *     ExpressProcessNewRootPortBridge
 *     PciRcecInitErrorReporting
 * Callees:
 *     __security_check_cookie
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 */

void __fastcall PciRpRcecInitAerAndWheaSupport(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int64 a4,
        PVOID Context,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        bool *a8,
        _BYTE *a9)
{
  bool v12; // cl
  char v13; // al
  int v14; // esi
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-78h] BYREF

  if ( a3 )
  {
    v12 = (PciSystemWideHackFlags & 0x80u) == 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0;
    if ( a8 )
    {
      *a8 = !v12;
    }
    if ( v12 )
    {
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 32LL;
      Entry.Header.Id = WheaEventLogEntryIdAerNotGrantedToOs;
      Entry.Header.OwnerTag = 541672272;
      *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
      WheaLogInternalEvent(&Entry);
    }
    else
    {
      v13 = *(_BYTE *)(a4 + 36) & 1;
      if ( a9 )
      {
        *a9 = v13;
      }
      if ( !v13 )
      {
        v14 = a3;
        *(_DWORD *)a6 = 0x7FFFFFFF;
        PciWriteSlotConfig(a1, a2, a6, a3 + 48, 4u);
        PciReadSlotConfig(a1, a2, a6, v14 + 48, 4u);
        PciReadSlotConfig(a1, a2, a7, v14 + 44, 4u);
      }
      WheaAddErrorSource((PWHEA_ERROR_SOURCE_DESCRIPTOR)a4, Context);
    }
  }
}
