/*
 * XREFs of Isoch_ProcessSegment
 * Callers:
 *     Isoch_CalculateBytesTransferred
 * Callees:
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDL
 *     WPP_RECORDER_SF_DDL
 */

bool __fastcall Isoch_ProcessSegment(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        int *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v11; // rbx
  __int64 v13; // rax
  bool v14; // bp
  __int64 v15; // r9
  unsigned __int64 v16; // r12
  __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rbx
  int v23; // ebx
  __int64 v24; // rcx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+38h] [rbp-50h]
  __int64 v30; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+98h] [rbp+10h]
  __int64 v32; // [rsp+A8h] [rbp+20h]

  v7 = *a2;
  v9 = *(_QWORD *)(a4 + 16);
  v11 = *(_QWORD *)(a4 + 24);
  v31 = v7;
  v13 = *(unsigned int *)(a4 + 44);
  v14 = 0;
  v15 = 16LL * a5;
  v16 = (v13 & 0xFFFFFFFFFFFFFFF0uLL) + v9 - 16;
  v32 = v9;
  v17 = v15 + v11;
  v18 = v15 + v9;
  if ( v15 + v9 > v16 )
  {
    return v14;
  }
  while ( 1 )
  {
    v14 = v17 == *(_QWORD *)a3;
    v19 = (unsigned __int16)*(_DWORD *)(v18 + 12) >> 10;
    if ( (_DWORD)v19 == 1 || (_DWORD)v19 == 5 )
    {
      break;
    }
    if ( (_DWORD)v19 == 6 )
    {
      goto LABEL_53;
    }
    if ( (_DWORD)v19 == 7 )
    {
      if ( v17 == *(_QWORD *)a3 )
      {
        goto LABEL_40;
      }
      *a7 = 0;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDL(*(PVOID *)(a1[7] + 80LL), 2u, v19, 0x20u, MessageGuid);
      }
      if ( v14 )
      {
        goto LABEL_40;
      }
    }
LABEL_14:
    v18 += 16LL;
    v17 += 16LL;
    if ( v18 > v16 )
    {
      return v14;
    }
  }
  if ( v17 != *(_QWORD *)a3 )
  {
    *a7 += *(_DWORD *)(v18 + 8) & 0x1FFFF;
    goto LABEL_14;
  }
  v20 = *(unsigned __int8 *)(a3 + 11);
  if ( (unsigned int)v20 > 0x17 )
  {
    if ( (_DWORD)v20 != 26 )
    {
      if ( (_DWORD)v20 == 27 )
      {
        goto LABEL_40;
      }
      if ( (_DWORD)v20 == 28 )
      {
        *a7 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
        goto LABEL_40;
      }
      if ( (_DWORD)v20 != 31 && (_DWORD)v20 != 36 )
      {
        goto LABEL_33;
      }
    }
    goto LABEL_36;
  }
  if ( (_DWORD)v20 == 23 )
  {
    if ( !*(_BYTE *)(a1[5] + 319LL) )
    {
      goto LABEL_40;
    }
    if ( (*(_DWORD *)(v18 + 8) & 0x1FFFFu) < (*(_DWORD *)(a3 + 8) & 0xFFFFFFu)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(a1[7] + 80LL),
        2u,
        0xEu,
        0x1Eu,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        *(unsigned __int8 *)(a1[6] + 135LL),
        *(_DWORD *)(a1[7] + 144LL),
        *(_DWORD *)(v18 + 8) & 0x1FFFF,
        *(_DWORD *)(a3 + 8) & 0xFFFFFF);
    }
LABEL_39:
    *a7 += (*(_DWORD *)(v18 + 8) & 0x1FFFF) - (*(_DWORD *)(a3 + 8) & 0xFFFFFF);
    goto LABEL_40;
  }
  if ( (_DWORD)v20 == 2 || (_DWORD)v20 == 3 || (_DWORD)v20 == 4 || (_DWORD)v20 == 6 )
  {
LABEL_36:
    v21 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
    if ( (*(_DWORD *)(v18 + 8) & 0x1FFFFu) < (unsigned int)v21
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDL(
        *(PVOID *)(a1[7] + 80LL),
        *(unsigned __int8 *)(a1[6] + 135LL),
        v20,
        v21,
        MessageGuid,
        *(_BYTE *)(a1[6] + 135LL));
    }
    goto LABEL_39;
  }
  if ( (_DWORD)v20 != 20 )
  {
LABEL_33:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDL(*(PVOID *)(a1[7] + 80LL), 2u, v20, 0x1Fu, MessageGuid);
    }
  }
LABEL_40:
  v22 = v18;
  if ( v18 >= v16 )
  {
    goto LABEL_53;
  }
  while ( 2 )
  {
    if ( (unsigned __int8)HIBYTE(*(_WORD *)(v22 + 12)) >> 2 == 1
      || (unsigned __int8)HIBYTE(*(_WORD *)(v22 + 12)) >> 2 == 5 )
    {
LABEL_47:
      v22 += 16LL;
      if ( v22 >= v16 )
      {
        goto LABEL_53;
      }
      continue;
    }
    break;
  }
  if ( (unsigned __int8)HIBYTE(*(_WORD *)(v22 + 12)) >> 2 == 6 )
  {
    goto LABEL_53;
  }
  if ( (unsigned __int8)HIBYTE(*(_WORD *)(v22 + 12)) >> 2 != 7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDL(
        *(PVOID *)(a1[7] + 80LL),
        2u,
        (unsigned __int8)HIBYTE(*(_WORD *)(v22 + 12)) >> 2,
        0x22u,
        MessageGuid);
    }
    goto LABEL_47;
  }
  v23 = *(unsigned __int16 *)(v22 + 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v24 = a1[7];
    LODWORD(v30) = v23 + 1;
    LODWORD(v29) = *((_DWORD *)a2 + 12);
    LODWORD(v28) = *(_DWORD *)(v24 + 144);
    LODWORD(v27) = *(unsigned __int8 *)(a1[6] + 135LL);
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(v24 + 80),
      5u,
      0xEu,
      0x21u,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      v27,
      v28,
      v29,
      v30);
  }
  *(_DWORD *)(v31 + 100) = v23 + 1;
  *((_DWORD *)a2 + 12) = v23 + 1;
LABEL_53:
  if ( v14 )
  {
    *a6 = (__int64)(v18 - v32) >> 4;
  }
  return v14;
}
