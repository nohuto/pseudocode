/*
 * XREFs of ?SendStopListeningMessage@HandleSendReceiveServer@@AEAAJXZ
 * Callers:
 *     ??1HandleSendReceiveServer@@UEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall HandleSendReceiveServer::SendStopListeningMessage(HandleSendReceiveServer *this)
{
  void *v1; // rcx
  unsigned int v2; // ebx
  int v3; // eax
  signed int LastError; // eax
  _BYTE SendMessageW[48]; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR BufferLength; // [rsp+80h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 1);
  v2 = 0;
  memset(SendMessageW, 0, sizeof(SendMessageW));
  *(_DWORD *)SendMessageW = 3145736;
  *(_DWORD *)&SendMessageW[40] = 2;
  if ( v1 )
  {
    BufferLength = 48LL;
    v3 = NtAlpcSendWaitReceivePort(
           v1,
           0x20000u,
           (PPORT_MESSAGE)SendMessageW,
           0LL,
           (PPORT_MESSAGE)SendMessageW,
           &BufferLength,
           0LL,
           0LL);
    if ( v3 < 0 )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        return (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        return (unsigned int)LastError;
      }
    }
  }
  return v2;
}
