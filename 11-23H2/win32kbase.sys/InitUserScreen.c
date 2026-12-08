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
  _BOOL8 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int16 v11; // bx
  __int64 v12; // r8
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v14; // ebx
  _BOOL8 v15; // rdi
  bool v16; // di
  _BOOL8 v17; // rbx
  bool v18; // bl
  _BOOL8 v19; // rdi
  bool v20; // di
  _BOOL8 v21; // rbx
  bool v22; // bl
  _BOOL8 v23; // rdi
  bool v24; // di
  _BOOL8 v25; // rbx
  bool v26; // bl
  _BOOL8 v27; // rdi
  bool v28; // di
  _BOOL8 v29; // rbx
  bool v30; // bl
  _BOOL8 v31; // rsi
  bool v32; // si
  __int64 v33; // rbx
  __int128 v35; // [rsp+40h] [rbp-38h] BYREF
  __int64 v36; // [rsp+50h] [rbp-28h]
  char v37; // [rsp+80h] [rbp+8h] BYREF

  v35 = 0LL;
  v36 = 0LL;
  ProfileUserName = CreateProfileUserName((NSInstrumentation::CLeakTrackingAllocator *)&v35, a2);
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
      v9 = *(_QWORD *)(SGDGetSessionState() + 24);
      v10 = *(unsigned __int16 *)(v9 + 1248);
      *((_WORD *)gpsi + 3499) = v10;
      ++*((_WORD *)gpsi + 3507);
      v11 = *((_WORD *)gpsi + 3499);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v10, v12);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      *(_WORD *)(CurrentProcessWin32Process + 284) = v11;
      if ( (unsigned int)ApiSetEditionInitGlobalCursorSizes() )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v37);
        if ( (int)zzzUpdateUserScreen() < 0 )
        {
          v8 = 0;
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v37);
        }
        else
        {
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v37);
          ghrgnInv0 = (HRGN)CreateEmptyRgnPublic();
          v14 = ghrgnInv0 != 0LL ? v8 : 0;
          ghrgnInv1 = (HRGN)CreateEmptyRgnPublic();
          v15 = ghrgnInv1 != 0LL;
          ghrgnInv2 = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnInv2 )
          {
            v16 = v14 & v15;
          }
          else
          {
            v16 = 0;
          }
          ghrgnSPB1 = (HRGN)CreateEmptyRgnPublic();
          v17 = ghrgnSPB1 != 0LL;
          ghrgnSPB2 = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnSPB2 )
          {
            v18 = v16 && v17;
          }
          else
          {
            v18 = 0;
          }
          ghrgnSCR = (HRGN)CreateEmptyRgnPublic();
          v19 = ghrgnSCR != 0LL;
          ghrgnSW = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnSW )
          {
            v20 = v18 && v19;
          }
          else
          {
            v20 = 0;
          }
          ghrgnScrl1 = (HRGN)CreateEmptyRgnPublic();
          v21 = ghrgnScrl1 != 0LL;
          ghrgnScrl2 = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnScrl2 )
          {
            v22 = v20 && v21;
          }
          else
          {
            v22 = 0;
          }
          ghrgnScrlVis = (HRGN)CreateEmptyRgnPublic();
          v23 = ghrgnScrlVis != 0LL;
          ghrgnScrlSrc = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnScrlSrc )
          {
            v24 = v22 && v23;
          }
          else
          {
            v24 = 0;
          }
          ghrgnScrlDst = (HRGN)CreateEmptyRgnPublic();
          v25 = ghrgnScrlDst != 0LL;
          ghrgnScrlValid = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnScrlValid )
          {
            v26 = v24 && v25;
          }
          else
          {
            v26 = 0;
          }
          ghrgnInvalidSum = (HRGN)CreateEmptyRgnPublic();
          v27 = ghrgnInvalidSum != 0LL;
          ghrgnVisNew = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnVisNew )
          {
            v28 = v26 && v27;
          }
          else
          {
            v28 = 0;
          }
          ghrgnSWP1 = (HRGN)CreateEmptyRgnPublic();
          v29 = ghrgnSWP1 != 0LL;
          ghrgnValid = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnValid )
          {
            v30 = v28 && v29;
          }
          else
          {
            v30 = 0;
          }
          ghrgnValidSum = (HRGN)CreateEmptyRgnPublic();
          v31 = ghrgnValidSum != 0LL;
          ghrgnInvalid = (HRGN)CreateEmptyRgnPublic();
          if ( ghrgnInvalid )
          {
            v32 = v30 && v31;
          }
          else
          {
            v32 = 0;
          }
          ghrgnGDC = (HRGN)CreateEmptyRgnPublic();
          LOBYTE(v8) = v32 && ghrgnGDC != 0LL;
          GreLockVisRgn();
          v33 = 5LL;
          do
          {
            v8 = (CreateCacheDC(0LL, 0x802u, 0LL) != 0) & (unsigned __int8)v8;
            --v33;
          }
          while ( v33 );
          GreUnlockVisRgn();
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
    qword_1C028D558(&v35);
  }
  return v8;
}
