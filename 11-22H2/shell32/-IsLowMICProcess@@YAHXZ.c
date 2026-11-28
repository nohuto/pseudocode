/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x1800BD994
 * Callers:
 *     SHCreateLocalServer @ 0x1800BD920 (SHCreateLocalServer.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1804444D4 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x180445FA4 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18044609C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B28F4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     GetTokenIL @ 0x1800BDA2C (GetTokenIL.c)
 */

__int64 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  unsigned int v2; // esi
  signed int TokenIL; // edi
  bool v4; // zf
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  v6 = 0;
  v2 = 0;
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v6);
    CloseHandle(TokenHandle);
    v2 = v6;
  }
  v4 = TokenIL == 0;
  if ( TokenIL >= 0 )
    v4 = v2 < 0x2000;
  LOBYTE(v1) = v4;
  return v1;
}
