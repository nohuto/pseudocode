/*
 * XREFs of HalpWdatDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpTimerRegister
 *     HalpWdatExecuteActionBeforeInitialize
 *     HalpWdatProcessWdatInternalData
 *     HalpWdatProcessWdrtInternalData
 *     HalSocGetAcpiTable
 *     HviGetHardwareFeatures
 *     memset
 */

__int64 HalpWdatDiscover()
{
  char *AcpiTable; // rdi
  char *v1; // rax
  __int64 v2; // rbx
  int v4; // eax
  unsigned __int64 v5; // rdx
  char v6; // si
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // ecx
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v13; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[18]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[14]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v16; // [rsp+148h] [rbp+40h] BYREF

  v13 = 0;
  v12 = 0;
  memset(v14, 0, sizeof(v14));
  memset(v15, 0, sizeof(v15));
  v14[0] = 0x9000000001LL;
  v16 = 0LL;
  AcpiTable = 0LL;
  LOBYTE(v11) = 0;
  if ( !HalpIsMicrosoftCompatibleHvLoaded()
    || !HalpHvCpuManager
    || (HviGetHardwareFeatures((__int64)&v16), (v16 & 0x2000000) == 0) )
  {
    AcpiTable = HalSocGetAcpiTable(1413563479);
  }
  v1 = HalSocGetAcpiTable(1414677591);
  v2 = (__int64)v1;
  if ( AcpiTable )
  {
    v4 = HalpWdatProcessWdatInternalData((__int64)AcpiTable, v15, &v12, &v11);
  }
  else
  {
    if ( !v1 )
    {
      return 0LL;
    }
    v15[1] = v1;
    v4 = HalpWdatProcessWdrtInternalData((__int64)v1, v15, &v12, &v11);
  }
  v6 = v11;
  if ( v4 >= 0 )
  {
    if ( !(_BYTE)v11 )
    {
      return 0LL;
    }
    if ( LODWORD(v15[3]) )
    {
      v7 = LODWORD(v15[2]);
      if ( LODWORD(v15[2]) >= HIDWORD(v15[2]) )
      {
        HIDWORD(v14[14]) = 163872;
        if ( (int)HalpWdatExecuteActionBeforeInitialize(32, v5, &v13, (__int64)AcpiTable, v2) >= 0 && v13 == 1 )
        {
          HIDWORD(v14[14]) = 426016;
          HalpWdatExecuteActionBeforeInitialize(33, v8, 0LL, (__int64)AcpiTable, v2);
        }
        v9 = (unsigned __int64)LODWORD(v15[3]) * v7 / 0x3E8;
        if ( v9 <= 0x12C436C73CE5LL )
        {
          v5 = 894000 * v9;
          v10 = 63;
          HIDWORD(v14[12]) = 63;
          do
          {
            if ( (1LL << v10) - 1 < v5 )
            {
              break;
            }
            --v10;
          }
          while ( v10 );
          HIDWORD(v14[12]) = v10;
          if ( !v10 )
          {
            goto LABEL_26;
          }
        }
        else
        {
          HIDWORD(v14[12]) = 64;
        }
        v14[3] = 0LL;
        v14[11] = 0LL;
        v14[1] = HalpWdatInitialize;
        v14[4] = HalpWdatArmTimer;
        v14[5] = HalpWdatStop;
        LODWORD(v14[12]) = v12;
        v14[13] = 894000LL;
        v14[17] = 12LL;
        HalpTimerRegister((__int64)v14, 0LL);
      }
    }
  }
LABEL_26:
  if ( v6 )
  {
    HalpWdatExecuteActionBeforeInitialize(11, v5, 0LL, (__int64)AcpiTable, v2);
  }
  return 0LL;
}
