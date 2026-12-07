/*
 * XREFs of USBParseMixerUnit
 * Callers:
 *     USBParseConvertControlUnits
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildMixerFunctionUnit
 *     USBHwAllocateAndBag
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseMixerUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v2; // rax
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int8 *v9; // rsi
  int UnitString; // ebx
  int v11; // ecx
  unsigned int i; // edx
  int v13; // r8d
  int v14; // eax
  int v15; // edx
  int v16; // r15d
  unsigned __int64 v17; // r8
  unsigned int v18; // r12d
  unsigned __int64 v19; // rcx
  __int64 v20; // r14
  int v21; // eax
  unsigned int v22; // r15d
  char *v23; // r14
  __int64 v24; // rdx
  char *v25; // rcx
  signed __int64 v26; // rsi
  int *v28; // rsi
  int v29; // r8d
  char *v30; // rdx
  unsigned __int16 *v31; // rcx
  int ChannelConfigForUnit; // eax
  int v33; // [rsp+50h] [rbp-19h] BYREF
  char *v34; // [rsp+58h] [rbp-11h] BYREF
  const WCHAR *v35; // [rsp+60h] [rbp-9h] BYREF
  __int64 v36; // [rsp+68h] [rbp-1h]
  __int64 v37; // [rsp+70h] [rbp+7h] BYREF
  int v38; // [rsp+78h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v36 = a1;
  v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(v5 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v5 + 40) + 2LL);
  v7 = *a2;
  if ( (unsigned __int8)v7 < 5u || (unsigned __int64)&a2[v7] > v6 || (v8 = a2[4], (unsigned __int64)&a2[v8 + 9] > v6) )
  {
    LODWORD(v37) = 53816052;
    goto LABEL_40;
  }
  v9 = &a2[v8 + 5];
  v35 = 0LL;
  UnitString = USBParseGetUnitString(a1, a2, &v35);
  if ( UnitString < 0 )
  {
    return (unsigned int)UnitString;
  }
  if ( *(_WORD *)(v9 + 1) )
  {
    v11 = 0;
    for ( i = 0; i < 0x10; ++i )
    {
      v14 = v11 + 1;
      v13 = *(unsigned __int16 *)(v9 + 1);
      if ( !_bittest(&v13, i) )
      {
        v14 = v11;
      }
      v11 = v14;
    }
    if ( v14 != *v9 )
    {
      return (unsigned int)-1073741438;
    }
  }
  v15 = a2[4];
  v16 = 0;
  v17 = *a2;
  v33 = 0;
  v34 = 0LL;
  if ( v17 < (unsigned __int64)(unsigned int)(v15 + 1) + 9 )
  {
    LODWORD(v37) = 53975322;
LABEL_40:
    HIDWORD(v37) = 1;
    goto LABEL_41;
  }
  v18 = v17 - v15 - 10;
  v19 = (unsigned __int64)&v9[v18 + 3];
  v37 = v18;
  if ( v19 < v6 && v19 > (unsigned __int64)a2 && (__int64)v17 >= (__int64)&v9[v18 - (_QWORD)a2 + 4] )
  {
    v20 = 0LL;
    if ( v15 )
    {
      while ( 1 )
      {
        v21 = USBParseCountOutputChannelsForUnit(
                *(unsigned __int16 **)(v5 + 40),
                *(char **)(v5 + 48),
                a2[v20 + 5],
                &v33);
        UnitString = v21;
        if ( v21 < 0 )
        {
          break;
        }
        v16 += v33;
        v20 = (unsigned int)(v20 + 1);
        if ( (unsigned int)v20 >= a2[4] )
        {
          goto LABEL_20;
        }
      }
      v37 = 0x15033794F9LL;
      v38 = v21;
      RtlLogUnexpectedCodepath((__int64)&v37);
      return (unsigned int)UnitString;
    }
LABEL_20:
    v22 = ((v16 * (unsigned int)*v9) >> 3) + ((((_BYTE)v16 * *v9) & 7) != 0);
    if ( v22 <= v18 )
    {
      v23 = (char *)(v9 + 4);
    }
    else
    {
      UnitString = USBHwAllocateAndBag((PVOID *)&v34, v22, POOL_FLAG_PAGED, *(void **)(v36 + 8));
      if ( UnitString < 0 )
      {
        return (unsigned int)-1073741670;
      }
      v23 = v34;
      if ( v18 )
      {
        v24 = v37;
        v25 = v34;
        v26 = v9 - (unsigned __int8 *)v34;
        do
        {
          *v25 = v25[v26 + 4];
          ++v25;
          --v24;
        }
        while ( v24 );
      }
    }
    v28 = USBParseBuildSourceIdArray(a2[4], a2 + 5);
    if ( !v28 )
    {
      return (unsigned int)UnitString;
    }
    v29 = a2[3];
    v30 = *(char **)(v5 + 48);
    v31 = *(unsigned __int16 **)(v5 + 40);
    LODWORD(v34) = 0;
    v33 = 0;
    ChannelConfigForUnit = USBParseCountOutputChannelsForUnit(v31, v30, v29, &v34);
    UnitString = ChannelConfigForUnit;
    if ( ChannelConfigForUnit < 0 )
    {
      HIDWORD(v37) = 23;
    }
    else
    {
      ChannelConfigForUnit = USBParseGetChannelConfigForUnit(
                               *(unsigned __int16 **)(v5 + 40),
                               *(char **)(v5 + 48),
                               a2[3],
                               &v33);
      UnitString = ChannelConfigForUnit;
      if ( ChannelConfigForUnit >= 0 )
      {
        UnitString = BusApiBuildMixerFunctionUnit(v36, a2[3], (int)v34, v33, a2[4], v28, v35, v22, v23);
LABEL_37:
        ExFreePool(v28);
        return (unsigned int)UnitString;
      }
      HIDWORD(v37) = 22;
    }
    LODWORD(v37) = 53974265;
    v38 = ChannelConfigForUnit;
    RtlLogUnexpectedCodepath((__int64)&v37);
    goto LABEL_37;
  }
  v37 = 0x203352AF4LL;
LABEL_41:
  v38 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v37);
  return 3221225473LL;
}
