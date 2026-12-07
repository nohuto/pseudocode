/*
 * XREFs of ACPIPccLegacyInitialize
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     AcpiPccInitializeSubspace
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIPccLegacyInitialize(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // r8
  int v3; // ebx
  _QWORD *v4; // rcx
  _QWORD *Pool2; // rax
  __int64 v6; // rdi
  __int64 v8; // rcx
  int v9[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v10[44]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v11; // [rsp+6Ch] [rbp-4h]
  int v12; // [rsp+80h] [rbp+10h] BYREF
  int v13; // [rsp+84h] [rbp+14h]
  int v14; // [rsp+88h] [rbp+18h] BYREF
  int v15; // [rsp+8Ch] [rbp+1Ch]

  v13 = HIDWORD(a1);
  v1 = RootDeviceExtension;
  v12 = 1;
  memset(v10, 0, sizeof(v10));
  v11 = 0;
  EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCC, (__int64)&v12);
  if ( v12 == 2 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v14 = 0;
    v15 = 1;
    v4 = *(_QWORD **)(v1 + 760);
    *(_OWORD *)v9 = SB_OSC_PCC_UUID;
    ACPIAmliEvaluateOsc(v4, (__int64)v9, v2, 2u, &v14);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x290uLL, 'MpcA');
    v6 = (__int64)Pool2;
    if ( Pool2 )
    {
      *(_BYTE *)Pool2 = -1;
      v3 = ACPIAmliEvaluatePcch(*(_QWORD **)(v1 + 760), (__int64)v10, (__int64)(Pool2 + 11), Pool2 + 9, Pool2 + 8);
      if ( v3 >= 0 )
      {
        if ( !v10[3] && (v10[4] & 4) != 0 && (v10[4] & 8) != 0 && (v10[5] & 1) != 0 )
        {
          *(_DWORD *)(v6 + 112) = *(_DWORD *)&v10[38];
          *(_QWORD *)(v6 + 104) = *(_QWORD *)&v10[14];
          v3 = AcpiPccInitializeSubspace((char *)v6);
          if ( v3 >= 0 )
          {
            v8 = *(_QWORD *)(v6 + 40);
            *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 112);
            *(_QWORD *)(v6 + 24) = v8;
            AcpiPccLegacySubspace = v6;
            *(_QWORD *)(v6 + 48) = v8 + 12;
            *(_QWORD *)(v6 + 56) = v8 + 14;
            *(_DWORD *)(v6 + 4) = *(_DWORD *)(v6 + 4) & 0xFFFFFFE1 | 4;
            return (unsigned int)v3;
          }
        }
        else
        {
          v3 = -1073741823;
        }
      }
      ExFreePoolWithTag((PVOID)v6, 'MpcA');
    }
    else
    {
      v3 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0xAu,
          (LPGUID)&WPP_cb83180b771632eba63c2d8b4b5a28e5_Traceguids);
      }
    }
  }
  return (unsigned int)v3;
}
