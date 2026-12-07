/*
 * XREFs of CmFcpSendFeatureUsageReportAlpcMessage
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 * Callees:
 *     __security_check_cookie
 *     AlpcInitializeMessageAttribute
 *     CmFcpCreateAlpcSectionView
 *     ZwAlpcDeletePortSection
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall CmFcpSendFeatureUsageReportAlpcMessage(HANDLE PortHandle, void *Src, int a3)
{
  int v6; // ebx
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-49h] BYREF
  ALPC_HANDLE SectionHandle; // [rsp+48h] [rbp-41h] BYREF
  _BYTE SendMessageW[48]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v11; // [rsp+80h] [rbp-9h]
  ULONG_PTR RequiredBufferSize; // [rsp+88h] [rbp-1h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer[2]; // [rsp+90h] [rbp+7h] BYREF
  __int128 v14; // [rsp+A0h] [rbp+17h]
  __int64 v15; // [rsp+B0h] [rbp+27h]

  SectionHandle = 0LL;
  v15 = 0LL;
  v11 = 0LL;
  BufferLength = 56LL;
  *(_OWORD *)&Buffer[0].AllocatedAttributes = 0LL;
  v14 = 0LL;
  memset(SendMessageW, 0, sizeof(SendMessageW));
  v6 = AlpcInitializeMessageAttribute(0x40000000u, Buffer, 0x28uLL, &RequiredBufferSize);
  if ( v6 >= 0 )
  {
    v6 = CmFcpCreateAlpcSectionView(PortHandle, Src, (unsigned int)(8 * a3), Buffer, &SectionHandle);
    if ( v6 >= 0 )
    {
      *(_DWORD *)&SendMessageW[24] = 0;
      *(_WORD *)&SendMessageW[4] = -32767;
      *(_DWORD *)SendMessageW = 3670032;
      *(_DWORD *)&SendMessageW[40] = 2;
      LODWORD(v11) = a3;
      v6 = ZwAlpcSendWaitReceivePort(
             PortHandle,
             0x20000u,
             (PPORT_MESSAGE)SendMessageW,
             Buffer,
             (PPORT_MESSAGE)SendMessageW,
             &BufferLength,
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        if ( BufferLength >= 0x30 && SendMessageW[4] == 2 )
        {
          v6 = 0;
          if ( *(int *)&SendMessageW[44] < 0 )
          {
            v6 = *(_DWORD *)&SendMessageW[44];
          }
        }
        else
        {
          v6 = -1073741823;
        }
      }
    }
    if ( SectionHandle )
    {
      ZwAlpcDeletePortSection(PortHandle, 0, SectionHandle);
    }
  }
  return (unsigned int)v6;
}
