/*
 * XREFs of EQoSpProcessPolicyChange @ 0x1C0176304
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C024AEE8 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00BDD8C (EQoSLookupPolicyTableEx.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0141794 (McTemplateK0qq_EtwWriteTransfer.c)
 *     WPP_SF_qd @ 0x1C01469DC (WPP_SF_qd.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0177080 (EQoSpTrimUserPolicyList.c)
 *     WPP_SF_qZD @ 0x1C0177588 (WPP_SF_qZD.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C024B168 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSProcessGlobalSettings @ 0x1C024C55C (EQoSProcessGlobalSettings.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid1, unsigned int a2)
{
  int v4; // ebx
  HANDLE v5; // rax
  unsigned int CurrentProcessId; // eax
  int v7; // edx
  int v8; // r8d
  _QWORD *v9; // rcx
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edi
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
  {
    if ( Sid1 )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid1, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          WPP_SF_qZD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, CurrentProcessId, (__int64)&UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      v4 = a2 & 1;
      v5 = PsGetCurrentProcessId();
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids,
        v5,
        v4);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid1, 0LL);
  if ( v9 && (a2 & 1) != 0 )
  {
    v9[2] = MEMORY[0xFFFFF78000000014];
    _InterlockedDecrement(&dword_1C021DF38);
    KeLowerIrql(NewIrql);
    v10 = 0;
  }
  else
  {
    _InterlockedDecrement(&dword_1C021DF38);
    KeLowerIrql(NewIrql);
    v11 = EQoSpReadAndEstablishPolicyTable(Sid1);
    v10 = v11;
    if ( v11 < 0 )
    {
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      {
        LODWORD(v14) = v11;
        McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid1 == 0LL, v14);
      }
    }
    else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid1 == 0LL);
    }
  }
  if ( Sid1 )
    return v10;
  v12 = v10;
  v10 = EQoSProcessGlobalSettings(a2);
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  result = (unsigned int)v12;
  if ( v12 >= 0 )
    return v10;
  return result;
}
