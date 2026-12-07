/*
 * XREFs of RootHub_WaitForResumeCompletion
 * Callers:
 *     RootHub_HandleResumedPorts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     XilRegister_ReadUlong
 */

int __fastcall RootHub_WaitForResumeCompletion(_QWORD *a1, int a2, int *a3)
{
  __int64 v6; // r13
  __int64 v7; // r12
  unsigned int *v8; // r15
  int Ulong; // eax
  int v10; // ebx
  unsigned int v11; // esi
  _UNKNOWN **v12; // rax
  int v13; // eax
  __int64 v14; // rax
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]

  v6 = *(_QWORD *)(a1[1] + 88LL);
  v7 = a1[6] + 120LL * (unsigned int)(a2 - 1);
  v8 = (unsigned int *)(a1[5] + 16LL * (unsigned int)(a2 - 1));
  Ulong = XilRegister_ReadUlong(v6, v8);
  *a3 = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0xE7u,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      a2,
      Ulong);
  }
  v10 = *a3;
  v11 = 0;
  while ( 1 )
  {
    LODWORD(v12) = *a3;
    if ( *a3 == -1 )
    {
      break;
    }
    if ( !*(_BYTE *)(v7 + 18) )
    {
      break;
    }
    if ( ((unsigned int)v12 & 0x20203) != 0x203 )
    {
      break;
    }
    LODWORD(v12) = *a3 & 0x1E0;
    if ( (_DWORD)v12 == 128 || (_DWORD)v12 != 480 && (_DWORD)v12 != 256 )
    {
      break;
    }
    if ( v11 == 6400 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"HW_COMPLIANCE: Port %2d Resume failed to complete before timeout");
      v14 = a1[1];
      ++*(_DWORD *)(v14 + 484);
      ++*(_DWORD *)(v14 + 528);
      *(_BYTE *)(v14 + 472) = 1;
      v12 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = a2;
        LODWORD(v12) = WPP_RECORDER_SF_d(
                         *(PVOID *)(a1[1] + 72LL),
                         2u,
                         0xBu,
                         0xE8u,
                         (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                         v16);
      }
      return (int)v12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v11;
      LODWORD(v16) = a2;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xE9u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v16,
        v17);
    }
    ++v11;
    KeStallExecutionProcessor(0xAu);
    v13 = XilRegister_ReadUlong(v6, v8);
    *a3 = v13;
    if ( v13 != v10 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v13;
      LODWORD(v16) = a2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xEAu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v16,
        v17);
    }
  }
  if ( v11 > 0x4B0 )
  {
    v12 = (_UNKNOWN **)a1[1];
    ++*((_DWORD *)v12 + 122);
    ++*((_DWORD *)v12 + 133);
    *((_BYTE *)v12 + 472) = 1;
  }
  return (int)v12;
}
