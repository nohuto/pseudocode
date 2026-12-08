/*
 * XREFs of ACPIDockIrpQueryID
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIGet
 *     ACPIInitMultiString
 *     ACPIInitUnicodeString
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsdLqss
 *     WPP_RECORDER_SF_qsdqss
 */

__int64 __fastcall ACPIDockIrpQueryID(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  const char *v5; // r15
  char v6; // di
  _QWORD *v7; // rbx
  unsigned __int8 MinorFunction; // dl
  unsigned int Length; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  char *IrpText; // rax
  __int64 v14; // rdx
  const char *v15; // r8
  char v16; // r10
  const char *v17; // r11
  int v18; // esi
  __int64 v19; // rcx
  char *v20; // rax
  const char *v21; // r8
  __int64 *v23; // rcx
  __int64 v24; // rax
  const char *v25; // r15
  const char *v26; // rcx
  const char *v27; // rdx
  __int64 v28; // rax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int8 v30; // [rsp+B8h] [rbp+48h]
  char v31; // [rsp+C0h] [rbp+50h]
  wchar_t *v32; // [rsp+C8h] [rbp+58h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = (const char *)&qword_1C00622D0;
  v6 = 0;
  v32 = 0LL;
  v7 = (_QWORD *)DeviceExtension;
  MinorFunction = CurrentStackLocation->MinorFunction;
  DestinationString = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v30 = MinorFunction;
  v31 = Length;
  if ( !Length )
  {
    v27 = (const char *)v7[76];
    goto LABEL_31;
  }
  v10 = Length - 1;
  if ( !v10 )
  {
    v18 = ACPIInitMultiString(&DestinationString, "ACPI\\DockDevice", v7[77], "ACPI\\DockDevice", 0LL);
    if ( v18 >= 0 )
    {
      DestinationString.Buffer[((unsigned __int64)DestinationString.MaximumLength >> 1) - 1] = 0;
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( DestinationString.Buffer[v28] );
      DestinationString.Buffer[(unsigned int)v28] = 38;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_8:
    v18 = -1073741637;
LABEL_9:
    a2->IoStatus.Information = 0LL;
    goto LABEL_10;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v27 = (const char *)v7[77];
LABEL_31:
    v18 = ACPIInitUnicodeString(&DestinationString, v27);
    goto LABEL_32;
  }
  if ( v12 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText((__int64)CurrentStackLocation, MinorFunction);
      WPP_RECORDER_SF_qsdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        (__int64)v15,
        0x15u,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        IrpText,
        v31,
        v16,
        v17,
        v15);
    }
    goto LABEL_8;
  }
  v23 = (__int64 *)v7[23];
  if ( v23 )
  {
    v18 = ACPIGet(v23, 1145656671, 532502, 0LL, 0, 0LL, 0LL, (__int64)&v32, 0LL);
    if ( v18 >= 0 )
    {
      DestinationString.Buffer = v32;
      goto LABEL_33;
    }
LABEL_32:
    if ( v18 < 0 )
    {
      goto LABEL_9;
    }
LABEL_33:
    a2->IoStatus.Information = (unsigned __int64)DestinationString.Buffer;
LABEL_10:
    a2->IoStatus.Status = v18;
    IofCompleteRequest(a2, 0);
    if ( v7 )
    {
      v6 = (char)v7;
      if ( (v7[1] & 0x200000000000LL) != 0 )
      {
        v5 = (const char *)v7[76];
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = ACPIDebugGetIrpText(v19, v30);
      WPP_RECORDER_SF_qsdLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (__int64)v21,
        0x16u,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        v20,
        v31,
        v18,
        v6,
        v5,
        v21);
    }
    return (unsigned int)v18;
  }
  v24 = v7[1];
  v25 = (const char *)&qword_1C00622D0;
  v26 = (const char *)&qword_1C00622D0;
  if ( (v24 & 0x200000000000LL) != 0 )
  {
    v25 = (const char *)v7[76];
    if ( (v24 & 0x400000000000LL) != 0 )
    {
      v26 = (const char *)v7[77];
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      0x14u,
      (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
      (char)a2,
      (char)v7,
      v25,
      v26);
  }
  a2->IoStatus.Status = -1073741823;
  IofCompleteRequest(a2, 0);
  return 3221225473LL;
}
