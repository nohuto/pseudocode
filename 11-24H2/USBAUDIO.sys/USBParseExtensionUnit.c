/*
 * XREFs of USBParseExtensionUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildExtensionFunctionUnit
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseExtensionUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v4; // r15
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int8 *v8; // r8
  int v9; // r14d
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  int UnitString; // edi
  int *v13; // rsi
  int v14; // r8d
  char *v15; // rdx
  unsigned __int16 *v16; // rcx
  int ChannelConfigForUnit; // eax
  int v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch] BYREF
  const WCHAR *v21; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+60h] [rbp-10h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  if ( *a2 < 7u
    || (v5 = *a2,
        v6 = *(_QWORD *)(v4 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v4 + 40) + 2LL),
        (unsigned __int64)&a2[v5] > v6)
    || (v7 = a2[6], (unsigned __int64)&a2[v7 + 12] > v6) )
  {
    HIDWORD(v21) = 1;
    goto LABEL_22;
  }
  v21 = 0LL;
  v8 = &a2[v7 + 7];
  v9 = 0;
  v10 = v8[4];
  v11 = (unsigned __int64)&v8[v10 + 5];
  if ( v11 < v6 && v11 > (unsigned __int64)a2 && v5 >= (__int64)&v8[v8[4] - (_QWORD)a2 + 6] )
  {
    while ( (_DWORD)v10 )
    {
      v10 = (unsigned int)(v10 - 1);
      v9 = v8[v10 + 5] | (v9 << 8);
    }
    UnitString = USBParseGetUnitString(a1, a2, &v21);
    if ( UnitString < 0 )
    {
      return (unsigned int)UnitString;
    }
    v13 = USBParseBuildSourceIdArray(a2[6], a2 + 7);
    if ( !v13 )
    {
      return (unsigned int)-1073741670;
    }
    v14 = a2[3];
    v15 = *(char **)(v4 + 48);
    v16 = *(unsigned __int16 **)(v4 + 40);
    v20 = 0;
    v19 = 0;
    ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v16, v15, v14, &v20);
    UnitString = ChannelConfigForUnit;
    if ( ChannelConfigForUnit < 0 )
    {
      HIDWORD(v21) = 28;
    }
    else
    {
      ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                               *(unsigned __int16 **)(v4 + 40),
                               *(char **)(v4 + 48),
                               a2[3],
                               &v19);
      UnitString = ChannelConfigForUnit;
      if ( ChannelConfigForUnit >= 0 )
      {
        UnitString = BusApiBuildExtensionFunctionUnit(
                       a1,
                       a2[3],
                       v20,
                       v19,
                       a2[6],
                       v13,
                       v21,
                       *((unsigned __int16 *)a2 + 2),
                       v9);
LABEL_18:
        ExFreePool(v13);
        return (unsigned int)UnitString;
      }
      HIDWORD(v21) = 29;
    }
    LODWORD(v21) = 53974265;
    v22 = ChannelConfigForUnit;
    RtlLogUnexpectedCodepath((__int64)&v21);
    goto LABEL_18;
  }
  HIDWORD(v21) = 2;
LABEL_22:
  LODWORD(v21) = 53865776;
  v22 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v21);
  return 3221225473LL;
}
