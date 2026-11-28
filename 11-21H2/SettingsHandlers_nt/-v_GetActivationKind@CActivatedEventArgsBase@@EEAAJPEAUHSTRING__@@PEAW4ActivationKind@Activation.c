/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1801E2BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021DFC0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // r12
  HSTRING v6; // rbx
  const wchar_t *v7; // rax
  size_t v8; // rax
  UINT32 v9; // esi
  HRESULT v10; // eax
  int v11; // edi
  unsigned int i; // esi
  unsigned int v13; // esi
  _QWORD *v14; // r14
  __int64 v15; // rcx
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  UINT32 length; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v19[14]; // [rsp+40h] [rbp-49h] BYREF

  if ( !a3 )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  v6 = 0LL;
  string = 0LL;
  v7 = (const wchar_t *)WindowsGetStringRawBuffer(a2, &length);
  v8 = wcscspn(v7, L"+");
  v9 = v8;
  if ( v8 >= length )
  {
    WindowsDeleteString(0LL);
    v10 = WindowsDuplicateString(a2, &string);
  }
  else
  {
    WindowsDeleteString(0LL);
    v10 = WindowsSubstringWithSpecifiedLength(a2, 0, v9, &string);
  }
  v11 = v10;
  if ( v10 >= 0 )
  {
    v6 = string;
    string = 0LL;
  }
  WindowsDeleteString(0LL);
  WindowsDeleteString(string);
  if ( v11 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  for ( i = 0; i < 0x2D; ++i )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)(&off_1802806F0)[2 * i], -1, 0) == 2 )
    {
      *(_DWORD *)a3 = *((_DWORD *)&off_1802806F0 + 4 * i + 2);
      goto LABEL_19;
    }
  }
  v13 = 0;
  v19[0] = L"Windows.BackgroundTasks";
  v14 = v19;
  v19[1] = L"Windows.PreInstalledConfigTask";
  v19[2] = L"Windows.UpdateTask";
  v19[3] = L"Windows.AppService";
  v19[4] = L"Windows.AppointmentDataProvider";
  v19[5] = L"Windows.ContactDataProvider";
  v19[6] = L"Windows.EmailDataProvider";
  v19[7] = L"Windows.UserDataTaskDataProvider";
  v19[8] = L"Windows.PrintWorkflowBackgroundTask";
  v19[9] = L"Windows.BarcodeScannerProvider";
  v19[10] = L"Windows.PosPaymentConnector";
  v19[11] = L"Windows.PrintSupportExtension";
  v19[12] = L"Windows.PrintSupportWorkflow";
  while ( (unsigned int)_o__wcsicmp(StringRawBuffer, *v14) )
  {
    ++v13;
    ++v14;
    if ( v13 >= 0xD )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v15);
      break;
    }
  }
LABEL_19:
  WindowsDeleteString(v6);
  return (unsigned int)v11;
}
