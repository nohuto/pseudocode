/*
 * XREFs of ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z
 * Callers:
 *     ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z
 * Callees:
 *     ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z
 *     ?ShouldProceedWithOperation@@YAHJ@Z
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CFSTransfer::_CopyProgressCallback(CFSTransfer *this, const struct COPYFILE2_MESSAGE *a2)
{
  unsigned int v3; // ebx
  bool v4; // bp
  int v5; // esi
  unsigned int v6; // eax
  int CopyCallback; // eax
  int v8; // edx
  bool *v9; // rsi
  __int64 QuadPart; // rdx
  int updated; // eax
  int v12; // r8d
  bool v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2->Type == COPYFILE2_CALLBACK_CHUNK_FINISHED )
  {
    v9 = (bool *)this + 136;
    if ( a2->Info.ChunkStarted.dwStreamNumber == 1 )
    {
      QuadPart = a2->Info.ChunkFinished.uliTotalBytesTransferred.QuadPart;
    }
    else
    {
      if ( *v9 )
      {
        return 1;
      }
      QuadPart = 0LL;
    }
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), QuadPart);
    if ( !*v9 )
    {
      v6 = CFSTransfer::_ActionFromProgressCallback(this, updated);
      *((_DWORD *)this + 24) = v12;
      *v9 = v12 < 0;
      return v6;
    }
    return 1;
  }
  if ( a2->Type != COPYFILE2_CALLBACK_STREAM_STARTED )
  {
    if ( a2->Type != COPYFILE2_CALLBACK_STREAM_FINISHED )
    {
      if ( a2->Type == COPYFILE2_CALLBACK_ERROR )
      {
        *((_DWORD *)this + 32) = a2->Info.ChunkStarted.dwStreamNumber;
      }
      return v3;
    }
    if ( !*((_BYTE *)this + 136) )
    {
      if ( (unsigned int)CFSTransfer::_QueryForPauseOrCancelIfNeeded(this, *((_DWORD *)this + 24), &v15, &v14) )
      {
        return v3;
      }
      v4 = v14;
      v5 = v15;
      if ( v14 && v15 >= 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      v6 = CFSTransfer::_ActionFromProgressCallback(this, v5);
      *((_DWORD *)this + 24) = v5;
      *((_BYTE *)this + 136) = v4;
      return v6;
    }
    return 1;
  }
  if ( !*((_BYTE *)this + 92) )
  {
    *((_BYTE *)this + 92) = 1;
    CopyCallback = CFSTransfer::_HandleFirstCopyCallback(
                     (HANDLE *)this,
                     a2->Info.ChunkStarted.hSourceFile,
                     a2->Info.ChunkStarted.hDestinationFile);
    if ( !ShouldProceedWithOperation(CopyCallback) )
    {
      v3 = 1;
      *((_DWORD *)this + 24) = v8;
      *((_BYTE *)this + 136) = 1;
    }
  }
  return v3;
}
