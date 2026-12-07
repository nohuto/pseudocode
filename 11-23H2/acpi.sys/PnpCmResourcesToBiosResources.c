/*
 * XREFs of PnpCmResourcesToBiosResources
 * Callers:
 *     ACPIInitStartDevice
 * Callees:
 *     PnpiCmResourceToBiosAddress
 *     PnpiCmResourceToBiosAddressDouble
 *     PnpiCmResourceToBiosAddressQuad
 *     PnpiCmResourceToBiosDma
 *     PnpiCmResourceToBiosExtendedIrq
 *     PnpiCmResourceToBiosGpioInterruptIoDescriptor
 *     PnpiCmResourceToBiosIoFixedPort
 *     PnpiCmResourceToBiosIoPort
 *     PnpiCmResourceToBiosIrq
 *     PnpiCmResourceToBiosMemory
 *     PnpiCmResourceToBiosMemory32Fixed
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PnpCmResourcesToBiosResources(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  unsigned __int8 v4; // r14
  unsigned int v5; // ebp
  __int64 v6; // rsi
  __int64 v9; // r10
  signed int v10; // ebx
  unsigned __int64 v11; // rdi
  unsigned __int8 *v12; // rax
  unsigned __int16 v13; // r12
  USHORT v14; // r9
  signed int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // r8
  char v19; // dl
  int v20; // eax
  unsigned int v21; // r8d
  char v22; // cl
  unsigned int v23; // edx
  _BYTE *v24; // rax
  unsigned int v26; // eax
  unsigned int v27; // ecx
  _BYTE *v28; // rdx
  __int64 v29; // [rsp+28h] [rbp-50h]
  __int64 v30; // [rsp+30h] [rbp-48h]
  unsigned __int64 v32; // [rsp+90h] [rbp+18h]

  v4 = *a3;
  v5 = 0;
  v6 = a4;
  v9 = a1;
  v10 = 0;
  v11 = (unsigned __int64)a3;
  v12 = &a3[a4];
  while ( 1 )
  {
    v32 = (unsigned __int64)v12;
    if ( (v4 & 0x80u) == 0 )
    {
      v13 = (v4 & 7) + 1;
      v4 &= 0x78u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_9;
      }
      v14 = 10;
      goto LABEL_8;
    }
    if ( v11 >= (unsigned __int64)(v12 - 2) )
    {
      goto LABEL_79;
    }
    v13 = *(_WORD *)(v11 + 1) + 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 11;
LABEL_8:
      LODWORD(v30) = v13;
      LODWORD(v29) = v4;
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        v14,
        (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids,
        v29,
        v30);
      v9 = a1;
    }
LABEL_9:
    if ( v4 == 120 )
    {
      break;
    }
    if ( v4 > 0x85u )
    {
      switch ( v4 )
      {
        case 0x86u:
          if ( (unsigned __int64)&a3[v6 - v11] < 0xC )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosMemory32Fixed(v11, a2);
          goto LABEL_70;
        case 0x87u:
          if ( (unsigned __int64)&a3[v6 - v11] < 0x1A )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosAddressDouble(v11, a2);
          goto LABEL_70;
        case 0x88u:
          if ( (unsigned __int64)&a3[v6 - v11] < 0x10 )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosAddress(v11, a2);
          goto LABEL_70;
        case 0x89u:
          if ( (unsigned __int64)&a3[v6 - v11] < 9 )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosExtendedIrq(v9, v11, a2);
          goto LABEL_70;
        case 0x8Au:
          if ( (unsigned __int64)&a3[v6 - v11] < 0x2E )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosAddressQuad(v11, a2);
          goto LABEL_70;
        case 0x8Cu:
          if ( (unsigned __int64)&a3[v6 - v11] < 0x17 )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosGpioInterruptIoDescriptor(v11, a2);
          goto LABEL_70;
        case 0x8Du:
          return (unsigned int)((unsigned __int64)&a3[v6 - v11] < 0x12 ? -1072431089 : -1073741822);
      }
      if ( v4 != 142 )
      {
        goto LABEL_48;
      }
      if ( (unsigned __int64)&a3[v6 - v11] < 0xC )
      {
        return (unsigned int)-1072431089;
      }
      v21 = *(_DWORD *)(a2 + 16);
      v22 = 0;
      v23 = 0;
      if ( v21 )
      {
        v24 = (_BYTE *)(a2 + 20);
        while ( *v24 != 0x84 )
        {
          ++v23;
          v24 += 20;
          if ( v23 >= v21 )
          {
            goto LABEL_57;
          }
        }
        v22 = 1;
        *v24 = 0;
      }
LABEL_57:
      v10 = v22 == 0 ? 0xC0000001 : 0;
    }
    else
    {
      switch ( v4 )
      {
        case 0x85u:
          if ( (unsigned __int64)&a3[v6 - v11] < 0x14 )
          {
            return (unsigned int)-1072431089;
          }
          *(_BYTE *)(v11 + 3) = 0;
          v16 = 0;
          *(_QWORD *)(v11 + 4) = 0LL;
          *(_QWORD *)(v11 + 12) = 0LL;
          v17 = *(_DWORD *)(a2 + 16);
          if ( v17 )
          {
            v18 = a2 + 20;
            while ( *(_BYTE *)v18 != 3 )
            {
              ++v16;
              v18 += 20LL;
              if ( v16 >= v17 )
              {
                goto LABEL_39;
              }
            }
            v19 = *(_BYTE *)(v11 + 3);
            *(_DWORD *)(v11 + 16) = *(_DWORD *)(v18 + 12);
            v20 = *(_DWORD *)(v18 + 4);
            *(_DWORD *)(v11 + 8) = v20;
            *(_DWORD *)(v11 + 4) = v20;
            if ( (*(_BYTE *)(v18 + 2) & 1) == 0 )
            {
              v19 |= 1u;
            }
            *(_BYTE *)(v11 + 3) = v19;
            *(_BYTE *)v18 = 0;
          }
LABEL_39:
          v10 = 0;
          goto LABEL_72;
        case 0x20u:
          if ( (unsigned __int64)&a3[v6 - v11] < 4 )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosIrq(v11, a2);
          goto LABEL_70;
        case 0x28u:
          if ( (unsigned __int64)&a3[v6 - v11] < 3 )
          {
            return (unsigned int)-1072431089;
          }
          v15 = PnpiCmResourceToBiosDma(v11, a2);
          goto LABEL_70;
      }
      if ( v4 != 48 && v4 != 56 )
      {
        switch ( v4 )
        {
          case 0x40u:
            if ( (unsigned __int64)&a3[v6 - v11] < 8 )
            {
              return (unsigned int)-1072431089;
            }
            v15 = PnpiCmResourceToBiosIoPort(v11, a2);
            goto LABEL_70;
          case 0x48u:
            if ( (unsigned __int64)&a3[v6 - v11] < 4 )
            {
              return (unsigned int)-1072431089;
            }
            v15 = PnpiCmResourceToBiosIoFixedPort(v11, a2);
            goto LABEL_70;
          case 0x70u:
            goto LABEL_71;
          case 0x81u:
            if ( (unsigned __int64)&a3[v6 - v11] < 0xC )
            {
              return (unsigned int)-1072431089;
            }
            v15 = PnpiCmResourceToBiosMemory(v11, a2);
LABEL_70:
            v10 = v15;
            goto LABEL_71;
        }
LABEL_48:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v29) = v4;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0xDu,
            (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids,
            v29);
        }
      }
    }
LABEL_71:
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
LABEL_72:
    v11 += v13;
    v12 = (unsigned __int8 *)v32;
    if ( v11 >= v32 )
    {
      goto LABEL_79;
    }
    v4 = *(_BYTE *)v11;
    v9 = a1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xCu,
      (LPGUID)&WPP_52f1d9ae2bb33d21e69d5020d30b72bd_Traceguids);
  }
LABEL_79:
  v26 = *(_DWORD *)(a2 + 16);
  v27 = 0;
  if ( v26 )
  {
    v28 = (_BYTE *)(a2 + 20);
    do
    {
      if ( !*v28 )
      {
        break;
      }
      ++v27;
      v28 += 20;
    }
    while ( v27 < v26 );
  }
  if ( v27 == v26 )
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
