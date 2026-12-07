/*
 * XREFs of EQoSProcessQoSPolicies
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSOpenOnePolicyKey
 *     EQoSpBuildFinalTables
 *     EQoSpCleanupScratchTable
 *     EQoSpProcessOnePolicy
 *     McTemplateK0qq_EtwWriteTransfer
 *     memset
 *     WPP_SF_ld
 *     WPP_SF_ldS
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  BOOL v7; // edi
  ULONG v8; // esi
  WCHAR *Pool2; // rax
  WCHAR *v10; // r15
  int v11; // ebx
  ULONG v12; // edx
  __int16 v13; // r12
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 Length; // [rsp+20h] [rbp-60h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v22[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v23[3]; // [rsp+68h] [rbp-18h] BYREF

  v22[1] = v22;
  Handle = 0LL;
  v22[0] = v22;
  ResultLength = 0;
  v23[1] = v23;
  v22[2] = 0LL;
  v23[0] = v23;
  v7 = a2 == 0LL;
  v8 = 0;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1012uLL, 'sPQE');
  v10 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x1012uLL);
    v12 = 0;
    while ( 1 )
    {
      v11 = ZwEnumerateKey(KeyHandle, v12, KeyBasicInformation, v10, 0x1010u, &ResultLength);
      if ( v11 == -2147483622 )
      {
        goto LABEL_13;
      }
      if ( v11 == -2147483643 || v11 == -1073741789 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Length) = v8;
          WPP_SF_ld(WPP_GLOBAL_Control->Logger, 0x56u, v16, v7, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v18 = (const EVENT_DESCRIPTOR *)&PolicyKeynameTooLongError;
LABEL_34:
          LODWORD(Length) = v8;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, v18, 0LL, v7, Length);
        }
LABEL_35:
        v11 = -1073741492;
        goto LABEL_14;
      }
      if ( v11 < 0 )
      {
        goto LABEL_14;
      }
      v13 = v10[6];
      if ( (v13 & 0xFFFEu) > 0x1000 )
      {
        goto LABEL_35;
      }
      v10[((unsigned __int64)v10[6] >> 1) + 8] = 0;
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Length) = v8;
          WPP_SF_ld(WPP_GLOBAL_Control->Logger, 0x57u, v16, v7, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v18 = (const EVENT_DESCRIPTOR *)&PolicyKeynameSizeZeroError;
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      Handle = 0LL;
      v11 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, v10 + 8);
      if ( v11 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_ldS(WPP_GLOBAL_Control->Logger, 0x58u, v14, v7, v11, v10 + 8);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          LODWORD(Length) = v8;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &OpeningPolicySubkeyError, 0LL, v7, Length);
        }
        goto LABEL_14;
      }
      v11 = EQoSpProcessOnePolicy((const WCHAR *)Handle, v10 + 8, v13, v7, a3, a4, v22);
      ZwClose(Handle);
      if ( v11 < 0 )
      {
        break;
      }
      ++v8;
      memset(v10, 0, 0x1012uLL);
      v12 = v8;
      ResultLength = 0;
    }
    if ( v11 == -1073741756 )
    {
LABEL_13:
      v11 = EQoSpBuildFinalTables(a2, v22, a5, a6);
      goto LABEL_14;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_ldS(WPP_GLOBAL_Control->Logger, 0x59u, v15, v7, v11, v10 + 8);
    }
  }
  else
  {
    v11 = -1073741801;
  }
LABEL_14:
  EQoSpCleanupScratchTable(v22);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'sPQE');
  }
  return (unsigned int)v11;
}
