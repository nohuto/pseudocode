/*
 * XREFs of EQoSProcessQoSPolicies @ 0x1C0242A1C
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C024102C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770 (McTemplateK0qq_EtwWriteTransfer.c)
 *     WPP_SF_ld @ 0x1C016E6B8 (WPP_SF_ld.c)
 *     WPP_SF_ldS @ 0x1C016E710 (WPP_SF_ldS.c)
 *     EQoSOpenOnePolicyKey @ 0x1C0242080 (EQoSOpenOnePolicyKey.c)
 *     EQoSpBuildFinalTables @ 0x1C0242EF0 (EQoSpBuildFinalTables.c)
 *     EQoSpCleanupScratchTable @ 0x1C0243314 (EQoSpCleanupScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x1C0245514 (EQoSpProcessOnePolicy.c)
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4)
{
  BOOL v5; // edi
  ULONG v6; // esi
  WCHAR *PoolWithTag; // rax
  WCHAR *v8; // r15
  NTSTATUS v9; // ebx
  ULONG v10; // edx
  unsigned __int16 v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 Length; // [rsp+20h] [rbp-60h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v21[3]; // [rsp+68h] [rbp-18h] BYREF

  v20[1] = v20;
  Handle = 0LL;
  v20[0] = v20;
  ResultLength = 0;
  v21[1] = v21;
  v20[2] = 0LL;
  v21[0] = v21;
  v5 = a2 == 0LL;
  v6 = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1012uLL, 0x73505145u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1012uLL);
    v10 = 0;
    while ( 1 )
    {
      v9 = ZwEnumerateKey(KeyHandle, v10, KeyBasicInformation, v8, 0x1010u, &ResultLength);
      if ( v9 == -2147483622 )
        goto LABEL_13;
      if ( v9 == -2147483643 || v9 == -1073741789 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Length) = v6;
          WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x56u, v14, v5, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v16 = (const EVENT_DESCRIPTOR *)&PolicyKeynameTooLongError;
LABEL_34:
          LODWORD(Length) = v6;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, v16, 0LL, v5, Length);
        }
LABEL_35:
        v9 = -1073741492;
        goto LABEL_14;
      }
      if ( v9 < 0 )
        goto LABEL_14;
      v11 = v8[6];
      if ( (v11 & 0xFFFEu) > 0x1000 )
        goto LABEL_35;
      v8[((unsigned __int64)(unsigned __int16)v8[6] >> 1) + 8] = 0;
      if ( !v11 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Length) = v6;
          WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x57u, v14, v5, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v16 = (const EVENT_DESCRIPTOR *)&PolicyKeynameSizeZeroError;
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      Handle = 0LL;
      v9 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, v8 + 8);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x58u, v12, v5, v9, (const wchar_t *)v8 + 8);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          LODWORD(Length) = v6;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &OpeningPolicySubkeyError, 0LL, v5, Length);
        }
        goto LABEL_14;
      }
      v9 = EQoSpProcessOnePolicy((_DWORD)Handle, (int)v8 + 16, v11, v5, a3, a4, (__int64)v20);
      ZwClose(Handle);
      if ( v9 < 0 )
        break;
      ++v6;
      memset(v8, 0, 0x1012uLL);
      v10 = v6;
      ResultLength = 0;
    }
    if ( v9 == -1073741756 )
    {
LABEL_13:
      v9 = EQoSpBuildFinalTables(a2);
      goto LABEL_14;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x59u, v13, v5, v9, (const wchar_t *)v8 + 8);
    }
  }
  else
  {
    v9 = -1073741801;
  }
LABEL_14:
  EQoSpCleanupScratchTable(v20);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x73505145u);
  return (unsigned int)v9;
}
