/*
 * XREFs of NtUserGetWindowCompositionAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?GetWindowMinimizeAnimation@@YAJPEAUtagWND@@PEAW4CORNER_STYLE@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetProp
 *     _GetTopLevelWindow
 *     DwmSyncGetCompositionAttribute
 *     IsTopLevelOrLayeredChildWindow
 *     memmove
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowCompositionAttribute(__int64 a1, ULONG64 a2)
{
  __int64 v2; // rsi
  NTSTATUS WindowMinimizeAnimation; // r14d
  __int64 v4; // rbx
  ULONG v5; // r8d
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // r13d
  void *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const struct tagWND *v15; // r12
  LONG v16; // r13d
  _QWORD *v17; // rsi
  int v18; // edi
  int v19; // r12d
  __int64 Prop; // r11
  int v21; // eax
  _QWORD **v22; // r15
  bool v23; // zf
  _QWORD *v24; // rax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // edi
  struct tagTHREADINFO *v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // rcx
  bool v32; // sf
  __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rax
  int v37; // r13d
  __int64 v38; // r12
  __int64 v39; // rax
  unsigned __int32 v41; // edi
  struct tagTHREADINFO *v42; // rax
  int v43; // eax
  unsigned int v44; // edi
  int v45; // edi
  BOOL v46; // eax
  int v47; // edx
  bool v48; // al
  ULONG v49; // eax
  bool v50; // cf
  struct tagRECT *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  const struct tagWND *v54; // r8
  __int64 v55; // r9
  __int64 CurrentProcessWow64Process; // rax
  ULONG v57; // r8d
  LONG *v58; // rdi
  struct tagRECT Src; // [rsp+30h] [rbp-348h] BYREF
  __int64 v61; // [rsp+40h] [rbp-338h]
  __int64 v62; // [rsp+60h] [rbp-318h]
  void *v63[2]; // [rsp+68h] [rbp-310h]
  SIZE_T v64; // [rsp+78h] [rbp-300h]
  void *v65; // [rsp+80h] [rbp-2F8h]
  size_t Size; // [rsp+88h] [rbp-2F0h]
  __int64 v67[3]; // [rsp+98h] [rbp-2E0h] BYREF
  volatile void *Address[2]; // [rsp+B0h] [rbp-2C8h]
  SIZE_T Length; // [rsp+C0h] [rbp-2B8h]
  __int128 v70; // [rsp+E0h] [rbp-298h]
  __int128 v71; // [rsp+F0h] [rbp-288h]
  __m256i v72[2]; // [rsp+100h] [rbp-278h] BYREF
  __m256i v73; // [rsp+140h] [rbp-238h] BYREF
  __m256i v74; // [rsp+160h] [rbp-218h]
  _WORD v75[32]; // [rsp+180h] [rbp-1F8h] BYREF
  _WORD v76[32]; // [rsp+1C0h] [rbp-1B8h] BYREF
  _WORD v77[32]; // [rsp+200h] [rbp-178h] BYREF
  _WORD v78[32]; // [rsp+240h] [rbp-138h] BYREF
  _DWORD v79[16]; // [rsp+280h] [rbp-F8h] BYREF
  _DWORD v80[16]; // [rsp+2C0h] [rbp-B8h] BYREF
  _BYTE v81[56]; // [rsp+300h] [rbp-78h] BYREF
  LONG v82; // [rsp+338h] [rbp-40h]

  v2 = a1;
  v67[0] = a1;
  WindowMinimizeAnimation = STATUS_INVALID_PARAMETER;
  *(_OWORD *)v63 = 0LL;
  v64 = 0LL;
  v4 = 0LL;
  Size = 0LL;
  Src = 0LL;
  v61 = 0LL;
  if ( a2 + 24 < a2 || a2 + 24 > MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  *(_OWORD *)Address = *(_OWORD *)a2;
  Length = *(_QWORD *)(a2 + 16);
  *(_OWORD *)v63 = *(_OWORD *)Address;
  v64 = Length;
  if ( PsGetCurrentProcessWow64Process(MmUserProbeAddress) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 4;
  }
  ProbeForWrite(Address[1], (unsigned int)Length, v5);
  v8 = (int)v63[0];
  if ( (unsigned int)(LODWORD(v63[0]) - 1) <= 0x1F )
  {
    v7 = 0x1C0000000uLL;
    Size = qword_1C031CAD8[2 * SLODWORD(Address[0])];
    v2 = a1;
    if ( (unsigned int)Length < Size )
    {
      WindowMinimizeAnimation = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      WindowMinimizeAnimation = 0;
    }
  }
  if ( WindowMinimizeAnimation < 0 )
  {
    goto LABEL_100;
  }
  v9 = 0LL;
  v65 = 0LL;
  EnterSharedCrit(v7, v6);
  v10 = ValidateHwnd(v2);
  v15 = (const struct tagWND *)v10;
  v62 = v10;
  if ( !v10 )
  {
    goto LABEL_99;
  }
  if ( LODWORD(v63[0]) == 18 )
  {
    v16 = 0;
    memset(v72, 0, sizeof(v72));
    v17 = (_QWORD *)v10;
    v18 = 0;
    while ( 1 )
    {
      v19 = 0;
      Prop = 0LL;
      v21 = 0;
      v22 = (_QWORD **)(v17 + 13);
      v12 = v17[13];
      if ( v12 )
      {
        v14 = 0LL;
        v11 = v17[3];
        if ( v11 )
        {
          v13 = *(_QWORD *)(v11 + 8);
          if ( v13 )
          {
            v14 = *(_QWORD *)(v13 + 24);
          }
        }
        v23 = v12 == v14;
        v12 = 1LL;
        if ( v23 )
        {
          v21 = 1;
        }
      }
      if ( v21 )
      {
        goto LABEL_33;
      }
      if ( (*(_BYTE *)(v17[5] + 26LL) & 8) == 0 )
      {
        goto LABEL_35;
      }
      v24 = v17;
      do
      {
        v25 = 0;
        v11 = v24[13];
        if ( v11 )
        {
          v14 = 0LL;
          v12 = v24[3];
          if ( v12 )
          {
            v13 = *(_QWORD *)(v12 + 8);
            if ( v13 )
            {
              v14 = *(_QWORD *)(v13 + 24);
            }
          }
          if ( v11 == v14 )
          {
            v25 = 1;
          }
        }
        if ( v25 )
        {
          break;
        }
        v24 = (_QWORD *)v24[13];
      }
      while ( v11 );
      if ( v24 )
      {
LABEL_33:
        v26 = 1;
      }
      else
      {
LABEL_35:
        v26 = 0;
      }
      if ( v26 )
      {
        v19 = 1;
        Prop = GetProp((__int64)v17, atomDWMProp, 1u);
      }
      if ( Prop )
      {
        v72[0] = *(__m256i *)Prop;
        v72[1] = *(__m256i *)(Prop + 32);
        v30 = v72[0].m256i_i32[0];
      }
      else
      {
        v27 = v18 & 0xFFFF0000;
        memset((char *)v72[0].m256i_i64 + 4, 0, 28);
        v70 = 0LL;
        v72[1].m256i_i64[0] = 0LL;
        v28 = (struct tagTHREADINFO *)v17[2];
        if ( !v28 )
        {
          v28 = PtiCurrentShared();
        }
        v29 = (*((_QWORD *)v28 + 82) & 0x200000LL) != 0 ? 0x40000 : 0;
        v30 = v29 | v27 & 0xFFF9FFFF;
        v72[1].m256i_i32[2] = g_defaultFrameStyle;
        *(__int64 *)((char *)&v72[1].m256i_i64[1] + 4) = 0LL;
        *(__int64 *)((char *)&v72[1].m256i_i64[2] + 4) = 0LL;
      }
      v18 = v30 & 0x7FFFF;
      v72[0].m256i_i32[0] = v18;
      if ( v19 )
      {
        v12 = 0LL;
        if ( (v18 & 0x400) != 0 || (v18 & 0x2000) != 0 )
        {
          v12 = 1LL;
        }
        v16 = v12 | 2;
        if ( (v18 & 0x800) == 0 )
        {
          v16 = v12;
        }
        if ( v16 )
        {
          break;
        }
      }
      v17 = *v22;
      if ( !*v22 )
      {
        goto LABEL_46;
      }
    }
    if ( v17 != (_QWORD *)v62 )
    {
      v16 |= 4u;
    }
LABEL_46:
    Src.left = v16;
    v9 = 0LL;
    v8 = (int)v63[0];
    goto LABEL_47;
  }
  if ( LODWORD(v63[0]) != 21 )
  {
    v11 = 0LL;
    v34 = *(_QWORD *)(v10 + 104);
    v35 = v10 + 24;
    if ( v34 )
    {
      v12 = 0LL;
      if ( *(_QWORD *)v35 )
      {
        v36 = *(_QWORD *)(*(_QWORD *)v35 + 8LL);
        if ( v36 )
        {
          v12 = *(_QWORD *)(v36 + 24);
        }
      }
      if ( v34 == v12 )
      {
        v11 = 1LL;
      }
    }
    if ( (_DWORD)v11 || LODWORD(v63[0]) == 20 && (unsigned int)IsTopLevelOrLayeredChildWindow((__int64)v15) )
    {
      switch ( LODWORD(v63[0]) )
      {
        case 1:
          memset_0(&v73, 0, 0x40uLL);
          v37 = 0;
          v38 = 0LL;
          v11 = 0LL;
          if ( v34 )
          {
            v12 = 0LL;
            if ( *(_QWORD *)v35 )
            {
              v39 = *(_QWORD *)(*(_QWORD *)v35 + 8LL);
              if ( v39 )
              {
                v12 = *(_QWORD *)(v39 + 24);
              }
            }
            if ( v34 == v12 )
            {
              v11 = 1LL;
            }
          }
          if ( (_DWORD)v11 || (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 26LL) & 8) != 0 && GetTopLevelWindow(v62) )
          {
            v38 = GetProp(v62, atomDWMProp, 1u);
            v37 = 1;
          }
          if ( v38 )
          {
            v73 = *(__m256i *)v38;
            v74 = *(__m256i *)(v38 + 32);
            v44 = v73.m256i_i32[0];
          }
          else
          {
            v41 = v73.m256i_i32[0] & 0xFFFF0000;
            v71 = 0LL;
            *(_OWORD *)&v73.m256i_u64[1] = 0LL;
            v74.m256i_i64[0] = 0LL;
            v42 = *(struct tagTHREADINFO **)(v62 + 16);
            if ( !v42 )
            {
              v42 = PtiCurrentShared();
            }
            if ( (*((_QWORD *)v42 + 82) & 0x200000LL) != 0 )
            {
              v43 = 0x40000;
            }
            else
            {
              v43 = 0;
            }
            v44 = v43 | v41 & 0xFFF9FFFF;
            v74.m256i_i32[2] = g_defaultFrameStyle;
            *(__int64 *)((char *)&v74.m256i_i64[1] + 4) = 0LL;
            *(__int64 *)((char *)&v74.m256i_i64[2] + 4) = 0LL;
          }
          v45 = v44 & 0x7FFFF;
          v73.m256i_i32[0] = v45;
          if ( v37 )
          {
            v46 = 0;
            v12 = *(_QWORD *)(v62 + 40);
            v47 = *(_DWORD *)(v12 + 24);
            if ( (v47 & 0x80000) != 0 )
            {
              v50 = (v47 & 0x20000000) != 0;
              v11 = 1LL;
              v46 = !v50;
            }
            else
            {
              v11 = 1LL;
            }
            if ( !v46 && (v45 & 1) == 0 )
            {
              if ( v73.m256i_i32[1] )
              {
                if ( v73.m256i_i32[1] == 2 )
                {
                  LODWORD(v9) = 1;
                }
              }
              else
              {
                v12 = *(unsigned __int8 *)(v12 + 30);
                v48 = (v12 & 0xC0) != 0xC0;
                LOBYTE(v12) = ~((unsigned __int8)v12 >> 2);
                if ( ((unsigned __int8)v12 & v48 & 1) == 0 )
                {
                  LODWORD(v9) = 1;
                }
              }
            }
          }
          Src.left = (int)v9;
          v9 = 0LL;
          v8 = (int)v63[0];
          break;
        case 0x14:
          memset_0(v75, 0, sizeof(v75));
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v75)
            && (v75[0] & 0x1000) != 0 )
          {
            Src.left = 1;
          }
          break;
        case 0x17:
          memset_0(v76, 0, sizeof(v76));
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v76)
            && (v76[0] & 0x2000) != 0 )
          {
            Src.left = 1;
          }
          break;
        case 0x18:
          memset_0(v77, 0, sizeof(v77));
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v77)
            && (v77[0] & 0x4000) != 0 )
          {
            Src.left = 1;
          }
          break;
        case 0x19:
          memset_0(v78, 0, sizeof(v78));
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v78)
            && (v78[0] & 0x8000) != 0 )
          {
            Src.left = 1;
          }
          break;
        case 0x1A:
          memset_0(v79, 0, sizeof(v79));
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v79)
            && (v79[0] & 0x10000) != 0 )
          {
            Src.left = 1;
          }
          break;
        case 0x1B:
          WindowMinimizeAnimation = GetWindowMinimizeAnimation(v15, (enum CORNER_STYLE *)&Src);
          break;
        case 0x1D:
          memset_0(v80, 0, sizeof(v80));
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v80)
            && (v80[0] & 0x20000) != 0 )
          {
            Src.left = 1;
          }
          break;
        case 0x1E:
          memset_0(v81, 0, 0x40uLL);
          if ( (unsigned int)_GetWindowCompositionInfo(v15, (struct WINDOWCOMPOSITIONINFO *)v81) )
          {
            Src.left = v82;
          }
          break;
        default:
          if ( (unsigned int)(LODWORD(v63[0]) - 31) <= 1 )
          {
            WindowMinimizeAnimation = STATUS_INVALID_PARAMETER;
            goto LABEL_49;
          }
          if ( !(unsigned int)IsWindowDesktopComposed((__int64)v15) )
          {
            WindowMinimizeAnimation = STATUS_INVALID_HANDLE;
          }
          break;
      }
      goto LABEL_47;
    }
LABEL_99:
    WindowMinimizeAnimation = STATUS_INVALID_HANDLE;
    goto LABEL_49;
  }
  Src.left = (*(_DWORD *)(v10 + 320) >> 11) & 1;
LABEL_47:
  if ( WindowMinimizeAnimation >= 0 )
  {
    v9 = (void *)ReferenceDwmApiPort(v12);
    v65 = v9;
  }
LABEL_49:
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  if ( WindowMinimizeAnimation >= 0 && v8 != 18 && v8 != 1 )
  {
    switch ( v8 )
    {
      case 5:
        WindowMinimizeAnimation = DwmSyncGetCompositionAttribute(v9, a1, 5, &Src);
        v9 = 0LL;
        break;
      case 8:
        EnterSharedCrit(v31, 0x1C0000000uLL);
        v51 = (struct tagRECT *)ValidateHwnd(a1);
        if ( v51 )
        {
          Src = *WindowMargins::GetPhysicalFrameBounds((WindowMargins *)v67, v51, v54);
          WindowMinimizeAnimation = 0;
        }
        else
        {
          WindowMinimizeAnimation = STATUS_INVALID_HANDLE;
        }
        UserSessionSwitchLeaveCrit(v53, v52, v54, v55);
        break;
      case 12:
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v31);
        v57 = 4;
        if ( CurrentProcessWow64Process )
        {
          v57 = 1;
        }
        v58 = (LONG *)v63[1];
        ProbeForRead(v63[1], 4uLL, v57);
        Src.left = *v58;
        WindowMinimizeAnimation = DwmSyncGetCompositionAttribute(v9, a1, 12, &Src);
        v9 = 0LL;
        break;
      case 20:
      case 21:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 29:
      case 30:
        break;
      default:
        WindowMinimizeAnimation = STATUS_INVALID_PARAMETER;
        break;
    }
  }
  DereferenceDwmApiPort((__int64)v9);
  if ( WindowMinimizeAnimation < 0 )
  {
LABEL_100:
    v49 = RtlNtStatusToDosError(WindowMinimizeAnimation);
    UserSetLastError(v49);
    v32 = WindowMinimizeAnimation < 0;
    goto LABEL_53;
  }
  memmove(v63[1], &Src, Size);
  v32 = WindowMinimizeAnimation < 0;
LABEL_53:
  LOBYTE(v4) = !v32;
  return v4;
}
