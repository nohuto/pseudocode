/*
 * XREFs of ComputeProcessorEnergyMsr
 * Callers:
 *     ComputeProcessorEnergyMsrEx
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ComputeProcessorEnergyMsr(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  int v5; // ebp
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // ecx
  unsigned int v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( a1 )
  {
    *a5 = 0LL;
  }
  else
  {
    v9 = dword_1C001EE94[0];
    v5 = __readmsr(dword_1C001EE94[0]);
    v6 = v5 - unk_1C001EE58;
    v7 = (unsigned int)(v5 - unk_1C001EE58);
    v10 = v7;
    if ( EtwEventEnabled(ProcLibEtwHandle, &PPM_ETW_PACKAGE_ENERGY_COUNTER_UPDATE) )
    {
      UserData.Ptr = (unsigned __int64)&v9;
      *(_QWORD *)&UserData.Size = 4LL;
      v12 = &v10;
      v13 = 8LL;
      EtwWrite(ProcLibEtwHandle, &PPM_ETW_PACKAGE_ENERGY_COUNTER_UPDATE, 0LL, (ULONG)2, &UserData);
    }
    unk_1C001EE58 = v5;
    if ( v6 > 0x7FFFFFFF )
    {
      goto LABEL_9;
    }
    v8 = (EnergyModelContext >> 1) & 0x1F;
    if ( (EnergyModelContext & 1) == 0 )
    {
      *a5 = v7 << v8;
      return;
    }
    if ( (EnergyModelContext & 1) != 1 )
    {
LABEL_9:
      *a5 = 0LL;
      return;
    }
    *a5 = (unsigned __int64)(1000000 * v7) >> v8;
  }
}
