/*
 * XREFs of RootHub_WaitForPendingU3TransitionCompletion
 * Callers:
 *     RootHub_D0Exit
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_IsPortU3TransitionPending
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
  void *v15; // r10
  __int64 v17; // rdx
  int v18; // ebx
  __int64 v19; // r8
  USHORT v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+30h] [rbp-48h]
  __int64 v26; // [rsp+80h] [rbp+8h]
  __int64 v28; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = a2 - 1;
  v5 = 0;
  v8 = *(_QWORD *)(a1[1] + 88LL);
  v9 = -1073741823;
  v10 = (unsigned int *)(a1[5] + 16LL * (unsigned int)(a2 - 1));
  v11 = -1;
  v26 = v8;
  v28 = (unsigned int)(a2 - 1);
  while ( 1 )
  {
    if ( v3 && v5 && v5 == 3 * (v5 / 3) )
    {
      RootHub_AcquireReadModifyWriteLock((__int64)a1, v4);
      v18 = XilRegister_ReadUlong(v8, v10) & 0xE00C200 | 0x10060;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dDD(*(PVOID *)(a1[1] + 72LL), v17, v19, 0xF4u, MessageGuid);
      }
      XilRegister_WriteUlong(v8, v10, v18);
      RootHub_ReleaseReadModifyWriteLock((__int64)a1, a2 - 1);
    }
    Ulong = XilRegister_ReadUlong(v8, v10);
    v13 = Ulong;
    if ( Ulong == -1 )
    {
      break;
    }
    if ( Ulong == v11 )
    {
      goto LABEL_5;
    }
    v11 = Ulong;
    v14 = *(_BYTE *)(a1[6] + 120 * v28 + 13);
    if ( v14 != 2 )
    {
      if ( v14 != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v25) = Ulong;
          LODWORD(v24) = a2;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(a1[1] + 72LL),
            2u,
            0xBu,
            0xF7u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            v24,
            v25);
        }
        v9 = 0;
        break;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_9;
      }
      v20 = 246;
      goto LABEL_22;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = 245;
LABEL_22:
      LODWORD(v25) = Ulong;
      LODWORD(v24) = a2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        v20,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v24,
        v25);
    }
LABEL_9:
    if ( !RootHub_IsPortU3TransitionPending(120 * v28 + a1[6], v13) )
    {
      v9 = 0;
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != v15 )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xF8u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    v8 = v26;
LABEL_5:
    KeStallExecutionProcessor(0xAu);
    if ( ++v5 >= 0x1900 )
    {
      break;
    }
    v3 = a3;
    v4 = a2 - 1;
  }
  if ( v5 == 6400 )
  {
    v21 = a1[1];
    ++*(_DWORD *)(v21 + 920);
    ++*(_DWORD *)(v21 + 1052);
    *(_BYTE *)(v21 + 872) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = v13;
      LODWORD(v24) = a2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        2u,
        0xBu,
        0xF9u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v24,
        v25);
    }
  }
  else if ( v5 )
  {
    if ( v5 > 0x960 )
    {
      v22 = a1[1];
      ++*(_DWORD *)(v22 + 924);
      ++*(_DWORD *)(v22 + 1056);
      *(_BYTE *)(v22 + 872) = 1;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = a2;
      LODWORD(v24) = v5;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFAu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v24,
        v25);
    }
  }
  return v9;
}
