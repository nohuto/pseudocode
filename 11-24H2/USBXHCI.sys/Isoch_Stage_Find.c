/*
 * XREFs of Isoch_Stage_Find
 * Callers:
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqDD
 */

__int64 __fastcall Isoch_Stage_Find(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 *v4; // rbx
  __int64 *i; // rsi
  __int64 v9; // r8
  char v10; // cl
  int v11; // eax
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rbx
  unsigned int v16; // eax
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+30h] [rbp-48h]
  char v19[8]; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+48h] [rbp-30h]

  v3 = *(unsigned __int16 *)(a3 + 2);
  v4 = (__int64 *)(a1 + 392);
  for ( i = *(__int64 **)(a1 + 392); ; i = (__int64 *)*i )
  {
    if ( v4 == i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_DWORD *)(a2 + 12);
        *(_DWORD *)v19 = HIDWORD(*(_QWORD *)a3);
        LODWORD(v18) = HIWORD(v16) & 0x1F;
        LODWORD(v17) = HIBYTE(v16);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v17,
          v18,
          *(_QWORD *)v19,
          v3);
      }
      return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v18) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
      LODWORD(v17) = HIBYTE(*(_DWORD *)(a2 + 12));
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        5u,
        (unsigned int)v17,
        0x12u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        v17,
        v18,
        i[3]);
    }
    v9 = HIDWORD(*(_QWORD *)a3);
    if ( *(_DWORD *)(i[6] + 128) == v9 )
    {
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v19 = *(_DWORD *)(i[6] + 128);
    LODWORD(v18) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      5u,
      v9,
      0x14u,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      HIBYTE(*(_DWORD *)(a2 + 12)),
      v18,
      *(_QWORD *)v19,
      v9,
      v3);
  }
  v10 = *((_BYTE *)i + 130);
  v11 = *((unsigned __int8 *)i + 132);
  *((_BYTE *)i + 133) = v11;
  *((_BYTE *)i + 134) = v10;
  if ( v10 )
  {
    v12 = v11 * (unsigned int)*((unsigned __int8 *)i + 128);
    v13 = v11 + 1;
LABEL_12:
    *((_BYTE *)i + 134) = v10 - 1;
    v14 = (__int64)i + v12 + 144;
    *((_BYTE *)i + 133) = v13 % *((unsigned __int8 *)i + 129);
    goto LABEL_13;
  }
  v14 = 0LL;
LABEL_13:
  while ( v14 )
  {
    if ( v3 <= *(_DWORD *)(v14 + 44) )
    {
      if ( !v3 || v3 > *(_DWORD *)(v14 + 48) - 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v20) = v3 + 1;
            *(_DWORD *)v19 = *(_DWORD *)(v14 + 48);
            LODWORD(v18) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
            LODWORD(v17) = HIBYTE(*(_DWORD *)(a2 + 12));
            WPP_RECORDER_SF_DDDD(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
              5u,
              0xEu,
              0x15u,
              (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
              v17,
              v18,
              *(_QWORD *)v19,
              v20);
          }
        }
        *((_DWORD *)i + 25) = v3 + 1;
        *(_DWORD *)(v14 + 48) = v3 + 1;
      }
      return v14;
    }
    v10 = *((_BYTE *)i + 134);
    if ( v10 )
    {
      v12 = *((unsigned __int8 *)i + 133) * (unsigned int)*((unsigned __int8 *)i + 128);
      v13 = *((unsigned __int8 *)i + 133) + 1;
      goto LABEL_12;
    }
    v14 = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return 0LL;
  }
  LODWORD(v21) = v3;
  LODWORD(v20) = HIDWORD(*(_QWORD *)a3);
  LODWORD(v18) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
  WPP_RECORDER_SF_DDqDD(
    *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
    i[3],
    (unsigned int)v18,
    0x16u,
    (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
    HIBYTE(*(_DWORD *)(a2 + 12)),
    v18,
    i[3],
    v20,
    v21);
  return 0LL;
}
