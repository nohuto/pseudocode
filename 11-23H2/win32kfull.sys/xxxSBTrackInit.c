/*
 * XREFs of xxxSBTrackInit
 * Callers:
 *     xxxDoScrollMenu
 *     xxxSBWndProc
 *     xxxSysCommand
 * Callees:
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetWndSBDisableFlags
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_fnid_to_PSBWND
 *     xxxCapture
 *     zzzShowCaret
 */

void __fastcall xxxSBTrackInit(struct tagWND *a1, __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // r12
  __int64 v7; // rbx
  int v8; // r8d
  __int64 v9; // rcx
  unsigned __int8 *v10; // rcx
  void (__fastcall **v11)(HWND, int, __int64, int); // rax
  void (__fastcall **v12)(HWND, int, __int64, int); // rbx
  void (__fastcall **v13)(HWND, int, __int64, int); // rax
  struct tagWND **v14; // r13
  unsigned int v15; // ecx
  int v16; // r9d
  int *v17; // r14
  __int64 v18; // rcx
  int v19; // edx
  int v20; // ecx
  unsigned int v21; // edx
  int v22; // edx
  __int128 *v23; // rcx
  __int128 *v24; // r8
  int v25; // r10d
  _DWORD *v26; // r12
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rax
  char WndSBDisableFlags; // [rsp+30h] [rbp-89h]
  int v36; // [rsp+34h] [rbp-85h]
  char *v37; // [rsp+40h] [rbp-79h] BYREF
  struct tagWND *v38; // [rsp+48h] [rbp-71h]
  struct tagWND **v39; // [rsp+50h] [rbp-69h]
  __int64 v40; // [rsp+58h] [rbp-61h]
  int v41; // [rsp+60h] [rbp-59h]
  __int64 v42; // [rsp+68h] [rbp-51h]
  _DWORD *v43; // [rsp+70h] [rbp-49h]
  void (__fastcall **v44)(HWND, int, __int64, int, struct tagSBCALC *); // [rsp+78h] [rbp-41h]
  __int128 v45; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v46[64]; // [rsp+90h] [rbp-29h] BYREF

  v4 = a2;
  v42 = a2;
  v41 = a4;
  memset_0(v46, 0, sizeof(v46));
  v45 = 0LL;
  v7 = safe_cast_fnid_to_PSBWND((__int64)a1);
  v43 = (_DWORD *)v7;
  v8 = 2366;
  if ( *((_QWORD *)a1 + 2) == gptiCurrent )
  {
    v8 = 2368;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, v8);
  v9 = *((_QWORD *)a1 + 2);
  if ( (*(_DWORD *)(v9 + 496) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2375);
    return;
  }
  if ( !*(_QWORD *)(v9 + 728) && (v7 || a3) )
  {
    v10 = gpUserTypeIsolation[5];
    if ( v10 )
    {
      v11 = (void (__fastcall **)(HWND, int, __int64, int))NSInstrumentation::CTypeIsolation<28672,112>::Allocate((__int64)v10);
      v12 = v11;
      if ( v11 )
      {
        *(_DWORD *)v11 &= ~1u;
        v11[8] = 0LL;
        v13 = v11 + 6;
        v39 = (struct tagWND **)(v12 + 3);
        v44 = (void (__fastcall **)(HWND, int, __int64, int, struct tagSBCALC *))v13;
        v14 = (struct tagWND **)(v12 + 2);
        v12[2] = 0LL;
        v12[3] = 0LL;
        *v13 = xxxTrackBox;
        v40 = (__int64)(v12 + 1);
        v12[1] = 0LL;
        v37 = (char *)(v12 + 1);
        v38 = a1;
        HMAssignmentLock((__int64)&v37, 0LL);
        *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL) = v12;
        v15 = *(_DWORD *)v12 & 0xFFFFFFFB | (a3 == 0 ? 4 : 0);
        *(_DWORD *)v12 = v15;
        if ( (v15 & 4) != 0 )
        {
          v37 = (char *)(v12 + 2);
          v38 = a1;
          HMAssignmentLock((__int64)&v37, 0LL);
          v37 = (char *)(v12 + 3);
          *(_DWORD *)v12 ^= (*(_DWORD *)v12 ^ (2 * v43[2])) & 2;
          v38 = (struct tagWND *)*((_QWORD *)a1 + 13);
          HMAssignmentLock((__int64)&v37, 0LL);
          v16 = v43[3];
          v17 = v43 + 4;
          WndSBDisableFlags = v16;
          *((_DWORD *)v12 + 22) = 2;
        }
        else
        {
          v18 = *((_QWORD *)a1 + 5);
          v19 = (unsigned __int16)(WORD1(v4) - *(_WORD *)(v18 + 92)) << 16;
          if ( (*(_BYTE *)(v18 + 26) & 0x40) != 0 )
          {
            v20 = (unsigned __int16)(*(_WORD *)(v18 + 96) - v4);
          }
          else
          {
            v20 = (unsigned __int16)(v4 - *(_WORD *)(v18 + 88));
          }
          v37 = (char *)(v12 + 3);
          v4 = v19 | v20;
          v42 = v4;
          v38 = a1;
          HMAssignmentLock((__int64)&v37, 0LL);
          v37 = (char *)(v12 + 2);
          v38 = 0LL;
          HMAssignmentLock((__int64)&v37, 0LL);
          v21 = *(_DWORD *)v12 ^ (*(_DWORD *)v12 ^ (2 * a3)) & 2;
          *(_DWORD *)v12 = v21;
          WndSBDisableFlags = GetWndSBDisableFlags((__int64)a1, (v21 >> 1) & 1);
          LOBYTE(v16) = WndSBDisableFlags;
          *((_DWORD *)v12 + 22) = a3 != 6;
          if ( *((_QWORD *)a1 + 2) == gptiCurrent )
          {
            v17 = (int *)v46;
            v42 = v4;
          }
          else
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2452);
            LOBYTE(v16) = WndSBDisableFlags;
            v17 = (int *)&unk_1C0365DC0;
          }
        }
        v12[12] = (void (__fastcall *)(HWND, int, __int64, int))v17;
        if ( (v16 & 3) == 3 )
        {
          goto LABEL_30;
        }
        if ( (*(_DWORD *)v12 & 4) == 0 )
        {
          CalcSBStuff(a1, v17, (*(_DWORD *)v12 >> 1) & 1);
          LOBYTE(v16) = WndSBDisableFlags;
        }
        v22 = *(_DWORD *)v12;
        v23 = (__int128 *)((char *)&v45 + 4);
        if ( (*(_DWORD *)v12 & 2) == 0 )
        {
          v23 = &v45;
        }
        v24 = &v45;
        if ( (*(_DWORD *)v12 & 2) != 0 )
        {
          v4 >>= 16;
        }
        else
        {
          v24 = (__int128 *)((char *)&v45 + 4);
        }
        *(_DWORD *)v24 = v17[6];
        *(_DWORD *)v23 = v17[4];
        v25 = (__int16)v4;
        v26 = v12 + 7;
        *((_DWORD *)v24 + 2) = v17[7];
        v27 = v17[5];
        *((_DWORD *)v12 + 14) = -1;
        v36 = v25;
        *((_DWORD *)v23 + 2) = v27;
        if ( v25 >= v17[9] )
        {
          if ( v25 >= v17[10] )
          {
            if ( (v16 & 2) == 0 )
            {
              *v26 = 1;
              *(_DWORD *)v23 = v17[10];
              goto LABEL_48;
            }
            if ( (v22 & 4) != 0 )
            {
              zzzShowCaret(*v14);
LABEL_29:
              if ( v12 != *(void (__fastcall ***)(HWND, int, __int64, int))(*((_QWORD *)a1 + 2) + 728LL) )
              {
                return;
              }
            }
LABEL_30:
            v28 = (__int64)v39;
            *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL) = 0LL;
            HMAssignmentUnlock(v28);
            HMAssignmentUnlock((__int64)(v12 + 2));
            v29 = v40;
LABEL_31:
            HMAssignmentUnlock(v29);
            UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(v12);
            return;
          }
          if ( v25 >= v17[13] )
          {
            if ( v25 < v17[12] )
            {
              goto LABEL_44;
            }
            *v26 = 3;
            *(_DWORD *)v23 = v17[12];
            v30 = v17[10];
          }
          else
          {
            *v26 = 2;
            *(_DWORD *)v23 = v17[9];
            v30 = v17[13];
          }
        }
        else
        {
          if ( (v16 & 1) != 0 )
          {
            if ( (v22 & 4) != 0 )
            {
              goto LABEL_29;
            }
            goto LABEL_30;
          }
          *v26 = 0;
          v30 = v17[9];
        }
        *((_DWORD *)v23 + 2) = v30;
        while ( 1 )
        {
LABEL_48:
          if ( v41 == 1 )
          {
            if ( *v26 < 2u )
            {
              goto LABEL_54;
            }
          }
          else if ( v41 != 2 )
          {
            goto LABEL_54;
          }
          if ( *v26 == 4 )
          {
            break;
          }
LABEL_44:
          if ( v17[10] - v17[9] <= v17[8] )
          {
            goto LABEL_30;
          }
          *v26 = 4;
          CalcTrackDragRect((struct tagSBTRACK *)v12);
          *v44 = xxxTrackThumb;
          v31 = v17[13];
          v17[11] = v31;
          *((_DWORD *)v12 + 19) = v31;
          v32 = v17[3];
          *((_DWORD *)v12 + 20) = v32;
          *((_DWORD *)v12 + 21) = v32;
          *((_DWORD *)v12 + 18) = v17[11] - v36;
          xxxCapture(gptiCurrent, (__int64 *)a1, 3LL);
          if ( v12 == *(void (__fastcall ***)(HWND, int, __int64, int))(*((_QWORD *)a1 + 2) + 728LL) )
          {
            if ( !*v39 )
            {
              continue;
            }
            xxxDoScroll(*v14, *v39, 5u, *((_DWORD *)v12 + 20), (*(_DWORD *)v12 >> 1) & 1);
            if ( v12 == *(void (__fastcall ***)(HWND, int, __int64, int))(*((_QWORD *)a1 + 2) + 728LL) )
            {
              continue;
            }
          }
          return;
        }
        *((_DWORD *)v12 + 18) = v17[8] / -2;
LABEL_54:
        xxxCapture(gptiCurrent, (__int64 *)a1, 3LL);
        if ( v12 == *(void (__fastcall ***)(HWND, int, __int64, int))(*((_QWORD *)a1 + 2) + 728LL) )
        {
          if ( *v26 != 4 )
          {
            *((_OWORD *)v12 + 2) = v45;
          }
          xxxSBTrackLoop(a1, v42, (struct tagSBCALC *)v17);
          v33 = *((_QWORD *)a1 + 2);
          v12 = *(void (__fastcall ***)(HWND, int, __int64, int))(v33 + 728);
          if ( v12 )
          {
            *(_QWORD *)(v33 + 728) = 0LL;
            HMAssignmentUnlock((__int64)(v12 + 3));
            HMAssignmentUnlock((__int64)(v12 + 2));
            v29 = (__int64)(v12 + 1);
            goto LABEL_31;
          }
        }
      }
    }
  }
}
