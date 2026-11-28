/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x180075EB0
 * Callers:
 *     SHCreateLocalServer @ 0x180075D50 (SHCreateLocalServer.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1803C392C (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1803C5584 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1803C567C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18051A14C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     GetTokenIL @ 0x180075F48 (GetTokenIL.c)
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
