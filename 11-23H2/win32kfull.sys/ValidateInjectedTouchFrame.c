/*
 * XREFs of ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall ValidateInjectedTouchFrame(
        unsigned int a1,
        struct tagPOINTER_TOUCH_INFO *a2,
        struct tagINJECTED_CONTACT *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int v9; // r10d
  POINT *p_ptPixelLocation; // r11
  LONG v11; // r8d
  POINT *v12; // r11
  unsigned int v13; // edx
  _DWORD *v14; // r8
  unsigned int v15; // ecx
  UINT32 *p_pointerId; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  USHORT v18; // r9
  char v19; // r8
  __int64 v20; // r11
  UINT32 *i; // rdx
  UINT32 v22; // ecx
  unsigned int v23; // ecx
  int v24; // r9d
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // r8
  __int64 v27; // rdx
  USHORT v28; // r11
  LONG x; // [rsp+40h] [rbp-38h]
  LONG y; // [rsp+48h] [rbp-30h]
  POINT v32; // [rsp+50h] [rbp-28h]

  v5 = 0;
  v9 = 1;
  if ( a1 )
  {
    p_ptPixelLocation = &a2->pointerInfo.ptPixelLocation;
    do
    {
      v32 = *p_ptPixelLocation;
      if ( !PtInRect(a4, *p_ptPixelLocation) )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v9) = 0;
        }
        if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = 10;
          y = v32.y;
          x = v11;
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
LABEL_26:
          WPP_RECORDER_AND_TRACE_SF_dd(
            v17->Logger,
            v9,
            v19,
            gFullLog,
            2u,
            0x14u,
            v18,
            (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
            x,
            y,
            v32);
        }
        return 0LL;
      }
      v5 += v9;
      p_ptPixelLocation = v12 + 18;
    }
    while ( v5 < a1 );
  }
  v13 = 0;
  if ( a5 )
  {
    v14 = (_DWORD *)((char *)a3 + 8);
    do
    {
      if ( ((*v14 - 0x20000) & 0xFFFDFFFF) != 0 )
      {
        v15 = 0;
        if ( !a1 )
        {
LABEL_12:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v9) = 0;
          }
          if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v9,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              2u,
              0x14u,
              0xBu,
              (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
              v13);
          }
          return 0LL;
        }
        p_pointerId = &a2->pointerInfo.pointerId;
        while ( *p_pointerId != v13 )
        {
          v15 += v9;
          p_pointerId += 36;
          if ( v15 >= a1 )
          {
            goto LABEL_12;
          }
        }
      }
      v13 += v9;
      v14 += 3;
    }
    while ( v13 < a5 );
  }
  v20 = 0LL;
  if ( !a1 )
  {
    return v9;
  }
  for ( i = &a2->pointerInfo.pointerId; ; i += 36 )
  {
    v22 = i[2];
    if ( (v22 & 0x8000) != 0 && ((v22 - 163840) & 0xFFFDFFFF) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v9) = 0;
      }
      if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          2u,
          0x14u,
          0xCu,
          (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
          a2[v20].pointerInfo.pointerFlags);
      }
      return 0LL;
    }
    v23 = v22 & 0xFFFF7FFF;
    v24 = *((_DWORD *)a3 + 3 * *i + 2);
    if ( v23 == 65542 )
    {
      goto LABEL_54;
    }
    if ( v23 != 0x20000 )
    {
      if ( v23 == 131074 )
      {
LABEL_54:
        if ( ((v24 - 0x20000) & 0xFFFDFFFD) != 0 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v9) = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = v20;
            v28 = 13;
            goto LABEL_82;
          }
          return 0LL;
        }
      }
      else if ( (v23 == 131078 || v23 == 0x40000 || v23 == 262146) && ((v24 - 65542) & 0xFFFEFFFF) != 0 )
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v9) = 0;
        }
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = v20;
          v28 = 14;
LABEL_82:
          WPP_RECORDER_AND_TRACE_SF_DD(
            v25->Logger,
            v9,
            v26,
            gFullLog,
            2u,
            0x14u,
            v28,
            (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
            a2[v27].pointerInfo.pointerFlags,
            v24,
            v32);
          return 0LL;
        }
        return 0LL;
      }
      if ( (v23 & 2) != 0 && v23 != 262146 )
      {
        goto LABEL_59;
      }
      goto LABEL_57;
    }
    if ( ((v24 - 131074) & 0xFFFDFFFF) != 0 )
    {
      break;
    }
LABEL_57:
    if ( i[7] != *((_DWORD *)a3 + 3 * *i) || i[8] != *((_DWORD *)a3 + 3 * *i + 1) )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v9) = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = 16;
        y = a2[v20].pointerInfo.ptPixelLocation.y;
        x = a2[v20].pointerInfo.ptPixelLocation.x;
        goto LABEL_26;
      }
      return 0LL;
    }
LABEL_59:
    v20 = v9 + (unsigned int)v20;
    if ( (unsigned int)v20 >= a1 )
    {
      return v9;
    }
  }
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    LOBYTE(v9) = 0;
  }
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v27 = v20;
    v28 = 15;
    goto LABEL_82;
  }
  return 0LL;
}
