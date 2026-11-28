/*
 * XREFs of ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180545C68
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun @ 0x1801B42D0 (SHELL32_CMountPoint_DoAutorun.c)
 *     ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x180545FA0 (-_AutorunPromptThreadProc@@YAKPEAX@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805734AC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180573768 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B7F0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18035C544 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x18035E1B0 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 */

void __fastcall CMountPoint::DoAutorun(unsigned __int16 *pszName, int a2)
{
  CAutoPlayParams *v4; // rax
  CAutoPlayParams *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  CMountPoint *v8; // [rsp+40h] [rbp+18h] BYREF
  CAutoPlayParams *v9; // [rsp+48h] [rbp+20h]

  if ( (int)CMountPoint::GetMountPoint(pszName, 1u, &v8) >= 0 )
  {
    v4 = (CAutoPlayParams *)operator new(0x68uLL);
    v9 = v4;
    v5 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *(_QWORD *)v4 = &CAutoPlayParams::`vftable';
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 11) = 0LL;
      *((_QWORD *)v4 + 12) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      if ( (int)CAutoPlayParams::Init(v4, v8, pszName, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
          CAutoPlayParams::PromptUser(v5, 83, 0LL);
        else
          CAutoPlayParams::DoAutorun(v5, v6, v7);
      }
      CAutoPlayParams::Release(v5);
    }
    CMountPoint::Release(v8);
  }
}
