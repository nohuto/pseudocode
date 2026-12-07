/*
 * XREFs of AcpiDiagTraceThermalZoneRundown
 * Callers:
 *     AcpiDiagTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliBuildObjectPathnameUnicode
 *     AcpiDiagEnumCoolingDevices
 *     AcpiDiagTraceActiveCoolingConstraint
 *     AcpiDiagTracePassiveCoolingConstraint
 */

void __fastcall AcpiDiagTraceThermalZoneRundown(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD **v3; // rdi
  _QWORD *i; // rbx
  __int64 v5; // rdx
  _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  _QWORD *v7; // rax
  ULONG v8; // r14d
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // r9
  _DWORD *v23; // r15
  unsigned int v24; // edi
  _BYTE *v25; // r12
  __int64 v26; // rax
  unsigned int v27; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int16 v28; // [rsp+3Ch] [rbp-25h] BYREF
  __int16 v29; // [rsp+40h] [rbp-21h] BYREF
  int v30; // [rsp+44h] [rbp-1Dh] BYREF
  int v31; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v33[40]; // [rsp+60h] [rbp-1h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v29 = 0;
  DestinationString = 0LL;
  v28 = 0;
  v3 = (_QWORD **)(v1 + 176);
  v30 = 0;
  v31 = 0;
  for ( i = *(_QWORD **)(v1 + 176); i != v3; i = (_QWORD *)*i )
  {
    v5 = i[5];
    if ( v5 )
    {
      v18 = i[4];
      if ( *((_BYTE *)i + 52) )
      {
        AcpiDiagTracePassiveCoolingConstraint(v18, v5, 1, *((_BYTE *)i + 53));
      }
      else
      {
        AcpiDiagTraceActiveCoolingConstraint(v18, v5, 1, *((_BYTE *)i + 55));
      }
    }
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  UserData = 0LL;
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_THERMAL_ZONE_RUNDOWN) )
    {
      if ( (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a1 + 760), (__int64)&DestinationString, 1) >= 0 )
      {
        v7 = *v3;
        v8 = 30;
        while ( v7 != v3 )
        {
          v7 = (_QWORD *)*v7;
          ++v8;
        }
        Pool2 = (_EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v8, 'TpcA');
        UserData = Pool2;
        if ( Pool2 )
        {
          v28 = DestinationString.Length >> 1;
          Pool2->Ptr = (unsigned __int64)&v28;
          *(_QWORD *)&Pool2->Size = 2LL;
          v20 = 2 * v28;
          Pool2[1].Ptr = (unsigned __int64)DestinationString.Buffer;
          Pool2[1].Size = v20;
          Pool2[1].Reserved = 0;
          Pool2[2].Ptr = v1 + 16;
          *(_QWORD *)&Pool2[2].Size = 4LL;
          Pool2[3].Ptr = v1 + 20;
          *(_QWORD *)&Pool2[3].Size = 4LL;
          Pool2[4].Ptr = v1 + 4;
          *(_QWORD *)&Pool2[4].Size = 4LL;
          Pool2[5].Ptr = v1 + 8;
          *(_QWORD *)&Pool2[5].Size = 4LL;
          Pool2[6].Ptr = v1 + 336;
          *(_QWORD *)&Pool2[6].Size = 4LL;
          Pool2[7].Ptr = v1 + 36;
          *(_QWORD *)&Pool2[7].Size = 40LL;
          Pool2[8].Ptr = v1 + 76;
          *(_QWORD *)&Pool2[8].Size = 4LL;
          Pool2[9].Ptr = v1 + 28;
          *(_QWORD *)&Pool2[9].Size = 4LL;
          Pool2[10].Ptr = v1 + 104;
          *(_QWORD *)&Pool2[10].Size = 4LL;
          Pool2[11].Ptr = (unsigned __int64)&v30;
          *(_QWORD *)&Pool2[11].Size = 4LL;
          v27 = 12;
          v30 = AcpiDiagEnumCoolingDevices(v1, 1, 1, (__int64)Pool2, &v27);
          v21 = v27++;
          UserData[v21].Ptr = (unsigned __int64)&v31;
          *(_QWORD *)&UserData[v21].Size = 4LL;
          v31 = AcpiDiagEnumCoolingDevices(v1, 1, 0, v22, &v27);
          v23 = v33;
          v24 = 0;
          v25 = v33;
          do
          {
            v26 = v27++;
            UserData[v26].Ptr = (unsigned __int64)v25;
            *(_QWORD *)&UserData[v26].Size = 4LL;
            *v23 = AcpiDiagEnumCoolingDevices(v1, 0, v24, (__int64)UserData, &v27);
            v25 += 4;
            ++v23;
            ++v24;
          }
          while ( v24 < 0xA );
          v9 = v27;
          v10 = v27 + 1;
          UserData[v9].Ptr = v1 + 80;
          *(_QWORD *)&UserData[v9].Size = 4LL;
          v11 = v10++;
          UserData[v11].Ptr = v1 + 24;
          *(_QWORD *)&UserData[v11].Size = 4LL;
          v12 = v10++;
          UserData[v12].Ptr = v1 + 332;
          *(_QWORD *)&UserData[v12].Size = 4LL;
          v13 = v10;
          UserData[v13].Ptr = v1 + 84;
          *(_QWORD *)&UserData[v13].Size = 4LL;
          v29 = *(_WORD *)(v1 + 304) >> 1;
          v14 = v10 + 1;
          v15 = v10 + 2;
          UserData[v14].Ptr = (unsigned __int64)&v29;
          *(_QWORD *)&UserData[v14].Size = 2LL;
          v16 = *(_QWORD *)(v1 + 312);
          UserData[v15].Size = *(unsigned __int16 *)(v1 + 304);
          UserData[v15].Ptr = v16;
          v17 = v10 + 3;
          UserData[v15].Reserved = 0;
          *(_QWORD *)&UserData[v17].Size = 4LL;
          UserData[v17].Ptr = v1 + 88;
          EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_THERMAL_ZONE_RUNDOWN, 0LL, v8, UserData);
        }
      }
    }
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( UserData )
  {
    ExFreePoolWithTag(UserData, 'TpcA');
  }
}
