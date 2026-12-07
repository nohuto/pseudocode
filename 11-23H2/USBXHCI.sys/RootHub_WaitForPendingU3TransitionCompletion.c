/*
 * XREFs of RootHub_WaitForPendingU3TransitionCompletion
 * Callers:
 *     RootHub_D0Exit
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dDD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_WaitForPendingU3TransitionCompletion(_QWORD *a1, int a2, char a3)
{
  char v3; // r9
  unsigned int v4; // r8d
  unsigned int v5; // ebp
  __int64 v8; // r13
  unsigned int v9; // r15d
  unsigned int *v10; // r12
  int v11; // edi
  int Ulong; // eax
  int v13; // ebx
  char v14; // cl
  USHORT v15; // r9
  int v16; // ecx
  __int64 v18; // rdx
  int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int64 v27; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = a2 - 1;
  v5 = 0;
  v8 = *(_QWORD *)(a1[1] + 88LL);
  v9 = -1073741823;
  v10 = (unsigned int *)(a1[5] + 16LL * (unsigned int)(a2 - 1));
  v11 = -1;
  v27 = v8;
  v29 = (unsigned int)(a2 - 1);
  while ( 1 )
  {
    if ( v3 && v5 && v5 == 3 * (v5 / 3) )
    {
      RootHub_AcquireReadModifyWriteLock((__int64)a1, v4);
      v19 = XilRegister_ReadUlong(v8, v10) & 0xE00C200 | 0x10060;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dDD(*(PVOID *)(a1[1] + 72LL), v18, v20, v21, MessageGuid);
      }
      XilRegister_WriteUlong(v8, v10, v19);
      RootHub_ReleaseReadModifyWriteLock((__int64)a1, a2 - 1);
    }
    Ulong = XilRegister_ReadUlong(v8, v10);
    v13 = Ulong;
    if ( Ulong == v11 )
    {
      goto LABEL_34;
    }
    v11 = Ulong;
    v14 = *(_BYTE *)(a1[6] + 120 * v29 + 13);
    if ( v14 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_9;
      }
      v15 = 242;
      goto LABEL_8;
    }
    if ( v14 != 3 )
    {
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 243;
LABEL_8:
      LODWORD(v26) = Ulong;
      LODWORD(v25) = a2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        v15,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v25,
        v26);
    }
LABEL_9:
    v16 = v13 & 0x1E0;
    if ( v16 == 96
      || (v13 & 0x203) != 0x203
      || (v13 & 0x20000) != 0
      || v16 == 128
      || v16 == 480
      || v16 == 192
      || v16 == 320
      || v16 == 288
      || v16 == 352
      || (v13 & 0x10) != 0
      || *(_BYTE *)(a1[6] + 120 * v29 + 18) )
    {
      v9 = 0;
      goto LABEL_12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xF5u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    v8 = v27;
LABEL_34:
    KeStallExecutionProcessor(0xAu);
    if ( ++v5 >= 0x1900 )
    {
      goto LABEL_12;
    }
    v3 = a3;
    v4 = a2 - 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v26) = Ulong;
    LODWORD(v25) = a2;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1[1] + 72LL),
      2u,
      0xBu,
      0xF4u,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      v25,
      v26);
  }
  v9 = 0;
LABEL_12:
  if ( v5 == 6400 )
  {
    v22 = a1[1];
    ++*(_DWORD *)(v22 + 492);
    ++*(_DWORD *)(v22 + 536);
    *(_BYTE *)(v22 + 472) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v13;
      LODWORD(v25) = a2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        2u,
        0xBu,
        0xF6u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v25,
        v26);
    }
  }
  else if ( v5 )
  {
    if ( v5 > 0x960 )
    {
      v23 = a1[1];
      ++*(_DWORD *)(v23 + 496);
      ++*(_DWORD *)(v23 + 540);
      *(_BYTE *)(v23 + 472) = 1;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = a2;
      LODWORD(v25) = v5;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xF7u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v25,
        v26);
    }
  }
  return v9;
}
