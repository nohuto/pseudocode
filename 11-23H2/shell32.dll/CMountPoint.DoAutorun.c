/*
 * XREFs of ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callers:
 *     ?_AutorunPromptThreadProc@@YAKPEAX@Z
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     SHELL32_CMountPoint_DoAutorun
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?Release@CAutoPlayParams@@UEAAKXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 */

void __fastcall CMountPoint::DoAutorun(unsigned __int16 *pszName, int a2)
{
  CAutoPlayParams *v4; // rax
  CAutoPlayParams *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  CMountPoint *v8; // [rsp+40h] [rbp+18h] BYREF
  CAutoPlayParams *v9; // [rsp+48h] [rbp+20h]

  if ( (int)CMountPoint::GetMountPoint(pszName, 1, &v8) >= 0 )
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
        {
          CAutoPlayParams::PromptUser(v5, 83, 0LL);
        }
        else
        {
          CAutoPlayParams::DoAutorun(v5, v6, v7);
        }
      }
      CAutoPlayParams::Release(v5);
    }
    CMountPoint::Release(v8);
  }
}
