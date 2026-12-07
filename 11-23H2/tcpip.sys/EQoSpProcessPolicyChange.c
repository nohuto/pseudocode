/*
 * XREFs of EQoSpProcessPolicyChange
 * Callers:
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     EQoSLookupPolicyTableEx
 *     EQoSpReadAndEstablishPolicyTable
 *     EQoSProcessGlobalSettings
 *     EQoSpTrimUserPolicyList
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     WPP_SF_qD
 *     WPP_SF_qZD
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid, char a2, __int64 a3, int a4)
{
  int v8; // ebx
  HANDLE v9; // rax
  HANDLE CurrentProcessId; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // edi
  __int64 result; // rax
  __int64 v18; // [rsp+20h] [rbp-38h]
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( WPP_GLOBAL_Control->Level >= 5u && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
  {
    if ( Sid )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
        {
          CurrentProcessId = PsGetCurrentProcessId();
          WPP_SF_qZD(WPP_GLOBAL_Control->Logger, v11, v12, CurrentProcessId, &UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = a2 & 1;
      v9 = PsGetCurrentProcessId();
      WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids, v9, v8);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v13 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid, 0LL);
  if ( v13 && (a2 & 1) != 0 )
  {
    v13[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    _InterlockedDecrement(&dword_1C021EEE8);
    KeLowerIrql(NewIrql);
    v14 = 0;
  }
  else
  {
    _InterlockedDecrement(&dword_1C021EEE8);
    KeLowerIrql(NewIrql);
    v15 = EQoSpReadAndEstablishPolicyTable(Sid, a3, a4);
    v14 = v15;
    if ( v15 < 0 )
    {
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      {
        LODWORD(v18) = v15;
        McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid == 0LL, v18);
      }
    }
    else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid == 0LL);
    }
  }
  if ( Sid )
  {
    return v14;
  }
  v16 = v14;
  v14 = EQoSProcessGlobalSettings(a2);
  if ( (v14 & 0x80000000) != 0 )
  {
    return v14;
  }
  result = (unsigned int)v16;
  if ( v16 >= 0 )
  {
    return v14;
  }
  return result;
}
