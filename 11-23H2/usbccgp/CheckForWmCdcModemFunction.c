/*
 * XREFs of CheckForWmCdcModemFunction @ 0x1C002ED2C
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C002F4E0 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     CountListEntries @ 0x1C002EEF8 (CountListEntries.c)
 */

__int64 __fastcall CheckForWmCdcModemFunction(__int64 a1, _BYTE *a2)
{
  unsigned __int8 *v2; // rdi
  unsigned int v3; // ebx
  PUSB_COMMON_DESCRIPTOR v6; // rax
  int v7; // edx
  __int64 *v8; // rcx
  __int64 v9; // r13
  unsigned __int8 *v10; // rdi
  char v11; // bp
  char v12; // si
  unsigned __int8 v13; // r14
  unsigned __int8 *v14; // rax
  PUSB_COMMON_DESCRIPTOR v15; // rax
  __int64 bLength; // rdx

  v2 = *(unsigned __int8 **)(a1 + 32);
  v3 = 0;
  *a2 = 0;
  if ( v2[6] == 2 && v2[4] == 1 )
  {
    v6 = USBD_ParseDescriptors(v2, *(unsigned __int16 *)(a1 + 40), v2, 5);
    if ( v6 && v6->bLength >= 7u )
    {
      if ( (v6[1].bDescriptorType & 3) == 3
        && (v6[1].bLength & 0x80u) != 0
        && (unsigned __int8)CountListEntries(a1 + 16) == 1 )
      {
        v9 = *v8;
        v10 = *(unsigned __int8 **)(*v8 + 32);
        if ( v10[5] == 10 && v10[4] == 2 )
        {
          v11 = 0;
          v12 = 0;
          v13 = 0;
          v14 = *(unsigned __int8 **)(*v8 + 32);
          while ( 1 )
          {
            v3 = 0;
            if ( v13 >= v10[4] )
              break;
            v15 = USBD_ParseDescriptors(v10, *(unsigned __int16 *)(v9 + 40), v14, 5);
            if ( !v15 || (bLength = v15->bLength, (unsigned __int8)bLength < 7u) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(bLength) = 2;
                WPP_RECORDER_SF_d(
                  WPP_MAIN_CB.Dpc.DeferredRoutine,
                  bLength,
                  8,
                  16,
                  (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
                  v10[2]);
              }
              v3 = -1073741811;
              break;
            }
            if ( (v15[1].bDescriptorType & 3) == 2 )
            {
              if ( (v15[1].bLength & 0x80u) == 0 )
                ++v12;
              else
                ++v11;
            }
            v14 = &v15->bLength + bLength;
            ++v13;
          }
          if ( v11 == 1 && v12 == 1 )
            *a2 = 1;
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Dpc.DeferredRoutine,
          v7,
          8,
          17,
          (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
          v2[2]);
      }
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
