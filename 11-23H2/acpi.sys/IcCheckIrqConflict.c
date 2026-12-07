/*
 * XREFs of IcCheckIrqConflict
 * Callers:
 *     ProcessorpFindAffinitizedIdtEntries
 * Callees:
 *     IcIsActiveBothPrimaryInterrupt
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall IcCheckIrqConflict(unsigned int a1, int a2, unsigned __int8 a3, _BYTE *a4)
{
  __int64 v4; // r10
  int v8; // ebx
  char v10; // di
  __int64 v11; // r8
  char v12; // di
  unsigned int v13; // r9d
  _DWORD *v14; // rax
  unsigned int v15; // r8d
  _DWORD *v16; // rax
  __int64 v17; // r8
  unsigned int v18; // r9d
  __int16 v19; // r11
  int v20; // eax
  USHORT v21; // r9
  bool IsActiveBothPrimaryInterrupt; // al
  unsigned int v23; // r8d
  __int64 v24; // r10
  __int16 v25; // r11
  int v26; // r9d
  USHORT v27; // r9
  int v28; // eax

  v4 = IcListHead;
  if ( &IcListHead == (__int64 *)IcListHead )
  {
LABEL_6:
    *a4 = 1;
    return 3221226021LL;
  }
  while ( 1 )
  {
    v8 = *(_DWORD *)(v4 + 28);
    if ( v8 >= 0 && a1 >= *(_DWORD *)(v4 + 16) && a1 <= *(_DWORD *)(v4 + 20) )
    {
      break;
    }
    v4 = *(_QWORD *)v4;
    if ( &IcListHead == (__int64 *)v4 )
    {
      goto LABEL_6;
    }
  }
  v10 = (a3 >> 1) & ((v8 & 4) == 0);
  v11 = IcListHead;
  v12 = v10 & 1;
  while ( 1 )
  {
    if ( &IcListHead == (__int64 *)v11 )
    {
      goto LABEL_17;
    }
    if ( *(int *)(v11 + 28) >= 0 && v4 != v11 )
    {
      v13 = 0;
      if ( *(_DWORD *)(v11 + 20) - *(_DWORD *)(v11 + 16) != -1 )
      {
        break;
      }
    }
LABEL_15:
    v11 = *(_QWORD *)v11;
  }
  v14 = (_DWORD *)(v11 + 140);
  while ( !*(v14 - 26) || *v14 != a2 )
  {
    ++v13;
    v14 += 50;
    if ( v13 >= *(_DWORD *)(v11 + 20) - *(_DWORD *)(v11 + 16) + 1 )
    {
      goto LABEL_15;
    }
  }
  if ( v12 || IcIsActiveBothPrimaryInterrupt(v11, v13) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_56;
    }
    v21 = 10;
    goto LABEL_55;
  }
  v20 = *(_DWORD *)(200LL * v18 + v17 + 152);
  if ( !v20 && v19 || v20 == 1 && !v19 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_56;
    }
    v21 = 11;
    goto LABEL_55;
  }
LABEL_17:
  v15 = 0;
  if ( *(_DWORD *)(v4 + 20) - *(_DWORD *)(v4 + 16) == -1 )
  {
    goto LABEL_22;
  }
  v16 = (_DWORD *)(v4 + 140);
  while ( !*(v16 - 26) || *v16 != a2 )
  {
    ++v15;
    v16 += 50;
    if ( v15 >= *(_DWORD *)(v4 + 20) - *(_DWORD *)(v4 + 16) + 1 )
    {
      goto LABEL_22;
    }
  }
  IsActiveBothPrimaryInterrupt = IcIsActiveBothPrimaryInterrupt(v4, v15);
  if ( a1 == v26 + v23 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = 12;
LABEL_50:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        v27,
        (LPGUID)&WPP_929e7a6a75053a8d29f65faa15fdd808_Traceguids);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  if ( !v12 && !IsActiveBothPrimaryInterrupt )
  {
    v28 = *(_DWORD *)(200LL * v23 + v24 + 152);
    if ( !v28 && v25 )
    {
      goto LABEL_42;
    }
    if ( !v25 )
    {
      if ( v28 == 1 )
      {
LABEL_42:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_56;
        }
        v21 = 14;
        goto LABEL_55;
      }
      if ( (v8 & 2) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = 15;
          goto LABEL_50;
        }
LABEL_22:
        *a4 = 0;
        return 0LL;
      }
    }
    if ( (v25 & 1) == 0 || (v8 & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_56;
      }
      v21 = 17;
      goto LABEL_55;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = 16;
      goto LABEL_50;
    }
    goto LABEL_22;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_56;
  }
  v21 = 13;
LABEL_55:
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->AutoLogContext,
    4u,
    0x14u,
    v21,
    (LPGUID)&WPP_929e7a6a75053a8d29f65faa15fdd808_Traceguids);
LABEL_56:
  *a4 = 1;
  return 0LL;
}
