/*
 * XREFs of xxxInternalToUnicode
 * Callers:
 *     xxxToUnicodeEx
 * Callees:
 *     ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIH@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionClientCharToWchar
 *     ApiSetEditionMessageBeep
 *     GetModifierBits
 *     HKLtoPKL
 *     InternalVkKeyScanEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_hD
 *     WPP_RECORDER_AND_TRACE_SF_hDhD
 */

__int64 __fastcall xxxInternalToUnicode(
        unsigned int a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        char a6,
        int *a7,
        __int64 a8)
{
  __int64 v11; // rbx
  __int64 *ThreadWin32Thread; // rax
  int *v13; // r12
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r15
  int v18; // r13d
  int v19; // ebx
  __int64 result; // rax
  __int64 v21; // rbp
  int ModifierBits; // r14d
  char v23; // di
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // rbx
  unsigned __int8 v27; // r9
  _BYTE *v28; // rcx
  unsigned __int8 **v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rbp
  struct tagKL *v33; // r14
  struct DEADKEY *v34; // rdx
  unsigned __int16 v35; // ax
  char v36; // bl
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned __int16 v43; // ax
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned __int16 v46; // si
  unsigned int v47; // eax
  __int64 v48; // rcx
  unsigned __int16 v49; // bx
  __int64 v50; // rcx
  __int64 v51; // rdi
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  char v58; // dl
  char v59; // dl
  int v60; // ebp
  signed int v61; // ebp
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rax
  WPP_TRACE_CONTROL_BLOCK *v68; // rcx
  char v69; // r15
  __int64 v70; // rbx
  __int64 v71; // rcx
  char v72; // bl
  char v73; // bp
  char v74; // al
  unsigned __int16 v75; // dx
  char *v76; // rcx
  char v77; // al
  char v78; // dl
  int v79; // ebp
  int v80; // ebx
  unsigned __int16 *v81; // rsi
  unsigned __int16 v82; // dx
  int v83; // eax
  int v84; // [rsp+20h] [rbp-88h]
  int v85; // [rsp+28h] [rbp-80h]
  int v86; // [rsp+38h] [rbp-70h]
  __int64 v87; // [rsp+40h] [rbp-68h]
  int v88; // [rsp+40h] [rbp-68h]
  struct tagKL *v89; // [rsp+60h] [rbp-48h]
  __int64 v90; // [rsp+68h] [rbp-40h]

  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v11 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v11 = *ThreadWin32Thread;
  }
  v13 = a7;
  v14 = a2 & 0x8000;
  *a7 = v14;
  if ( (_BYTE)a1 == 0xFF )
  {
    return 0LL;
  }
  if ( a8 || (v16 = *(_QWORD *)(v11 + 448), (v89 = (struct tagKL *)v16) == 0LL) )
  {
    v15 = HKLtoPKL(v11, a8);
    v89 = (struct tagKL *)v15;
    v16 = v15;
    if ( !v15 )
    {
      return 0LL;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 32LL);
  }
  else
  {
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 48) + 32LL);
  }
  v18 = a2 & 0x1FF;
  v90 = v17;
  if ( v14 )
  {
    if ( a1 != 18 )
    {
      v39 = *(unsigned __int16 *)(SGDGetUserSessionState(18LL) + 14164);
      if ( a1 == (_DWORD)v39 )
      {
        *(_WORD *)(SGDGetUserSessionState(v39) + 14164) = 0;
      }
      goto LABEL_10;
    }
    if ( !*(_WORD *)(SGDGetUserSessionState(18LL) + 14162) )
    {
      if ( *(_BYTE *)(SGDGetUserSessionState(v40) + 14166) )
      {
        *(_BYTE *)(SGDGetUserSessionState(v41) + 14166) = 0;
      }
      goto LABEL_10;
    }
    if ( *(_BYTE *)(SGDGetUserSessionState(v40) + 14166) != 3 )
    {
      if ( *(_BYTE *)(SGDGetUserSessionState(v42) + 14166) || (*(_DWORD *)(v11 + 496) & 8) == 0 )
      {
        if ( *(_BYTE *)(SGDGetUserSessionState(v42) + 14166) )
        {
          v46 = *(_WORD *)(v16 + 72);
        }
        else
        {
          v46 = NlsOemCodePage;
        }
        v47 = v46;
        if ( (unsigned __int16)(v46 - 932) <= 0x12u
          && (v45 = 393233LL, LOWORD(v47) = v46 - 932, _bittest((const int *)&v45, v47)) )
        {
          v48 = *(unsigned __int16 *)(SGDGetUserSessionState(393233LL) + 14162);
          if ( (v48 & 0xFF00) != 0 )
          {
            v49 = *(_WORD *)(SGDGetUserSessionState(v48) + 14162);
            v51 = (unsigned __int16)(HIBYTE(v49) | (*(unsigned __int8 *)(SGDGetUserSessionState(v50) + 14162) << 8));
            *(_WORD *)(SGDGetUserSessionState(v52) + 14162) = v51;
          }
          else
          {
            v53 = *(unsigned __int16 *)(SGDGetUserSessionState(v48) + 14162);
            if ( v46 != 932 || (unsigned __int16)(v53 - 161) > 0x3Eu )
            {
              LOWORD(v53) = v53 - 128;
              if ( (unsigned __int16)v53 <= 0x7Fu )
              {
                v46 = 1252;
              }
            }
          }
        }
        else
        {
          *(_BYTE *)(SGDGetUserSessionState(v45) + 14163) = 0;
        }
        v54 = SGDGetUserSessionState(v53);
        v43 = ApiSetEditionClientCharToWchar(v46, *(_WORD *)(v54 + 14162));
        goto LABEL_89;
      }
      *a7 |= 0x4000000u;
    }
    v43 = *(_WORD *)(SGDGetUserSessionState(v42) + 14162);
LABEL_89:
    *a4 = v43;
    *(_WORD *)(SGDGetUserSessionState(v44) + 14164) = 0;
    *(_BYTE *)(SGDGetUserSessionState(v55) + 14166) = 0;
    *(_WORD *)(SGDGetUserSessionState(v56) + 14162) = 0;
    result = 1LL;
    gfInNumpadHexInput &= ~2u;
    return result;
  }
