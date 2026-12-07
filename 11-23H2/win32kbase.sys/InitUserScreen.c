/*
 * XREFs of InitUserScreen
 * Callers:
 *     InitVideo
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CreateCachedMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionInitGlobalCursorSizes
 *     CreateCacheDC
 *     CreateEmptyRgnPublic
 *     CreateProfileUserName
 *     GreCreateCompatibleDC
 *     GreCreateDisplayDC
 *     GreGetSystemFont
 *     GreLockVisRgn
 *     GreMarkDCUnreadable
 *     GreSetDCOwnerEx
 *     GreUnlockVisRgn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxODI_ColorInit
 */

__int64 __fastcall InitUserScreen(__int64 a1, unsigned __int64 a2)
{
  UNICODE_STRING *ProfileUserName; // rbp
  char v3; // dl
  _DWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  bool v7; // bl
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int16 v12; // bx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v15; // ebx
  bool v16; // di
  char v17; // di
  bool v18; // bl
  char v19; // bl
  bool v20; // di
  char v21; // di
  bool v22; // bl
  char v23; // bl
  bool v24; // di
  char v25; // di
  bool v26; // bl
  char v27; // bl
  bool v28; // di
  char v29; // di
  bool v30; // bl
  char v31; // bl
  bool v32; // si
  char v33; // si
  __int64 v34; // rbx
  __int128 v36; // [rsp+40h] [rbp-38h] BYREF
  __int64 v37; // [rsp+50h] [rbp-28h]
  char v38; // [rsp+80h] [rbp+8h] BYREF

  v36 = 0LL;
  v37 = 0LL;
  ProfileUserName = CreateProfileUserName((NSInstrumentation::CLeakTrackingAllocator *)&v36, a2);
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xBu,
      &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
  }
  v4 = gpsi;
  *((_DWORD *)gpsi + 1275) = 1;
  v4[1301] = 1;
  *((_QWORD *)v4 + 640) = GreGetSystemFont(1LL);
  *((_QWORD *)v4 + 653) = GreGetSystemFont(0LL);
  *((_QWORD *)gpDispInfo + 7) = GreCreateDisplayDC(*((HDEV *)gpDispInfo + 5), 0, 0);
  v5 = *((_QWORD *)gpDispInfo + 7);
  if ( !v5 )
  {
    goto LABEL_48;
  }
  if ( qword_1C028CEB0 )
  {
    qword_1C028CEB0(v5, *((_QWORD *)v4 + 640));
  }
  GreSetDCOwnerEx(*((struct HOBJ__ **)gpDispInfo + 7), 0, 0, 0);
  *((_QWORD *)gpDispInfo + 8) = GreCreateCompatibleDC(*((struct HOBJ__ **)gpDispInfo + 7));
  v6 = *((_QWORD *)gpDispInfo + 8);
  if ( !v6 )
  {
    goto LABEL_48;
  }
  if ( qword_1C028CEB0 )
  {
    qword_1C028CEB0(v6, *((_QWORD *)v4 + 640));
  }
  GreSetDCOwnerEx(*((struct HOBJ__ **)gpDispInfo + 8), 0, 0, 0);
  ghdcMem = (HDC)GreCreateCompatibleDC(*((struct HOBJ__ **)gpDispInfo + 7));
  v7 = ghdcMem != 0LL;
  ghdcMem2 = (HDC)GreCreateCompatibleDC(*((struct HOBJ__ **)gpDispInfo + 7));
  v8 = v7 && ghdcMem2 != 0LL;
  if ( v8 )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)ghdcMem, 0, 0, 0);
    GreSetDCOwnerEx((struct HOBJ__ *)ghdcMem2, 0, 0, 0);
    if ( CreateCachedMonitor() )
    {
      v10 = *(_QWORD *)(SGDGetSessionState(v9) + 24);
      v11 = *(unsigned __int16 *)(v10 + 1248);
      *((_WORD *)gpsi + 3499) = v11;
      ++*((_WORD *)gpsi + 3507);
      v12 = *((_WORD *)gpsi + 3499);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v11, v13);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      *(_WORD *)(CurrentProcessWin32Process + 284) = v12;
      if ( (unsigned int)ApiSetEditionInitGlobalCursorSizes() )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v38);
        if ( (int)zzzUpdateUserScreen() < 0 )
        {
          v8 = 0;
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v38);
        }
        else
        {
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v38);
          ghrgnInv0 = (HRGN)CreateEmptyRgnPublic();
          v15 = ghrgnInv0 != 0LL ? v8 : 0;
          ghrgnInv1 = (HRGN)CreateEmptyRgnPublic();
          v16 = ghrgnInv1 != 0LL;
          ghrgnInv2 = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnInv2 )
          {
            v17 = v15 & v16;
          }
          else
          {
            v17 = 0;
          }
          ghrgnSPB1 = (HRGN)CreateEmptyRgnPublic();
          v18 = ghrgnSPB1 != 0LL;
          ghrgnSPB2 = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnSPB2 )
          {
            v19 = v17 & v18;
          }
          else
          {
            v19 = 0;
          }
          ghrgnSCR = (HRGN)CreateEmptyRgnPublic();
          v20 = ghrgnSCR != 0LL;
          ghrgnSW = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnSW )
          {
            v21 = v19 & v20;
          }
          else
          {
            v21 = 0;
          }
          ghrgnScrl1 = (HRGN)CreateEmptyRgnPublic();
          v22 = ghrgnScrl1 != 0LL;
          ghrgnScrl2 = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnScrl2 )
          {
            v23 = v21 & v22;
          }
          else
          {
            v23 = 0;
          }
          ghrgnScrlVis = (HRGN)CreateEmptyRgnPublic();
          v24 = ghrgnScrlVis != 0LL;
          ghrgnScrlSrc = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnScrlSrc )
          {
            v25 = v23 & v24;
          }
          else
          {
            v25 = 0;
          }
          ghrgnScrlDst = (HRGN)CreateEmptyRgnPublic();
          v26 = ghrgnScrlDst != 0LL;
          ghrgnScrlValid = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnScrlValid )
          {
            v27 = v25 & v26;
          }
          else
          {
            v27 = 0;
          }
          ghrgnInvalidSum = (HRGN)CreateEmptyRgnPublic();
          v28 = ghrgnInvalidSum != 0LL;
          ghrgnVisNew = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnVisNew )
          {
            v29 = v27 & v28;
          }
          else
          {
            v29 = 0;
          }
          ghrgnSWP1 = (HRGN)CreateEmptyRgnPublic();
          v30 = ghrgnSWP1 != 0LL;
          ghrgnValid = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnValid )
          {
            v31 = v29 & v30;
          }
          else
          {
            v31 = 0;
          }
          ghrgnValidSum = (HRGN)CreateEmptyRgnPublic();
          v32 = ghrgnValidSum != 0LL;
          ghrgnInvalid = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnInvalid )
          {
            v33 = v31 & v32;
          }
          else
          {
            v33 = 0;
          }
          ghrgnGDC = (HRGN)CreateEmptyRgnPublic();
          LOBYTE(v8) = v33 & (ghrgnGDC != 0LL);
          GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
          v34 = 5LL;
          do
          {
            v8 = (CreateCacheDC(0LL, 0x802u, 0LL) != 0) & (unsigned __int8)v8;
            --v34;
          }
          while ( v34 );
          GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
          if ( v8 )
          {
            GreMarkDCUnreadable(*((struct HOBJ__ **)gpDispInfo + 7));
            *((_DWORD *)gpsi + 496) = 0;
            *((_DWORD *)gpsi + 541) = InitSafeBootMode;
            *((_DWORD *)gpsi + 547) = 0;
            xxxODI_ColorInit(ProfileUserName);
            if ( qword_1C028DF28 )
            {
              if ( (int)qword_1C028DF28() >= 0 && qword_1C028DF30 )
              {
                qword_1C028DF30();
              }
            }
          }
        }
        goto LABEL_44;
      }
    }
LABEL_48:
    v8 = 0;
  }
LABEL_44:
  if ( ProfileUserName && qword_1C028D558 )
  {
    qword_1C028D558(&v36);
  }
  return v8;
}
