/*
 * XREFs of DetermineKeywords @ 0x1C015FF88
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C00508A4 (WfpTraceFilterEngineEnabled.c)
 *     GetLocalAddressTypeField @ 0x1C00639E8 (GetLocalAddressTypeField.c)
 *     ConvertLayerIdToDirection @ 0x1C015FDF4 (ConvertLayerIdToDirection.c)
 */

void __fastcall DetermineKeywords(__int64 a1, __int64 a2, char a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v6; // r10
  unsigned int v7; // r11d
  __int16 v8; // r11
  unsigned __int16 LocalAddressTypeField; // ax
  __int64 v10; // r9
  _DWORD *v11; // r10
  __int64 v12; // rax
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0;
  *a5 = 0;
  if ( a3 )
  {
    if ( !WfpTraceFilterEngineEnabled(5u) )
      *v6 = 16;
  }
  else if ( !WfpTraceFilterEngineEnabled(4u) )
  {
    ConvertLayerIdToDirection(v7, &v13);
    if ( v13 == 14592 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v8);
      if ( LocalAddressTypeField != 0xFFFF )
      {
        v12 = *(_QWORD *)(a2 + 8) + 16LL * LocalAddressTypeField;
        if ( *(_BYTE *)(v12 + 8) == 3 )
          *v11 = 1;
        if ( *(_BYTE *)(v12 + 8) == 4 )
          *v11 = 2;
        if ( v10 && *(_DWORD *)(v10 + 4) == 4 )
          *v11 = 32;
      }
    }
  }
}