LABEL_10:
  v19 = *a7;
  if ( (*a7 & 0x8000) != 0 && (a6 & 2) == 0 )
  {
    return 0LL;
  }
  v21 = a3;
  ModifierBits = (unsigned __int16)GetModifierBits(*(unsigned __int8 ***)v17, a3);
  v23 = 1;
  if ( (v19 & 0x8000) == 0 )
  {
    v24 = (ModifierBits & 0xFFFFFFF7) - 4;
    if ( (unsigned int)v24 <= 1 )
    {
      v36 = 0;
      if ( (a6 & 1) != 0 )
      {
LABEL_49:
        *(_WORD *)(SGDGetUserSessionState(v24) + 14164) = 0;
        *(_BYTE *)(SGDGetUserSessionState(v37) + 14166) = 0;
        *(_WORD *)(SGDGetUserSessionState(v38) + 14162) = 0;
        LOWORD(ModifierBits) = ModifierBits & 0xFFFB;
        gfInNumpadHexInput &= ~2u;
        goto LABEL_15;
      }
      if ( !gfEnableHexNumpad )
      {
        goto LABEL_47;
      }
      if ( v18 == 83 )
      {
        if ( (gfInNumpadHexInput & 2) != 0 )
        {
          goto LABEL_49;
        }
        *(_BYTE *)(SGDGetUserSessionState(v24) + 14166) = 2;
        gfInNumpadHexInput |= 2u;
        v57 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v58 = 0;
        }
        if ( !v58 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_139;
        }
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v58,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          7u,
          0x12u,
          (GUID *)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids);
      }
      else
      {
        if ( v18 != 78 )
        {
LABEL_47:
          if ( (unsigned int)(v18 - 71) <= 0xB )
          {
            v24 = (unsigned int)(v18 - 71);
            v60 = aVkNumpad[v24];
            if ( v60 == 255 )
            {
              goto LABEL_70;
            }
            v61 = v60 - 96;
          }
          else
          {
            if ( (gfInNumpadHexInput & 2) == 0 )
            {
              goto LABEL_49;
            }
            if ( a1 < 0x41 )
            {
              if ( a1 - 48 > 9 )
              {
                goto LABEL_49;
              }
              v61 = a1 - 48;
            }
            else
            {
              if ( a1 > 0x46 )
              {
                goto LABEL_49;
              }
              v61 = a1 - 55;
            }
          }
          if ( v61 < 0 )
          {
LABEL_70:
            v21 = a3;
            goto LABEL_49;
          }
          v62 = *(unsigned __int16 *)(SGDGetUserSessionState(v24) + 14164);
          if ( (_DWORD)v62 == a1 )
          {
            return 0LL;
          }
          v63 = SGDGetUserSessionState(v62);
          if ( *(_BYTE *)(v63 + 14166) == 2 || *(_BYTE *)(v63 + 14166) == 3 )
          {
            v68 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              v36 = 1;
            }
            v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v88 = *(unsigned __int16 *)(SGDGetUserSessionState(WPP_GLOBAL_Control) + 14162);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v36,
                v69,
                gBaseLog,
                4u,
                7u,
                0x14u,
                (GUID *)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids,
                v88);
            }
            v70 = (unsigned __int16)(v61 + 16 * *(_WORD *)(SGDGetUserSessionState(v68) + 14162));
            *(_WORD *)(SGDGetUserSessionState(v71) + 14162) = v70;
            v57 = WPP_GLOBAL_Control;
            v72 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v73 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v72 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v87) = *(unsigned __int16 *)(SGDGetUserSessionState(WPP_GLOBAL_Control) + 14162);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v72,
                v73,
                gBaseLog,
                4u,
                7u,
                0x15u,
                (GUID *)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids,
                v87);
            }
            v13 = a7;
            v17 = v90;
          }
          else
          {
            v64 = (unsigned __int16)(v61
                                   + 10
                                   * *(_WORD *)(SGDGetUserSessionState((unsigned int)*(unsigned __int8 *)(v63 + 14166) - 2)
                                              + 14162));
            *(_WORD *)(SGDGetUserSessionState(v65) + 14162) = v64;
            v67 = SGDGetUserSessionState(v66);
            v57 = 0LL;
            if ( !*(_WORD *)(v67 + 14162) && !v61 )
            {
              *(_BYTE *)(SGDGetUserSessionState(0LL) + 14166) = 1;
            }
          }
          v21 = a3;
