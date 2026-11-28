/*
 * XREFs of BuildInterfaceList @ 0x1C002CDD0
 * Callers:
 *     CdcCallback @ 0x1C002D6F0 (CdcCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C00089D0 (WPP_RECORDER_SF_dd.c)
 *     DestroyInterfaceList @ 0x1C002DBC4 (DestroyInterfaceList.c)
 */

__int64 __fastcall BuildInterfaceList(unsigned __int16 *DescriptorBuffer, __int64 a2)
{
  ULONG v2; // r13d
  unsigned __int8 v4; // r14
  int v5; // ebx
  PUSB_COMMON_DESCRIPTOR v7; // rdi
  __int64 Pool2; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 *v11; // rax
  int bLength; // r12d
  PUSB_COMMON_DESCRIPTOR v13; // rax
  int v14; // eax
  __int16 v15; // cx
  __int16 v16; // ax
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]

  v2 = DescriptorBuffer[1];
  v4 = 0;
  v5 = 0;
  DestroyInterfaceList(a2);
  v7 = USBD_ParseDescriptors(DescriptorBuffer, v2, DescriptorBuffer, 4);
  if ( v7 )
  {
    while ( 1 )
    {
      if ( v5 < 0 )
      {
LABEL_32:
        DestroyInterfaceList(a2);
        return (unsigned int)v5;
      }
      if ( v7[1].bDescriptorType )
        break;
      Pool2 = ExAllocatePool2(256LL, 48LL, 1130525525LL);
      v9 = Pool2;
      if ( Pool2 )
      {
        v10 = (_QWORD *)(Pool2 + 16);
        *(_QWORD *)(v9 + 32) = v7;
        *(_WORD *)(v9 + 40) = 0;
        v5 = 0;
        *(_DWORD *)(v9 + 44) = 0;
        v10[1] = v10;
        *v10 = v10;
        v11 = *(__int64 **)(a2 + 8);
        bLength = v7[1].bLength;
        if ( *v11 != a2 )
          __fastfail(3u);
        *(_QWORD *)v9 = a2;
        *(_QWORD *)(v9 + 8) = v11;
        *v11 = v9;
        *(_QWORD *)(a2 + 8) = v9;
        while ( 1 )
        {
          v13 = USBD_ParseDescriptors(DescriptorBuffer, v2, &v7->bLength + v7->bLength, 4);
          v7 = v13;
          if ( !v13 )
          {
            v4 = 0;
LABEL_22:
            v15 = *(_WORD *)(v9 + 32);
            if ( v7 )
              v16 = (_WORD)v7 - v15;
            else
              v16 = v2 + (_WORD)DescriptorBuffer - v15;
            *(_WORD *)(v9 + 40) = v16;
            goto LABEL_30;
          }
          v14 = v13->bLength;
          if ( (unsigned __int8)v14 < 9u )
            break;
          if ( v7[1].bLength == (_BYTE)bLength )
          {
            if ( v7[1].bDescriptorType == v4 + 1 )
            {
              ++v4;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v19) = v7[1].bDescriptorType;
                LODWORD(v18) = v7[1].bLength;
                WPP_RECORDER_SF_dd(
                  (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                  2u,
                  8u,
                  0xBu,
                  (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
                  v18,
                  v19);
              }
              v5 = -1073741811;
            }
            if ( v5 >= 0 )
              continue;
          }
          v4 = 0;
          if ( v5 < 0 )
            goto LABEL_30;
          goto LABEL_22;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v19) = v14;
          LODWORD(v18) = bLength;
          WPP_RECORDER_SF_dd(
            (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
            2u,
            8u,
            0xCu,
            (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
            v18,
            v19);
        }
        v4 = 0;
        goto LABEL_29;
      }
      v5 = -1073741670;
LABEL_30:
      if ( !v7 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_32;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v7[1].bDescriptorType;
      LODWORD(v18) = v7[1].bLength;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
        2u,
        8u,
        0xDu,
        (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
        v18,
        v19);
    }
LABEL_29:
    v5 = -1073741811;
    goto LABEL_30;
  }
  return (unsigned int)v5;
}
