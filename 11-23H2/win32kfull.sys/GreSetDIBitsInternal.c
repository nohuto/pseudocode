/*
 * XREFs of ?GreSetDIBitsInternal@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 * Callers:
 *     ?GreCreateDIBitmapComp@@YAPEAUHBITMAP__@@PEAUHDC__@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     GreSetDIBits
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSetDIBitsInternal(
        Gre::Base *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int *a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v10; // r12d
  __int64 v11; // r15
  int v12; // r13d
  int v15; // ebp
  struct Gre::Base::SESSION_GLOBALS *v16; // rsi
  HDC CompatibleDC; // rbx
  int v18; // r12d
  __int64 v19; // rsi
  _BYTE v21[32]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-88h]
  _QWORD v23[4]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v24[88]; // [rsp+D0h] [rbp-58h] BYREF
  int v27; // [rsp+158h] [rbp+30h]

  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  if ( a6 && (*a6 < 0x28 || a6[4] - 4 > 1) )
  {
    v15 = a6[2];
    v27 = a6[1];
    if ( v15 < 0 )
    {
      v15 = -v15;
    }
    v16 = Gre::Base::Globals(a1);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v16 + 10));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v16 + 10));
    SURFREF::SURFREF((SURFREF *)v21, a2, v16);
    if ( v22 && (*(_DWORD *)(v22 + 112) & 0x4000000) != 0 )
    {
      if ( *(_DWORD *)(v22 + 168) )
      {
        CompatibleDC = *(HDC *)(v22 + 160);
      }
      else
      {
        CompatibleDC = 0LL;
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v16 + 10));
      GreReleaseSemaphoreInternal(*((_QWORD *)v16 + 10));
      if ( CompatibleDC || (CompatibleDC = (HDC)GreCreateCompatibleDC((__int64)a1), v12 = 1, CompatibleDC) )
      {
        v18 = 1;
        if ( a1 && a1 != (Gre::Base *)CompatibleDC )
        {
          DCOBJ::DCOBJ((DCOBJ *)v23, (__int64)a1, v16);
          if ( v23[0] )
          {
            v11 = GreSelectPalette((__int64)CompatibleDC, *(_QWORD *)(v23[0] + 80LL), 1LL);
          }
          else
          {
            EngSetLastError(6u);
            v18 = 0;
          }
          if ( v23[0] )
          {
            XDCOBJ::vUnlockFast((XDCOBJ *)v23);
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
          if ( !v18 )
          {
            goto LABEL_25;
          }
        }
        v19 = GreSelectBitmap((__int64)CompatibleDC, a2);
        if ( v19 )
        {
          v10 = GreSetDIBitsToDeviceInternalImpl(
                  (__int64)CompatibleDC,
                  0,
                  0,
                  v27,
                  v15,
                  0,
                  0,
                  0,
                  a4,
                  a5,
                  a6,
                  a7,
                  a8,
                  0,
                  a9);
          if ( v11 )
          {
            GreSelectPalette((__int64)CompatibleDC, v11, 1LL);
          }
          GreSelectBitmap((__int64)CompatibleDC, v19);
        }
        else
        {
LABEL_25:
          v10 = 0;
        }
        if ( v12 )
        {
          GrepDeleteDC((__int64)CompatibleDC, 0x400000LL);
        }
      }
    }
    else
    {
      EngSetLastError(6u);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v16 + 10));
      GreReleaseSemaphoreInternal(*((_QWORD *)v16 + 10));
    }
    if ( v22 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v21);
  }
  else
  {
    EngSetLastError(0x57u);
  }
  return v10;
}