LABEL_139:
          *(_WORD *)(SGDGetUserSessionState(v57) + 14164) = a1;
          goto LABEL_15;
        }
        if ( (gfInNumpadHexInput & 2) != 0 )
        {
          goto LABEL_49;
        }
        *(_BYTE *)(SGDGetUserSessionState(v24) + 14166) = 3;
        gfInNumpadHexInput |= 2u;
        v57 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v59 = 0;
        }
        if ( !v59 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_139;
        }
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v59,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          7u,
          0x13u,
          (GUID *)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids);
      }
      v13 = a7;
      goto LABEL_139;
    }
  }
LABEL_15:
  if ( a1 == 8 && (*(_DWORD *)(v17 + 80) & 4) != 0 )
  {
    v74 = *(_BYTE *)(v21 + 40);
    if ( (v74 & 1) != 0 )
    {
      v35 = 8206;
      goto LABEL_43;
    }
    if ( (v74 & 4) != 0 )
    {
      v35 = 8207;
      goto LABEL_43;
    }
  }
  else if ( (_WORD)a1 == 231 && !(_BYTE)v18 )
  {
    *a4 = *((_WORD *)gptiCurrent + 445);
    return 1LL;
  }
  v25 = *(_QWORD *)(v17 + 8);
  if ( !v25 )
  {
    return 0LL;
  }
