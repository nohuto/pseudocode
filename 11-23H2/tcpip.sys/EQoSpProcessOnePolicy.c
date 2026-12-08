/*
 * XREFs of EQoSpProcessOnePolicy
 * Callers:
 *     EQoSProcessQoSPolicies
 * Callees:
 *     __security_check_cookie
 *     EQoSPolicyFreeCookedUrl
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSpPolicyAddUrlPolicyToScratchTable
 *     McTemplateK0qz_EtwWriteTransfer
 *     McTemplateK0qzz_EtwWriteTransfer
 *     memset
 *     WPP_SF_lS
 *     WPP_SF_lSdd
 *     WPP_SF_lSl
 *     WPP_SF_lSS
 *     WPP_SF_lSSd
 */

__int64 __fastcall EQoSpProcessOnePolicy(
        const WCHAR *a1,
        const wchar_t *a2,
        __int16 a3,
        int a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  int v10; // r12d
  NTSTATUS (__cdecl *v11)(PWSTR, ULONG, PVOID, ULONG, PVOID, PVOID); // r15
  NTSTATUS RegistryValues; // eax
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // r8
  WPP_TRACE_CONTROL_BLOCK **v15; // rcx
  NTSTATUS v16; // ebx
  int v18; // eax
  wchar_t **v19; // r14
  __int64 v20; // rbx
  size_t v21; // r8
  _RTL_QUERY_REGISTRY_TABLE *v22; // r8
  wchar_t **v23; // r9
  wchar_t *v24; // rax
  WPP_TRACE_CONTROL_BLOCK *v25; // rdx
  WPP_TRACE_CONTROL_BLOCK **v26; // rcx
  __int64 v27; // r8
  const wchar_t *v28; // r14
  WPP_TRACE_CONTROL_BLOCK *v29; // r8
  WPP_TRACE_CONTROL_BLOCK **v30; // rcx
  int v31; // eax
  WPP_TRACE_CONTROL_BLOCK *v32; // r8
  WPP_TRACE_CONTROL_BLOCK **v33; // rcx
  _QWORD Context[28]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[23]; // [rsp+130h] [rbp+30h] BYREF

  memset(Context, 0, 0xD8uLL);
  Context[3] = a2;
  LOWORD(Context[4]) = a3;
  LODWORD(Context[2]) = a4;
  memset(QueryTable, 0, 0x70uLL);
  QueryTable[0].Name = L"Version";
  v10 = 20;
  QueryTable[0].EntryContext = &EQoSpVersionSchemaTable;
  v11 = (NTSTATUS (__cdecl *)(PWSTR, ULONG, PVOID, ULONG, PVOID, PVOID))EQoSpRegistryQueryRoutine;
  QueryTable[0].Flags = 20;
  QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)EQoSpRegistryQueryRoutine;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
  v15 = 0LL;
  v16 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    if ( Context[0] >= 0 )
    {
      if ( RegistryValues == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v14 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x45u, (__int64)WPP_GLOBAL_Control, a4, a2);
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_lSl(WPP_GLOBAL_Control->Logger, 0x46u, (__int64)WPP_GLOBAL_Control, a4, a2, RegistryValues);
        }
      }
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    {
      McTemplateK0qzz_EtwWriteTransfer((__int64)v15, v13, (__int64)v14, a4, L"Version", a2);
    }
    return (unsigned int)v16;
  }
  LODWORD(Context[18]) |= 1u;
  HIDWORD(Context[8]) |= 1u;
  LODWORD(Context[25]) = -1;
  LODWORD(Context[12]) = a6;
  v18 = HIDWORD(Context[23]) | 1;
  memset(&Context[5], 255, 24);
  Context[26] = -1LL;
  Context[15] = a5;
  LODWORD(Context[23]) = 127;
  HIDWORD(Context[23]) |= 1u;
  LODWORD(Context[24]) = 0;
  LODWORD(Context[16]) = 256;
  WORD2(Context[17]) = 0;
  LOWORD(Context[8]) = 0;
  BYTE4(Context[4]) = -1;
  BYTE4(Context[24]) = -1;
  if ( BYTE2(Context[4]) == 1 )
  {
    if ( BYTE3(Context[4]) == 1 )
    {
      v19 = &EQoSpV110SchemaTable;
      v20 = 6LL;
      v21 = 392LL;
      goto LABEL_25;
    }
    if ( !BYTE3(Context[4]) )
    {
      v19 = &EQoSpV100SchemaTable;
      if ( !EQoSPolicyUseNLA )
      {
        HIDWORD(Context[23]) = v18 | 6;
      }
      v20 = 10LL;
      v21 = 616LL;
LABEL_25:
      memset(QueryTable, 0, v21);
      v22 = QueryTable;
      v23 = v19;
      do
      {
        v24 = *v19;
        v19 += 3;
        v22->EntryContext = v23;
        v23 += 3;
        v22->Flags = v10;
        v22->QueryRoutine = v11;
        v22->Name = v24;
        v22->DefaultType = 0;
        ++v22;
        --v20;
      }
      while ( v20 );
      Context[1] = 0LL;
      HIDWORD(Context[0]) = 0;
      v16 = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
      if ( v16 >= 0 )
      {
        if ( BYTE4(Context[4]) == 0xFF
          && BYTE4(Context[24]) == 0xFF
          && LODWORD(Context[25]) == -1
          && Context[26] == -1LL
          && Context[5] == -1LL
          && Context[6] == -1LL )
        {
          v29 = WPP_GLOBAL_Control;
          v30 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x4Au, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          {
            McTemplateK0qz_EtwWriteTransfer((__int64)v30, &PolicyProfileNotSpecifiedWarning, (__int64)v29, a4, a2);
          }
          v16 = 0;
        }
        else
        {
          if ( WORD1(Context[4]) == 1 || WORD1(Context[4]) == 2 )
          {
            v31 = EQoSpPolicyAddPacketPolicyToScratchTable(a4, (__int64)Context, a7);
          }
          else
          {
            v31 = EQoSpPolicyAddUrlPolicyToScratchTable((__int64)Context, (__int64)a7);
          }
          v16 = v31;
          if ( v31 >= 0
            && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x4Bu, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
        }
        goto LABEL_68;
      }
      if ( !Context[1] || (v28 = *(const wchar_t **)Context[1]) == 0LL )
      {
        v28 = (const wchar_t *)&unk_1C01F0744;
      }
      if ( Context[0] < 0 )
      {
        if ( HIDWORD(Context[0]) == -1073741575 )
        {
          v16 = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          {
            McTemplateK0qz_EtwWriteTransfer((__int64)v26, &PolicyNoFullpathAppnameWarning, v27, a4, a2);
          }
          goto LABEL_68;
        }
      }
      else if ( v16 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v25 = WPP_GLOBAL_Control;
        v26 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_lSS(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, v27, a4, a2, v28);
        }
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        v26 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_lSSd(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, v27, a4, a2, v28, v16);
        }
      }
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      {
        McTemplateK0qzz_EtwWriteTransfer((__int64)v26, (__int64)v25, v27, a4, v28, a2);
      }
LABEL_68:
      if ( WORD1(Context[4]) == 257 )
      {
        EQoSPolicyFreeCookedUrl((__int64)&Context[12]);
      }
      else
      {
        if ( Context[14] )
        {
          ExFreePoolWithTag((PVOID)Context[14], 'sPQE');
          *(_OWORD *)&Context[13] = 0LL;
        }
        if ( Context[22] )
        {
          ExFreePoolWithTag((PVOID)Context[22], 'xSQE');
        }
      }
      return (unsigned int)v16;
    }
  }
  else if ( WORD1(Context[4]) == 2 && a4 )
  {
    v10 = 16;
    v11 = (NTSTATUS (__cdecl *)(PWSTR, ULONG, PVOID, ULONG, PVOID, PVOID))EQoSpRegistryQueryRoutineV2;
    v19 = &EQoSpV200SchemaTable;
    HIDWORD(Context[23]) = v18 | 6;
    v21 = 1288LL;
    v20 = 22LL;
    goto LABEL_25;
  }
  v32 = WPP_GLOBAL_Control;
  v33 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_lSdd(
      WPP_GLOBAL_Control->Logger,
      BYTE3(Context[4]),
      (__int64)WPP_GLOBAL_Control,
      a4,
      a2,
      BYTE2(Context[4]),
      BYTE3(Context[4]));
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
  {
    McTemplateK0qz_EtwWriteTransfer((__int64)v33, &PolicyVersionWarning, (__int64)v32, a4, a2);
  }
  return 0LL;
}
