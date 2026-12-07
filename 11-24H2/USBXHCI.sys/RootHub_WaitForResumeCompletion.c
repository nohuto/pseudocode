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
  __int64 v13; // rax
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]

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
      0xEAu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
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
      v13 = a1[1];
      ++*(_DWORD *)(v13 + 912);
      ++*(_DWORD *)(v13 + 1044);
      *(_BYTE *)(v13 + 872) = 1;
      v12 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = a2;
        LODWORD(v12) = WPP_RECORDER_SF_d(
                         *(PVOID *)(a1[1] + 72LL),
                         2u,
                         0xBu,
                         0xEBu,
                         (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                         v15);
      }
      return (int)v12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v11;
      LODWORD(v15) = a2;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xECu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v15,
        v16);
    }
    ++v11;
    KeStallExecutionProcessor(0xAu);
    LODWORD(v12) = XilRegister_ReadUlong(v6, v8);
    *a3 = (int)v12;
    if ( (_DWORD)v12 == -1 )
    {
      return (int)v12;
    }
    if ( (_DWORD)v12 != v10 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = (_DWORD)v12;
      LODWORD(v15) = a2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xEDu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v15,
        v16);
    }
  }
  if ( v11 > 0x4B0 )
  {
    v12 = (_UNKNOWN **)a1[1];
    ++*((_DWORD *)v12 + 229);
    ++*((_DWORD *)v12 + 262);
    *((_BYTE *)v12 + 872) = 1;
  }
  return (int)v12;
}