LABEL_20:
  v26 = *(char **)v25;
  if ( !*(_QWORD *)v25 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( !*v26 )
    {
      v25 += 16LL;
      goto LABEL_20;
    }
    if ( *v26 == (_BYTE)a1 )
    {
      break;
    }
    v26 += *(unsigned __int8 *)(v25 + 9);
  }
  v27 = v26[1];
  v28 = (_BYTE *)(v21 + 5);
  if ( (v27 & 8) != 0 && (*v28 & 8) != 0 )
  {
    LOWORD(ModifierBits) = ModifierBits | 8;
  }
  else if ( (((ModifierBits & 0xFFFE) == 0) & v27) != 0 && (*v28 & 2) != 0
         || (v27 & 4) != 0 && (ModifierBits & 6) == 6 && (*v28 & 2) != 0 )
  {
    LOWORD(ModifierBits) = ModifierBits ^ 1;
  }
  if ( (v27 & 2) != 0 && (ModifierBits & 0xFFFE) == 0 && (*v28 & 2) != 0 )
  {
    v26 += *(unsigned __int8 *)(v25 + 9);
  }
  v29 = *(unsigned __int8 ***)v17;
  if ( (unsigned __int16)ModifierBits > *(_WORD *)(*(_QWORD *)v17 + 8LL) )
  {
    return 0LL;
  }
  _mm_lfence();
  v30 = *((unsigned __int8 *)v29 + (unsigned __int16)ModifierBits + 10);
  if ( (_DWORD)v30 == 15 )
  {
    return 0LL;
  }
  if ( (unsigned __int16)v30 >= *(unsigned __int8 *)(v25 + 8)
    || (v31 = *(unsigned __int16 *)&v26[2 * v30 + 2],
        v32 = *((unsigned __int8 *)v29 + (unsigned __int16)ModifierBits + 10),
        (_WORD)v31 == 0xF000) )
  {
    if ( (((_WORD)ModifierBits - 2) & 0xFFF6) != 0 )
    {
      return 0LL;
    }
    if ( a1 - 65 <= 0x19 )
    {
      *a4 = a1 & 0x1F;
      return 1LL;
    }
    if ( a1 - 65377 > 0x30 )
    {
      return 0LL;
    }
    v35 = InternalVkKeyScanEx(a1, (_QWORD *)v17) & 0x1F;
    goto LABEL_43;
  }
  if ( (_WORD)v31 == 0xF001 )
  {
    v33 = v89;
    v26 += *(unsigned __int8 *)(v25 + 9);
    if ( *((_WORD *)v89 + 37) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (LOBYTE(v31) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v31) = 0;
      }
      LOBYTE(v25) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_hDhD(
          WPP_GLOBAL_Control->Logger,
          v31,
          v25,
          *(unsigned __int16 *)&v26[2 * v30 + 2],
          v84,
          v85,
          0x17u,
          v86);
      }
      if ( !qword_1C028E0C8 || (qword_1C028E0C8(1024LL, v31, v25) & 0x8000) == 0 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v23 = 0;
      }
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v23,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v30,
          v84,
          v85,
          0x16u,
          v86);
      }
    }
    v75 = *(_WORD *)&v26[2 * v32 + 2];
    *a4 = v75;
    if ( (*v13 & 0x8000) == 0 && (a6 & 4) == 0 )
    {
      *((_WORD *)v89 + 37) = v75;
    }
    return 0xFFFFFFFFLL;
  }
  else
  {
    if ( (_WORD)v31 != 0xF002 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (LOBYTE(v30) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v30) = 0;
      }
      if ( (_BYTE)v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v30,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v30,
          v84,
          v85,
          0x18u,
          v86);
      }
      v33 = v89;
LABEL_41:
      v34 = *(struct DEADKEY **)(v17 + 16);
      if ( v34 && *((_WORD *)v33 + 37) )
      {
        result = ComposeDeadKeys(v33, v34, *(_WORD *)&v26[2 * v32 + 2], a4, a5, a6, *v13 & 0x8000);
        if ( (_DWORD)result )
        {
          *v13 |= 0x8000000u;
        }
        return result;
      }
      v35 = *(_WORD *)&v26[2 * v32 + 2];
LABEL_43:
      *a4 = v35;
      return 1LL;
    }
    if ( !*(_WORD *)(v17 + 82) || (v76 = *(char **)(v17 + 88)) == 0LL || (v77 = *v76) == 0 )
    {
LABEL_187:
      ApiSetEditionMessageBeep();
      return 0LL;
    }
    v78 = *v26;
    v79 = 0;
    v80 = 0;
    while ( v77 != v78 || *((_WORD *)v76 + 1) != (_WORD)v30 )
    {
      v76 += *(unsigned __int8 *)(v17 + 85);
      v77 = *v76;
      if ( !*v76 )
      {
        goto LABEL_187;
      }
    }
    if ( *(_BYTE *)(v17 + 84) )
    {
      v81 = (unsigned __int16 *)(v76 + 4);
      do
      {
        if ( v80 >= a5 )
        {
          break;
        }
        v82 = *v81;
        if ( *v81 == 0xF000 )
        {
          break;
        }
        if ( *((_WORD *)v89 + 37) )
        {
          v83 = ComposeDeadKeys(v89, *(struct DEADKEY **)(v17 + 16), v82, &a4[v80], a5 - v80, a6, *v13 & 0x8000);
          if ( v83 > 0 )
          {
            v80 += v83;
          }
        }
        else
        {
          a4[v80++] = v82;
        }
        ++v79;
        ++v81;
      }
      while ( v79 < *(unsigned __int8 *)(v17 + 84) );
      if ( v80 )
      {
        *v13 |= 0x8000000u;
      }
    }
    return (unsigned int)v80;
  }
}
