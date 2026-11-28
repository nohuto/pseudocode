/*
 * XREFs of Controller_SetIdStrings @ 0x1C001B274
 * Callers:
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C001D850 (_UcxControllerSetIdStrings.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     Controller_CleanupUnicodeString @ 0x1C00198C0 (Controller_CleanupUnicodeString.c)
 *     Controller_DuplicateUnicodeString @ 0x1C0019998 (Controller_DuplicateUnicodeString.c)
 *     RtlUnicodeStringValidateWorker @ 0x1C001BB4C (RtlUnicodeStringValidateWorker.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_SetIdStrings(
        __int64 a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  size_t v7; // rdx
  __int64 v8; // rdi
  ULONG v9; // r8d
  int v10; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // eax
  size_t v13; // rdx
  ULONG v14; // r8d
  int v15; // r9d
  ULONG v16; // r8d
  char v18; // [rsp+28h] [rbp-20h]

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A870);
  v10 = *(_DWORD *)(v8 + 120);
  if ( v10 != 3 && v10 )
  {
    v11 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        1,
        42,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
    }
    goto LABEL_30;
  }
  v12 = RtlUnicodeStringValidateWorker(a2, v7, v9);
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 43;
LABEL_8:
      v18 = v12;
LABEL_29:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        1,
        v15,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v18);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  v12 = RtlUnicodeStringValidateWorker(a3, v13, v14);
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 44;
      goto LABEL_8;
    }
LABEL_30:
    Controller_CleanupUnicodeString(v8 + 1176);
    Controller_CleanupUnicodeString(v8 + 1192);
    Controller_CleanupUnicodeString(v8 + 1208);
    return v11;
  }
  v12 = RtlUnicodeStringValidateWorker(a4, v13, v16);
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 45;
      goto LABEL_8;
    }
    goto LABEL_30;
  }
  if ( !a2->Length || !a3->Length || !a4->Length )
  {
    v11 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 46;
      v18 = 13;
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  v12 = Controller_DuplicateUnicodeString(a2, (PUNICODE_STRING)(v8 + 1176));
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 47;
      goto LABEL_8;
    }
    goto LABEL_30;
  }
  v12 = Controller_DuplicateUnicodeString(a3, (PUNICODE_STRING)(v8 + 1192));
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 48;
      goto LABEL_8;
    }
    goto LABEL_30;
  }
  v12 = Controller_DuplicateUnicodeString(a4, (PUNICODE_STRING)(v8 + 1208));
  v11 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 49;
      goto LABEL_8;
    }
    goto LABEL_30;
  }
  return v11;
}
