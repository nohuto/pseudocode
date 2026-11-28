/*
 * XREFs of EQoSpProcessPolicyChange @ 0x1C0176FC4
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C024BEE8 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00BE6BC (EQoSLookupPolicyTableEx.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01422B4 (McTemplateK0qq_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0177D40 (EQoSpTrimUserPolicyList.c)
 *     WPP_SF_qZD @ 0x1C0178248 (WPP_SF_qZD.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C024C168 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSProcessGlobalSettings @ 0x1C024D55C (EQoSProcessGlobalSettings.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid, unsigned int a2)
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
    if ( Sid )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u) >= 0 )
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
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
        v5,
        v4);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid, 0LL);
  if ( v9 && (a2 & 1) != 0 )
  {
    v9[2] = MEMORY[0xFFFFF78000000014];
    _InterlockedDecrement(&dword_1C021EEE8);
    KeLowerIrql(NewIrql);
    v10 = 0;
  }
  else
  {
    _InterlockedDecrement(&dword_1C021EEE8);
    KeLowerIrql(NewIrql);
    v11 = EQoSpReadAndEstablishPolicyTable(Sid);
    v10 = v11;
    if ( v11 < 0 )
    {
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      {
        LODWORD(v14) = v11;
        McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid == 0LL, v14);
      }
    }
    else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid == 0LL);
    }
  }
  if ( Sid )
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
