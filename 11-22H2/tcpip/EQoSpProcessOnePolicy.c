/*
 * XREFs of EQoSpProcessOnePolicy @ 0x1C024F640
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C024CB68 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     EQoSPolicyFreeCookedUrl @ 0x1C0174850 (EQoSPolicyFreeCookedUrl.c)
 *     McTemplateK0qz_EtwWriteTransfer @ 0x1C017B518 (McTemplateK0qz_EtwWriteTransfer.c)
 *     McTemplateK0qzz_EtwWriteTransfer @ 0x1C017B5C8 (McTemplateK0qzz_EtwWriteTransfer.c)
 *     WPP_SF_lS @ 0x1C017BA00 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C017BA98 (WPP_SF_lSl.c)
 *     WPP_SF_lSS @ 0x1C017BB44 (WPP_SF_lSS.c)
 *     WPP_SF_lSSd @ 0x1C017BC14 (WPP_SF_lSSd.c)
 *     WPP_SF_lSdd @ 0x1C017BD00 (WPP_SF_lSdd.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C024D648 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C024DA58 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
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
  __int64 (__fastcall *v11)(int, int, int, int, __int64, __int64); // r15
  NTSTATUS RegistryValues; // eax
  __int64 v13; // rdx
  PDEVICE_OBJECT v14; // r8
  PDEVICE_OBJECT *v15; // rcx
  NTSTATUS v16; // ebx
  int v18; // eax
  wchar_t **v19; // r14
  __int64 v20; // rbx
  size_t v21; // r8
  _RTL_QUERY_REGISTRY_TABLE *v22; // r8
  wchar_t **v23; // r9
  wchar_t *v24; // rax
  PDEVICE_OBJECT v25; // rdx
  PDEVICE_OBJECT *v26; // rcx
  __int64 v27; // r8
  const wchar_t *v28; // r14
  PDEVICE_OBJECT v29; // r8
  PDEVICE_OBJECT *v30; // rcx
  int v31; // eax
  PDEVICE_OBJECT v32; // r8
  PDEVICE_OBJECT *v33; // rcx
  _QWORD Context[28]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[23]; // [rsp+130h] [rbp+30h] BYREF

  memset(Context, 0, 0xD8uLL);
  Context[3] = a2;
  LOWORD(Context[4]) = a3;
  LODWORD(Context[2]) = a4;
  memset(QueryTable, 0, 0x70uLL);
  QueryTable[0].Name = (PWSTR)L"Version";
  v10 = 20;
  QueryTable[0].EntryContext = &EQoSpVersionSchemaTable;
  v11 = EQoSpRegistryQueryRoutine;
  QueryTable[0].Flags = 20;
  QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)EQoSpRegistryQueryRoutine;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
  v15 = 0LL;
  v16 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    if ( Context[0] >= 0 )
    {
      if ( RegistryValues == -1073741772 )
      {
        v14 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x45u, (__int64)WPP_GLOBAL_Control, a4, a2);
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSl(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x46u, (__int64)WPP_GLOBAL_Control, a4, a2, RegistryValues);
        }
      }
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      McTemplateK0qzz_EtwWriteTransfer((__int64)v15, v13, (__int64)v14, a4, L"Version", a2);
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
        HIDWORD(Context[23]) = v18 | 6;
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
        v22->QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)v11;
        v22->Name = (PWSTR)v24;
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
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Au, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer((__int64)v30, &PolicyProfileNotSpecifiedWarning, (__int64)v29, a4, a2);
          v16 = 0;
        }
        else
        {
          if ( WORD1(Context[4]) == 1 || WORD1(Context[4]) == 2 )
            v31 = EQoSpPolicyAddPacketPolicyToScratchTable(a4, (__int64)Context, a7);
          else
            v31 = EQoSpPolicyAddUrlPolicyToScratchTable((__int64)Context, (__int64)a7);
          v16 = v31;
          if ( v31 >= 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Bu, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
        }
        goto LABEL_68;
      }
      if ( !Context[1] || (v28 = *(const wchar_t **)Context[1]) == 0LL )
        v28 = (const wchar_t *)&unk_1C01EF5E4;
      if ( Context[0] < 0 )
      {
        if ( HIDWORD(Context[0]) == -1073741575 )
        {
          v16 = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer((__int64)v26, &PolicyNoFullpathAppnameWarning, v27, a4, a2);
          goto LABEL_68;
        }
      }
      else if ( v16 == -1073741772 )
      {
        v25 = WPP_GLOBAL_Control;
        v26 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSS(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)WPP_GLOBAL_Control,
            v27,
            a4,
            (__int64)a2,
            (__int64)v28);
        }
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        v26 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSSd(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v27, a4, a2, v28, v16);
        }
      }
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        McTemplateK0qzz_EtwWriteTransfer((__int64)v26, (__int64)v25, v27, a4, v28, a2);
LABEL_68:
      if ( WORD1(Context[4]) == 257 )
      {
        EQoSPolicyFreeCookedUrl((__int64)&Context[12]);
      }
      else
      {
        if ( Context[14] )
        {
          ExFreePoolWithTag((PVOID)Context[14], 0x73505145u);
          *(_OWORD *)&Context[13] = 0LL;
        }
        if ( Context[22] )
          ExFreePoolWithTag((PVOID)Context[22], 0x78535145u);
      }
      return (unsigned int)v16;
    }
  }
  else if ( WORD1(Context[4]) == 2 && a4 )
  {
    v10 = 16;
    v11 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64))&EQoSpRegistryQueryRoutineV2;
    v19 = &EQoSpV200SchemaTable;
    HIDWORD(Context[23]) = v18 | 6;
    v21 = 1288LL;
    v20 = 22LL;
    goto LABEL_25;
  }
  v32 = WPP_GLOBAL_Control;
  v33 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_lSdd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      BYTE3(Context[4]),
      (__int64)WPP_GLOBAL_Control,
      a4,
      a2,
      BYTE2(Context[4]),
      BYTE3(Context[4]));
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
    McTemplateK0qz_EtwWriteTransfer((__int64)v33, &PolicyVersionWarning, (__int64)v32, a4, a2);
  return 0LL;
}
