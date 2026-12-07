/*
 * XREFs of ?EnsureConnected@DispBrokerClient@@AEAAJXZ
 * Callers:
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _lambda_8317567312832b51b45aaef017a7684b_::operator()
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DispBrokerClient::EnsureConnected(DispBrokerClient *this)
{
  ULONG64 v2; // rax
  NTSTATUS v3; // eax
  wchar_t *v4; // r8
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  _QWORD *v7; // rax
  HANDLE v8; // rcx
  _QWORD *v9; // rdi
  unsigned int v10; // ebx
  const wchar_t *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v15; // [rsp+70h] [rbp-98h] BYREF
  HANDLE PortHandle; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v21; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+E8h] [rbp-20h]
  unsigned __int64 *p_QpcTimeStamp; // [rsp+F0h] [rbp-18h]
  unsigned int **v24[4]; // [rsp+F8h] [rbp-10h] BYREF
  char v25; // [rsp+118h] [rbp+10h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int16 v27[56]; // [rsp+178h] [rbp+70h] BYREF
  WCHAR SourceString[56]; // [rsp+1E8h] [rbp+E0h] BYREF

  LODWORD(v14) = 0;
  v2 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v15 = 0LL;
  *(_QWORD *)&v21 = this;
  *((_QWORD *)&v21 + 1) = &v15;
  v22 = &v14;
  QpcTimeStamp = v2 / 0xA;
  p_QpcTimeStamp = &QpcTimeStamp;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v24, &v21);
  memset(v27, 0, 0x6CuLL);
  memset(SourceString, 0, 0x6CuLL);
  if ( **(_DWORD **)this )
  {
    v3 = RtlStringCchPrintfW(v27, 0x36uLL, (size_t *)L"\\Sessions\\%d");
    LODWORD(v14) = v3;
    if ( v3 < 0 )
    {
      WdLogSingleEntry2(2LL, v3, 0LL);
      v12 = L"Failed to build the session directory path (Status = 0x%I64x).";
LABEL_19:
      v13 = 0LL;
LABEL_23:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, (int)v14, v13, 0LL, 0LL, 0LL);
LABEL_13:
      v10 = v14;
      goto LABEL_14;
    }
  }
  v4 = L"%s\\BaseNamedObjects\\DispBrokerPort";
  if ( !*((_BYTE *)this + 9) )
  {
    v4 = (wchar_t *)L"%s\\Windows\\DispBrokerPort";
  }
  v5 = RtlStringCchPrintfW(SourceString, 0x36uLL, (size_t *)v4, v27);
  LODWORD(v14) = v5;
  if ( v5 < 0 )
  {
    v13 = 1LL;
    WdLogSingleEntry2(2LL, v5, 1LL);
    v12 = L"Failed to build the display broker ALPC port object path (Status = 0x%I64x).";
    goto LABEL_23;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxMessageLength = 65280LL;
  PortAttributes.Flags = 0x100000;
  Timeout.QuadPart = -150000000LL;
  PortHandle = 0LL;
  v6 = ZwAlpcConnectPort(
         &PortHandle,
         &DestinationString,
         &ObjectAttributes,
         &PortAttributes,
         0x120000u,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &Timeout);
  LODWORD(v14) = v6;
  if ( v6 == STATUS_TIMEOUT )
  {
    LODWORD(v14) = -1073741505;
    WdLogSingleEntry1(2LL, -1073741505LL);
    v12 = L"Timeout to connect display broker ALPC port, returning 0x%I64x.";
    goto LABEL_19;
  }
  if ( v6 == STATUS_USER_APC )
  {
    LODWORD(v14) = -1073741749;
    v13 = 3LL;
    WdLogSingleEntry2(2LL, -1073741749LL, 3LL);
    v12 = L"Failed to connect the display broker ALPC port as current thread is being terminating, returning 0x%I64x.";
    goto LABEL_23;
  }
  if ( v6 < 0 )
  {
    WdLogSingleEntry2(2LL, v6, 2LL);
    v12 = L"Failed to connect the display broker ALPC port (Status = 0x%I64x).";
    v13 = 2LL;
    goto LABEL_23;
  }
  v7 = operator new[](0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v8 = PortHandle;
  v9 = v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = 0;
    v7[1] = v8;
    if ( !v8 )
    {
      WdLogSingleEntry1(1LL, 34LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"PortHandle != nullptr", 34LL, 0LL, 0LL, 0LL, 0LL);
    }
    v15 = v9;
    goto LABEL_13;
  }
  v15 = 0LL;
  ZwClose(PortHandle);
  WdLogSingleEntry1(6LL, 281LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DispBrokerClientHandle for a new ALPC port.",
    281LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = -1073741801;
LABEL_14:
  if ( v25 )
  {
    lambda_8317567312832b51b45aaef017a7684b_::operator()(v24);
  }
  return v10;
}
