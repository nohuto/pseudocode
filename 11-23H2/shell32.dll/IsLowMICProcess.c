/*
 * XREFs of ?IsLowMICProcess@@YAHXZ
 * Callers:
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     SHCreateLocalServer
 * Callees:
 *     GetTokenIL
 *     ResultFromKnownLastError
 */

__int64 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  DWORD v2; // esi
  DWORD v3; // r8d
  int TokenIL; // edi
  bool v5; // zf
  DWORD v7; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  v7 = 0;
  v2 = 0;
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v7, v3);
    CloseHandle(TokenHandle);
    v2 = v7;
  }
  v5 = TokenIL == 0;
  if ( TokenIL >= 0 )
  {
    v5 = v2 < 0x2000;
  }
  LOBYTE(v1) = v5;
  return v1;
}
