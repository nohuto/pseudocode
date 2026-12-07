/*
 * XREFs of ?SortTouchContacts@@YAHPEAUtagPOINTER_TOUCH_INFO@@I@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall SortTouchContacts(struct tagPOINTER_TOUCH_INFO *a1, unsigned int a2)
{
  char v4; // r10
  char v5; // r10
  unsigned int v6; // r8d
  unsigned int v7; // edx
  int v8; // ebx
  struct tagPOINTER_TOUCH_INFO *v9; // r11
  __int64 v10; // r14
  int v11; // r12d
  __int64 v12; // r10
  struct tagPOINTER_TOUCH_INFO *v13; // rsi
  struct tagPOINTER_TOUCH_INFO *v14; // rdx
  __int128 v15; // xmm0
  __int64 v16; // rcx
  struct tagPOINTER_TOUCH_INFO *v17; // rdx
  int v18; // edx
  UINT32 *i; // r8
  __int128 v21; // [rsp+50h] [rbp-B8h]
  __int128 v22; // [rsp+60h] [rbp-A8h]
  __int128 v23; // [rsp+70h] [rbp-98h]
  __int128 v24; // [rsp+80h] [rbp-88h]
  __int128 v25; // [rsp+90h] [rbp-78h]
  __int128 v26; // [rsp+A0h] [rbp-68h]
  __int128 v27; // [rsp+B0h] [rbp-58h]
  __int128 v28; // [rsp+C0h] [rbp-48h]
  __int128 v29; // [rsp+D0h] [rbp-38h]

  if ( a2 )
  {
    v5 = 1;
    v6 = 1;
    v7 = a2 / 9;
    if ( a2 / 9 <= 1 )
    {
      goto LABEL_39;
    }
    do
    {
      v6 = 3 * v6 + 1;
    }
    while ( v6 < v7 );
    if ( v6 )
    {
LABEL_39:
      do
      {
        if ( v6 < a2 )
        {
          v8 = 0;
          v9 = &a1[v6];
          do
          {
            v10 = v8;
            v11 = v8;
            v21 = *(_OWORD *)&v9->pointerInfo.pointerType;
            v22 = *(_OWORD *)&v9->pointerInfo.sourceDevice;
            v23 = *(_OWORD *)&v9->pointerInfo.ptPixelLocation.x;
            v24 = *(_OWORD *)&v9->pointerInfo.ptPixelLocationRaw.x;
            v25 = *(_OWORD *)&v9->pointerInfo.dwTime;
            v26 = *(_OWORD *)&v9->pointerInfo.PerformanceCount;
            v27 = *(_OWORD *)&v9->touchFlags;
            v28 = *(_OWORD *)&v9->rcContact.right;
            v29 = *(_OWORD *)&v9->rcContactRaw.right;
            if ( v8 >= 0 )
            {
              v12 = v8 + v6;
              v13 = &a1[v8];
              do
              {
                if ( v13->pointerInfo.pointerId <= DWORD1(v21) )
                {
                  break;
                }
                v11 -= v6;
                v14 = &a1[v12];
                v12 = (unsigned int)v12 - v6;
                *(_OWORD *)&v14->pointerInfo.pointerType = *(_OWORD *)&v13->pointerInfo.pointerType;
                *(_OWORD *)&v14->pointerInfo.sourceDevice = *(_OWORD *)&v13->pointerInfo.sourceDevice;
                *(_OWORD *)&v14->pointerInfo.ptPixelLocation.x = *(_OWORD *)&v13->pointerInfo.ptPixelLocation.x;
                *(_OWORD *)&v14->pointerInfo.ptPixelLocationRaw.x = *(_OWORD *)&v13->pointerInfo.ptPixelLocationRaw.x;
                *(_OWORD *)&v14->pointerInfo.dwTime = *(_OWORD *)&v13->pointerInfo.dwTime;
                *(_OWORD *)&v14->pointerInfo.PerformanceCount = *(_OWORD *)&v13->pointerInfo.PerformanceCount;
                *(_OWORD *)&v14->touchFlags = *(_OWORD *)&v13->touchFlags;
                *(_OWORD *)&v14->rcContact.right = *(_OWORD *)&v13->rcContact.right;
                v15 = *(_OWORD *)&v13->rcContactRaw.right;
                v13 -= (int)v6;
                v10 -= (int)v6;
                *(_OWORD *)&v14->rcContactRaw.right = v15;
              }
              while ( v10 >= 0 );
              v5 = 1;
            }
            v16 = v11 + v6;
            if ( v8 + v6 != (_DWORD)v16 )
            {
              v17 = &a1[v16];
              *(_OWORD *)&v17->pointerInfo.pointerType = v21;
              *(_OWORD *)&v17->pointerInfo.sourceDevice = v22;
              *(_OWORD *)&v17->pointerInfo.ptPixelLocation.x = v23;
              *(_OWORD *)&v17->pointerInfo.ptPixelLocationRaw.x = v24;
              *(_OWORD *)&v17->pointerInfo.dwTime = v25;
              *(_OWORD *)&v17->pointerInfo.PerformanceCount = v26;
              *(_OWORD *)&v17->touchFlags = v27;
              *(_OWORD *)&v17->rcContact.right = v28;
              *(_OWORD *)&v17->rcContactRaw.right = v29;
            }
            ++v8;
            ++v9;
          }
          while ( v8 + v6 < a2 );
        }
        v6 /= 3u;
      }
      while ( v6 );
    }
    v18 = 1;
    if ( a2 <= 1 )
    {
      return 1LL;
    }
    for ( i = &a1[1].pointerInfo.pointerId; *i != a1[v18 - 1].pointerInfo.pointerId; i += 36 )
    {
      if ( ++v18 >= a2 )
      {
        return 1LL;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        2u,
        0x14u,
        0x12u,
        (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
        a1[v18].pointerInfo.pointerId);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        2u,
        0x14u,
        0x11u,
        (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
        0);
    }
  }
  return 0LL;
}
