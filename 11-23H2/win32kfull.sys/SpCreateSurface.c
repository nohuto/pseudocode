/*
 * XREFs of ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0SURFREF@@QEAA@$$QEAV0@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall SpCreateSurface(__int64 a1, __int64 a2, struct tagSIZE *a3)
{
  Gre::Base *v6; // rcx
  unsigned int v7; // esi
  Gre::Base *v8; // rcx
  __int64 v9; // r8
  LONG cy; // eax
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  char v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  _DWORD v21[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  _BYTE v24[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-30h]
  __int128 v26; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-10h]
  int v28; // [rsp+F8h] [rbp-8h]
  _QWORD v29[12]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v30; // [rsp+198h] [rbp+98h] BYREF

  v30 = a2;
  if ( (!*(_DWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 32) + 8696LL) || !(unsigned int)GreDwmUseDeviceBitmaps(v6))
    && !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v30) )
  {
    v7 = 0;
LABEL_12:
    LODWORD(v17) = 0;
    LODWORD(v16) = 0;
    LODWORD(v15) = 1;
    LODWORD(v14) = 1;
    v21[1] = a3->cx;
    cy = a3->cy;
    LODWORD(v13) = 0;
    v18 = 0LL;
    v19 = 0;
    v20 = 0;
    v21[3] = 0;
    v23 = 2049LL;
    v21[0] = 6;
    v21[2] = cy;
    v22 = 0LL;
    if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v18, (__int64)v21, 0LL, 0LL, v13, 0LL, 0LL, v14, v15, v16, v17) )
    {
      SURFACE::hdev(v18, a2);
      v19 |= 1u;
      *(_DWORD *)(v18 + 112) |= 0x800u;
      EtwPhysicalSurfCreateEvent(*(_QWORD *)(v18 + 32), 0LL, 0LL, v7);
      v11 = v18;
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      if ( v11 )
      {
        *(_QWORD *)(a1 + 32) = v11;
        INC_SHARE_REF_CNT(v11);
      }
    }
    else
    {
      SURFREF::SURFREF((SURFREF *)a1);
    }
    SURFMEM::~SURFMEM((__int64)&v18);
    return a1;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v29);
  v29[10] = 0LL;
  v26 = 0LL;
  v29[9] = 0LL;
  v29[0] = 0LL;
  v28 = 1;
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    Gre::Base::Globals(v8);
    *(_QWORD *)&v26 = *(_QWORD *)(a2 + 48);
    v27 = a2;
    GreAcquireSemaphore(v26);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v26, 11LL);
  }
  CreateCompatibleSurface((SURFREF *)v24, a2, 6, 0LL, a3->cx, a3->cy, 1u, 0, 1, 1, 0, 0, 0, 0, 0, 0LL);
  if ( !v25 )
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v26);
    v7 = 1;
    goto LABEL_12;
  }
  LOBYTE(v9) = 5;
  HmgSetOwner(*(_QWORD *)(v25 + 32), 0LL, v9);
  GreMarkUndeletableBitmap(*(_QWORD *)(v25 + 32));
  SURFREF::SURFREF(a1, (__int64)v24);
  if ( v25 )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v26);
  return a1;
}
