/*
 * XREFs of ReadUSBFnFeaturesFromCurrentConfiguration
 * Callers:
 *     UsbDualRoleFeaturesQueryLocalMachine
 * Callees:
 *     CheckUSBFnConfiguration
 *     MyRegOpenKeyForRead
 *     MyRegQueryString
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_SS
 */

__int64 __fastcall ReadUSBFnFeaturesFromCurrentConfiguration(_DWORD *a1, char a2)
{
  const WCHAR *v2; // rsi
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  USHORT v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  wchar_t *v12; // rdi
  int MessageGuid; // [rsp+20h] [rbp-38h]
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  Handle = 0LL;
  P = 0LL;
  v2 = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\USBFN\\Default";
  if ( !a2 )
  {
    v2 = (const WCHAR *)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\USBFN";
  }
  v5 = MyRegOpenKeyForRead((__int64)a1, v2, &Handle);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = MyRegQueryString(Handle, L"CurrentConfiguration", &P);
    v12 = (wchar_t *)P;
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SS(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, MessageGuid, v2, (const wchar_t *)P);
      }
      ZwClose(Handle);
      Handle = 0LL;
      v6 = CheckUSBFnConfiguration(a1, v12);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sd(WPP_GLOBAL_Control->AutoLogContext, 3u, v10, 0x1Fu, MessageGuid, v2);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  else
  {
    if ( a2 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_18;
      }
      v7 = 29;
      goto LABEL_7;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 30;
LABEL_7:
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        v7,
        &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
        v5);
    }
  }
LABEL_18:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v6;
}
