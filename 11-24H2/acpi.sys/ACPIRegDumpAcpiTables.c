/*
 * XREFs of ACPIRegDumpAcpiTables
 * Callers:
 *     ACPILoadProcessRSDT
 * Callees:
 *     __security_check_cookie
 *     ACPIMakeCachedTableCopy
 *     ACPIRegDumpAcpiTable
 *     WPP_RECORDER_SF_
 */

void ACPIRegDumpAcpiTables()
{
  PVOID v0; // rbx
  unsigned int *v1; // rdi
  unsigned int *v2; // r14
  unsigned int *v3; // r15
  unsigned int *v4; // rsi
  __int64 *v5; // rsi
  unsigned __int8 v6; // di
  unsigned int *v7; // r8
  char v8; // al
  PVOID Data; // [rsp+30h] [rbp-20h] BYREF
  SIZE_T v10; // [rsp+38h] [rbp-18h] BYREF
  char SourceString[8]; // [rsp+40h] [rbp-10h] BYREF

  v0 = 0LL;
  v10 = 0LL;
  Data = 0LL;
  v1 = (unsigned int *)*((_QWORD *)AcpiInformation + 3);
  v2 = (unsigned int *)*((_QWORD *)AcpiInformation + 2);
  v3 = (unsigned int *)*((_QWORD *)AcpiInformation + 1);
  v4 = *(unsigned int **)AcpiInformation;
  strcpy(SourceString, "SSD0");
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x24u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids);
  }
  if ( v1 )
  {
    if ( !ACPIMakeCachedTableCopy(&Data, &v10, v1, v1[1]) )
    {
      goto LABEL_30;
    }
    v0 = Data;
    ACPIRegDumpAcpiTable("DSDT", Data, *((_DWORD *)Data + 1), (__int64)Data);
  }
  if ( v2 )
  {
    if ( !ACPIMakeCachedTableCopy(&Data, &v10, v2, v2[1]) )
    {
      goto LABEL_30;
    }
    v0 = Data;
    ACPIRegDumpAcpiTable("FACS", Data, *((_DWORD *)Data + 1), 0LL);
  }
  if ( v3 )
  {
    if ( !ACPIMakeCachedTableCopy(&Data, &v10, v3, v3[1]) )
    {
      goto LABEL_30;
    }
    v0 = Data;
    ACPIRegDumpAcpiTable("FADT", Data, *((_DWORD *)Data + 1), (__int64)Data);
  }
  if ( !v4 )
  {
    goto LABEL_15;
  }
  if ( !ACPIMakeCachedTableCopy(&Data, &v10, v4, v4[1]) )
  {
LABEL_30:
    v0 = Data;
    goto LABEL_31;
  }
  v0 = Data;
  ACPIRegDumpAcpiTable("RSDT", Data, *((_DWORD *)Data + 1), (__int64)Data);
LABEL_15:
  v5 = (__int64 *)AcpiDynamicDataBlockTableList;
  v6 = 0;
  while ( v5 != &AcpiDynamicDataBlockTableList )
  {
    v7 = (unsigned int *)v5[3];
    if ( *v7 == 1413763923 )
    {
      if ( v6 )
      {
        if ( v6 >= 0xAu )
        {
          if ( v6 >= 0x23u )
          {
            goto LABEL_30;
          }
          v8 = v6 + 55;
        }
        else
        {
          v8 = v6 + 48;
        }
        SourceString[3] = v8;
      }
      else
      {
        SourceString[3] = 84;
      }
      if ( !ACPIMakeCachedTableCopy(&Data, &v10, v7, v7[1]) )
      {
        goto LABEL_30;
      }
      v0 = Data;
      ++v6;
      ACPIRegDumpAcpiTable(SourceString, Data, *((_DWORD *)Data + 1), (__int64)Data);
    }
    else
    {
      v0 = Data;
    }
    v5 = (__int64 *)*v5;
  }
LABEL_31:
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
}
