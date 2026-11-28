/*
 * XREFs of ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x18054F648
 * Callers:
 *     ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z @ 0x180554370 (-s_CopyProgressCallback@CFSTransfer@@CA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEA.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18054E010 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x18054E620 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x18054E898 (-_ActionFromProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@J@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x180551800 (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z @ 0x180553134 (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180657350 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_CopyProgressCallback(CFSTransfer *this, const struct COPYFILE2_MESSAGE *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  bool v5; // bp
  int v6; // esi
  unsigned int v7; // eax
  int CopyCallback; // eax
  int v9; // edx
  bool *v10; // rsi
  __int64 QuadPart; // rdx
  int updated; // eax
  int v13; // r8d
  bool v15; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2->Type == COPYFILE2_CALLBACK_CHUNK_FINISHED )
  {
    v10 = (bool *)this + 136;
    if ( a2->Info.ChunkStarted.dwStreamNumber == 1 )
    {
      QuadPart = a2->Info.ChunkFinished.uliTotalBytesTransferred.QuadPart;
    }
    else
    {
      if ( *v10 )
        return 1;
      QuadPart = 0LL;
    }
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), QuadPart);
    if ( !*v10 )
    {
      v7 = CFSTransfer::_ActionFromProgressCallback(this, updated);
      *((_DWORD *)this + 24) = v13;
      *v10 = v13 < 0;
      return v7;
    }
    return 1;
  }
  if ( a2->Type != COPYFILE2_CALLBACK_STREAM_STARTED )
  {
    if ( a2->Type != COPYFILE2_CALLBACK_STREAM_FINISHED )
    {
      if ( a2->Type == COPYFILE2_CALLBACK_ERROR )
        *((_DWORD *)this + 32) = a2->Info.ChunkStarted.dwStreamNumber;
      return v3;
    }
    if ( !*((_BYTE *)this + 136) )
    {
      if ( (unsigned int)CFSTransfer::_QueryForPauseOrCancelIfNeeded(this, *((_DWORD *)this + 24), &v16, &v15) )
        return v3;
      v5 = v15;
      v6 = v16;
      if ( v15 && v16 >= 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v4);
      v7 = CFSTransfer::_ActionFromProgressCallback(this, v6);
      *((_DWORD *)this + 24) = v6;
      *((_BYTE *)this + 136) = v5;
      return v7;
    }
    return 1;
  }
  if ( !*((_BYTE *)this + 92) )
  {
    *((_BYTE *)this + 92) = 1;
    CopyCallback = CFSTransfer::_HandleFirstCopyCallback(
                     this,
                     a2->Info.ChunkStarted.hSourceFile,
                     a2->Info.ChunkStarted.hDestinationFile);
    if ( !ShouldProceedWithOperation(CopyCallback) )
    {
      v3 = 1;
      *((_DWORD *)this + 24) = v9;
      *((_BYTE *)this + 136) = 1;
    }
  }
  return v3;
}
