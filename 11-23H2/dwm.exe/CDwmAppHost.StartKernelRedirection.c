/*
 * XREFs of ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSimpleAsyncRequest@CPortClient@@QEAAJK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDwmAppHost::StartKernelRedirection(CDwmAppHost *this, __int64 a2, __int64 a3)
{
  void *v3; // rax
  unsigned int v4; // ebx
  int v5; // eax
  signed __int32 LastError; // eax
  DWORD v7; // r9d
  unsigned int v9; // [rsp+20h] [rbp-50h]
  void **v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  HANDLE PortHandle; // [rsp+40h] [rbp-30h]
  char v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  ALPC_HANDLE SectionHandle; // [rsp+50h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+58h] [rbp-18h] BYREF

  v3 = *(&hInstance + 1);
  v4 = 0;
  if ( !*(&hInstance + 1) )
  {
    return v4;
  }
  v13 = 0;
  v10 = &CPortClient::`vftable';
  v11 = 0;
  v14 = 0;
  SectionHandle = 0LL;
  if ( (Microsoft_Windows_Dwm_DwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &EstablishKernelRedirection, a3, 1u, &v16);
    v3 = *(&hInstance + 1);
  }
  PortHandle = v3;
  v5 = CPortClient::SendSimpleAsyncRequest((HANDLE *)&v10, 1073741861);
  v4 = v5;
  if ( v5 < 0 )
  {
    v9 = 334;
    goto LABEL_14;
  }
  SetLastError(0);
  if ( !(unsigned int)DwmKernelStartup() )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
    }
    v9 = 336;
    if ( (v4 & 0x80000000) == 0 )
    {
      v4 = -2003304445;
    }
    v7 = v4;
    goto LABEL_15;
  }
  v5 = CPortClient::SendSimpleAsyncRequest((HANDLE *)&v10, 1073741862);
  v4 = v5;
  if ( v5 < 0 )
  {
    v9 = 338;
LABEL_14:
    v7 = v5;
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140010A38, 2LL, v7, v9);
  }
  v10 = &CPortClient::`vftable';
  if ( SectionHandle )
  {
    NtAlpcDeletePortSection(PortHandle, 0, SectionHandle);
  }
  if ( v13 && PortHandle )
  {
    CloseHandle(PortHandle);
    v13 = 0;
  }
  v11 = 0;
  return v4;
}
