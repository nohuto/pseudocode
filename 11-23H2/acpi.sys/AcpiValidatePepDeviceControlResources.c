/*
 * XREFs of AcpiValidatePepDeviceControlResources
 * Callers:
 *     AcpiTranslatePepDeviceControlResourcesInternal
 * Callees:
 *     AMLICheckIfIoRangeValid
 *     AMLIValidateFirmwareMemoryAddress
 *     WPP_RECORDER_SF_Dd
 *     WPP_RECORDER_SF_iiid
 */

__int64 __fastcall AcpiValidatePepDeviceControlResources(_DWORD *a1, ULONGLONG a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v6; // edi
  _DWORD *v7; // r10
  ULONGLONG v8; // rsi
  USHORT v9; // r9
  ULONGLONG v10; // rax
  int v12; // [rsp+20h] [rbp-40h]
  ULONGLONG v13[2]; // [rsp+50h] [rbp-10h] BYREF
  ULONGLONG v14; // [rsp+A0h] [rbp+40h] BYREF
  ULONGLONG MaximumAddress; // [rsp+A8h] [rbp+48h] BYREF
  ULONGLONG MinimumAddress; // [rsp+B0h] [rbp+50h] BYREF
  ULONGLONG v17; // [rsp+B8h] [rbp+58h] BYREF

  v13[0] = 0LL;
  v17 = 0LL;
  v5 = -1073741823;
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  if ( !*a1 || !a1[9] )
  {
    return (unsigned int)v5;
  }
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = &a1[8 * v6];
    if ( *((_BYTE *)v7 + 41) == 1 )
    {
      v10 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v7 + 10), 0LL, &v17, v13);
      if ( v10 + v17 - 1 != v13[0] )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v9 = 33;
        goto LABEL_31;
      }
      if ( !AMLICheckIfIoRangeValid(v17, v10) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v9 = 35;
        goto LABEL_31;
      }
      goto LABEL_18;
    }
    if ( *((_BYTE *)v7 + 41) == 2 )
    {
      break;
    }
    if ( *((_BYTE *)v7 + 41) != 3 )
    {
      if ( *((_BYTE *)v7 + 41) == 5 )
      {
        goto LABEL_10;
      }
      if ( *((_BYTE *)v7 + 41) != 7 )
      {
        if ( *((unsigned __int8 *)v7 + 41) != 132 )
        {
          return (unsigned int)-1073741637;
        }
LABEL_10:
        v5 = 0;
        goto LABEL_18;
      }
    }
    v8 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v7 + 10), 0LL, &MinimumAddress, &MaximumAddress);
    a2 = MaximumAddress;
    if ( v8 + MinimumAddress - 1 != MaximumAddress )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v9 = 36;
      goto LABEL_31;
    }
    if ( v8 > 0xFFFFFFFF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v9 = 37;
      goto LABEL_31;
    }
    v14 = MinimumAddress;
    v5 = AMLIValidateFirmwareMemoryAddress((const void **)&v14, v8);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v9 = 39;
LABEL_31:
      WPP_RECORDER_SF_iiid(WPP_GLOBAL_Control->AutoLogContext, a2, a3, v9, v12);
      return (unsigned int)-1073741823;
    }
LABEL_18:
    if ( (unsigned int)++v6 >= a1[9] )
    {
      return (unsigned int)v5;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dd(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v12);
  }
  return (unsigned int)-1073741823;
}
