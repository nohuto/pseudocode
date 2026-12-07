/*
 * XREFs of IrqPolicyGetDevicePolicy
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     __security_check_cookie
 *     IrqPolicyGetSubKey
 *     IrqTraceAffinityPolicy
 *     memset
 *     OSGetRegistryValue
 */

NTSTATUS __fastcall IrqPolicyGetDevicePolicy(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        __int16 *a5,
        __int64 a6)
{
  __int16 v9; // di
  __int64 v10; // r12
  int v11; // ebx
  __int64 v12; // rsi
  NTSTATUS result; // eax
  _DWORD *v14; // r8
  __int64 v15; // rdx
  NTSTATUS RegistryValues; // r15d
  int v17; // edx
  int *v18; // rcx
  bool v19; // zf
  _BYTE *v20; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+50h] [rbp-B0h]
  __int16 *v28; // [rsp+58h] [rbp-A8h]
  int *v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[5]; // [rsp+70h] [rbp-90h] BYREF

  v28 = a5;
  Pdo = a1;
  v30 = a6;
  v29 = a4;
  memset(QueryTable, 0, sizeof(QueryTable));
  v9 = IrqMachinePolicy;
  v24 = (unsigned __int16)IrqMachinePolicy;
  v23 = 2;
  v21 = 0;
  v10 = 0LL;
  v22 = 0;
  LOWORD(v11) = 0;
  Path = 0LL;
  v12 = 0LL;
  result = IrqPolicyGetSubKey(a1, L"Affinity Policy", 0, (HANDLE *)&Path);
  if ( result < 0 )
  {
    return result;
  }
  P = 0LL;
  if ( OSGetRegistryValue((HANDLE)Path, L"AssignmentSetOverride", &P) >= 0 )
  {
    v14 = P;
    switch ( *(_DWORD *)P )
    {
      case 3:
        LODWORD(v15) = *((_DWORD *)P + 1);
        if ( (unsigned int)(v15 - 1) <= 7 )
        {
          do
          {
            v15 = (unsigned int)(v15 - 1);
            v14[1] = v15;
            v12 = *((unsigned __int8 *)v14 + v15 + 8) | (unsigned __int64)(v12 << 8);
          }
          while ( (_DWORD)v15 );
        }
        break;
      case 4:
        v12 = *((unsigned int *)P + 2);
        break;
      case 0xB:
        v12 = *((_QWORD *)P + 1);
        break;
    }
    ExFreePoolWithTag(v14, 0);
  }
  QueryTable[0].DefaultLength = 0;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].Flags = 288;
  QueryTable[0].Name = L"GroupOverride";
  QueryTable[1].Flags = 288;
  QueryTable[0].EntryContext = &v21;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[0].DefaultData = &v21;
  QueryTable[1].Name = L"DevicePolicy";
  QueryTable[1].EntryContext = &v24;
  QueryTable[1].DefaultData = &v24;
  QueryTable[2].Name = L"DevicePriority";
  QueryTable[2].EntryContext = &v23;
  QueryTable[2].DefaultData = &v23;
  QueryTable[3].Name = L"GroupPolicy";
  QueryTable[3].EntryContext = &v22;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultData = &v22;
  QueryTable[1].DefaultLength = 0;
  QueryTable[2].DefaultLength = 0;
  QueryTable[3].DefaultLength = 0;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
  if ( RegistryValues >= 0 )
  {
    v9 = v24;
    if ( (unsigned __int16)(v24 - 5) <= 1u )
    {
      v9 = 0;
    }
    if ( a2 && (*(_BYTE *)(a2 + 4) & 4) != 0 )
    {
      v17 = *(unsigned __int16 *)(a2 + 18);
      v9 = *(_WORD *)(a2 + 16);
      v11 = v17;
      v12 = *(_QWORD *)(a2 + 24);
      v23 = *(_DWORD *)(a2 + 20);
      v21 = v17;
      if ( v9 != 4 )
      {
        LOWORD(v11) = 0;
        v12 = 0LL;
        v21 = 0;
        v22 = (_WORD)v17 == 0xFFFF;
LABEL_18:
        if ( v9 == 2 )
        {
          IrqTraceAffinityPolicy(Pdo, 2u, 0, 0LL);
          LOWORD(v11) = v21;
LABEL_29:
          v10 = v12;
          RegistryValues = 0;
          goto LABEL_30;
        }
        if ( v9 )
        {
          goto LABEL_29;
        }
LABEL_28:
        v9 = IrqMachinePolicy;
        goto LABEL_29;
      }
      if ( v17 == 0xFFFF )
      {
        v11 = 0;
        v21 = 0;
      }
    }
    else
    {
      v11 = v21;
      if ( v9 != 4 )
      {
        goto LABEL_18;
      }
    }
    if ( InitSafeBootMode || v11 == 0xFFFF || !v12 )
    {
      goto LABEL_28;
    }
    v22 = 0;
    v10 = v12;
    IrqTraceAffinityPolicy(Pdo, 4u, v11, v12);
  }
LABEL_30:
  if ( Path )
  {
    ZwClose((HANDLE)Path);
  }
  if ( RegistryValues >= 0 )
  {
    v18 = v29;
    v19 = !v22;
    *v28 = v9;
    *v18 = v23;
    v20 = (_BYTE *)v30;
    *(_OWORD *)a3 = 0LL;
    *(_WORD *)(a3 + 8) = v11;
    *(_QWORD *)a3 = v10;
    *v20 = !v19;
  }
  return RegistryValues;
}
