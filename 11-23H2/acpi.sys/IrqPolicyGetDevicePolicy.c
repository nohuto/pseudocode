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
        PDEVICE_OBJECT Pdo,
        __int64 a2,
        __int64 a3,
        int *a4,
        __int16 *a5,
        __int64 a6)
{
  __int64 v9; // r15
  int v10; // ebx
  __int64 v11; // rdi
  NTSTATUS result; // eax
  _DWORD *v13; // r8
  __int64 v14; // rdx
  NTSTATUS RegistryValues; // eax
  __int16 v16; // dx
  int v17; // r14d
  int v18; // eax
  int v19; // r8d
  int *v20; // rcx
  bool v21; // zf
  _BYTE *v22; // rcx
  _WORD v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  __int16 *v29; // [rsp+50h] [rbp-B0h]
  int *v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[5]; // [rsp+70h] [rbp-90h] BYREF

  v29 = a5;
  v31 = a6;
  v30 = a4;
  memset(QueryTable, 0, sizeof(QueryTable));
  v23[0] = IrqMachinePolicy;
  v24 = 0;
  v26 = 2;
  v25 = 0;
  Path = 0LL;
  v9 = 0LL;
  LOWORD(v10) = 0;
  v11 = 0LL;
  result = IrqPolicyGetSubKey(Pdo, L"Affinity Policy", 0, (HANDLE *)&Path);
  if ( result < 0 )
  {
    return result;
  }
  P = 0LL;
  if ( OSGetRegistryValue((HANDLE)Path, L"AssignmentSetOverride", &P) >= 0 )
  {
    v13 = P;
    switch ( *(_DWORD *)P )
    {
      case 3:
        LODWORD(v14) = *((_DWORD *)P + 1);
        if ( (unsigned int)(v14 - 1) <= 7 )
        {
          do
          {
            v14 = (unsigned int)(v14 - 1);
            v13[1] = v14;
            v11 = *((unsigned __int8 *)v13 + v14 + 8) | (unsigned __int64)(v11 << 8);
          }
          while ( (_DWORD)v14 );
        }
        break;
      case 4:
        v11 = *((unsigned int *)P + 2);
        break;
      case 0xB:
        v11 = *((_QWORD *)P + 1);
        break;
    }
    ExFreePoolWithTag(v13, 0);
  }
  QueryTable[0].DefaultLength = 0;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].Flags = 288;
  QueryTable[0].Name = L"GroupOverride";
  QueryTable[1].Flags = 288;
  QueryTable[0].EntryContext = &v24;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[0].DefaultData = &v24;
  QueryTable[1].Name = L"DevicePolicy";
  QueryTable[1].EntryContext = v23;
  QueryTable[1].DefaultData = v23;
  QueryTable[2].Name = L"DevicePriority";
  QueryTable[2].EntryContext = &v26;
  QueryTable[2].DefaultData = &v26;
  QueryTable[3].Name = L"GroupPolicy";
  QueryTable[3].EntryContext = &v25;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultData = &v25;
  QueryTable[1].DefaultLength = 0;
  QueryTable[2].DefaultLength = 0;
  QueryTable[3].DefaultLength = 0;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
  v16 = v23[0];
  v17 = RegistryValues;
  if ( RegistryValues >= 0 )
  {
    if ( (unsigned __int16)(v23[0] - 5) <= 1u )
    {
      v16 = 0;
      v23[0] = 0;
    }
    if ( a2 && (*(_BYTE *)(a2 + 4) & 4) != 0 )
    {
      v18 = *(_DWORD *)(a2 + 20);
      v19 = *(unsigned __int16 *)(a2 + 18);
      v11 = *(_QWORD *)(a2 + 24);
      v23[0] = *(_WORD *)(a2 + 16);
      v16 = v23[0];
      v26 = v18;
      if ( v23[0] == 4 )
      {
        v10 = v19;
        if ( v19 == 0xFFFF )
        {
          v10 = 0;
        }
        v24 = v10;
      }
      else
      {
        v10 = 0;
        v11 = 0LL;
        v24 = 0;
        v25 = (_WORD)v19 == 0xFFFF;
      }
    }
    else
    {
      v10 = v24;
    }
    if ( v16 == 4 )
    {
      if ( !InitSafeBootMode && v10 != 0xFFFF && v11 )
      {
        v25 = 0;
        v9 = v11;
        IrqTraceAffinityPolicy(Pdo, 4u, v10, v11);
        v16 = v23[0];
        goto LABEL_32;
      }
    }
    else
    {
      if ( v16 == 2 )
      {
        IrqTraceAffinityPolicy(Pdo, 2u, 0, 0LL);
        v16 = v23[0];
        LOWORD(v10) = v24;
      }
      if ( v16 )
      {
        goto LABEL_31;
      }
    }
    v16 = IrqMachinePolicy;
    v23[0] = IrqMachinePolicy;
LABEL_31:
    v9 = v11;
    v17 = 0;
  }
LABEL_32:
  if ( Path )
  {
    ZwClose((HANDLE)Path);
    v16 = v23[0];
  }
  if ( v17 >= 0 )
  {
    v20 = v30;
    v21 = !v25;
    *v29 = v16;
    *v20 = v26;
    v22 = (_BYTE *)v31;
    *(_OWORD *)a3 = 0LL;
    *(_WORD *)(a3 + 8) = v10;
    *(_QWORD *)a3 = v9;
    *v22 = !v21;
  }
  return v17;
}
