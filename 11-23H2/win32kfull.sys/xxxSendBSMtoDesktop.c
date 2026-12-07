/*
 * XREFs of ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 * Callers:
 *     xxxSendMessageBSM
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?QueueNotifyTransformableMessage@@YAXPEAUtagWND@@I_K_JHH@Z
 *     __security_check_cookie
 *     _PostTransformableMessageIL
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendBSMtoDesktop(
        ShellWindowManagement **a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagBROADCASTSYSTEMMSGPARAMS *a5,
        int a6)
{
  HANDLE v7; // rbx
  __int64 v8; // r12
  unsigned int v10; // r15d
  int v11; // eax
  _BOOL8 v12; // r14
  __int64 v13; // rax
  __int64 v15; // rax
  struct tagWND *v16; // rsi
  int v17; // edx
  __int64 **v18; // r8
  __int64 v19; // r8
  __int16 v20; // dx
  int v21; // r14d
  int v22; // edx
  int v23; // r14d
  BOOL v24; // r12d
  unsigned int v25; // r15d
  __int128 *v26; // r9
  __int64 v27; // rdx
  void *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __m128i v33; // xmm0
  __int64 *v34; // rcx
  __int64 *v35; // rcx
  bool v36; // zf
  int v37; // [rsp+50h] [rbp-B0h]
  PETHREAD **v38; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v39; // [rsp+60h] [rbp-A0h]
  _BOOL8 v40; // [rsp+68h] [rbp-98h]
  int v41; // [rsp+70h] [rbp-90h]
  HANDLE InputBuffer; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-58h]
  __int64 v49; // [rsp+B0h] [rbp-50h]
  __int128 *v50; // [rsp+B8h] [rbp-48h]
  struct tagBWL *v51; // [rsp+C0h] [rbp-40h]
  __int128 v52; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-28h]
  __m128i v54; // [rsp+E0h] [rbp-20h] BYREF
  int v55; // [rsp+F0h] [rbp-10h]

  v53 = 0LL;
  v7 = 0LL;
  v50 = (__int128 *)a4;
  v39 = a3;
  v8 = a4;
  v52 = 0LL;
  v10 = 1;
  v37 = 1;
  v49 = gptiCurrent;
  if ( a2 - 1024 <= 0xBBFF )
  {
    v11 = 1;
    v48 = 1LL;
  }
  else
  {
    v11 = 0;
    v48 = 0LL;
  }
  v55 = 0;
  v54 = 0LL;
  if ( v11 )
  {
    UserSetLastError(87);
  }
  if ( !a1 )
  {
    return 0LL;
  }
  if ( !a6 && (a2 == 26 || a2 == 21 || a2 == 29 || a2 == 295 || a2 == 794) )
  {
    a6 = 1;
  }
  v51 = BuildHwndList(a1[14], (const struct tagWND *)2, 0LL, 1);
  if ( !v51 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a5 + 1) & 0x90) == 0x80
    && a1[3] == (ShellWindowManagement *)grpdeskRitInput
    && ((*(_DWORD *)(gptiCurrent + 496LL) & 8) != 0
     || CanForceForeground(*(const struct tagPROCESSINFO **)(gptiCurrent + 432LL))) )
  {
    CInputGlobals::ClearPtiLastWoken(gpInputGlobals);
  }
  v40 = 0LL;
  v12 = 0LL;
  if ( a2 == 537 )
  {
    if ( v39 == 32772 || (v40 = 0LL, v39 == 0x8000) )
    {
      v36 = *(_DWORD *)(v8 + 4) == 2;
      v12 = 0LL;
      v40 = 0LL;
      if ( v36 )
      {
        if ( (*(_DWORD *)(v8 + 12) & 0x40000000) == 0 )
        {
          v33 = *(__m128i *)v8;
          v55 = *(_DWORD *)(v8 + 16);
          v54 = v33;
          v40 = 0LL;
          v36 = (*((_DWORD *)a5 + 1) & 0x400) == 0;
          v54.m128i_i32[3] = _mm_srli_si128(v33, 8).m128i_i32[1] | 0x40000000;
          if ( v36 )
          {
            v38 = 0LL;
            GetProcessLuid(0LL, (__int64)&v38);
            v40 = 0LL;
            if ( (_DWORD)v38 == luidSystem[0] )
            {
              v12 = HIDWORD(v38) == luidSystem[1];
              v40 = v12;
            }
          }
          goto LABEL_17;
        }
        return 0LL;
      }
    }
  }
LABEL_17:
  Handle = (char *)v51 + 32;
  v13 = *((_QWORD *)v51 + 4);
  if ( v13 == 1 )
  {
    goto LABEL_18;
  }
  while ( 1 )
  {
    v41 = 0;
    v15 = HMValidateHandleNoSecure(v13, 1);
    v16 = (struct tagWND *)v15;
    if ( !v15 )
    {
      goto LABEL_46;
    }
    v17 = *((_DWORD *)a5 + 1);
    v18 = (__int64 **)(v15 + 16);
    v38 = (PETHREAD **)(v15 + 16);
    if ( (v17 & 2) != 0 )
    {
      if ( (*v18)[55] == *(_QWORD *)(v49 + 440) )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v38 = (PETHREAD **)(v15 + 16);
    }
    if ( (v17 & 0x400) != 0 )
    {
      v35 = *v18;
      v44 = 0LL;
      if ( (int)GetProcessLuid(*v35, (__int64)&v44) < 0 || *((_QWORD *)a5 + 4) != v44 )
      {
        goto LABEL_46;
      }
      v18 = (__int64 **)v38;
    }
    if ( v12 )
    {
      v34 = *v18;
      v46 = 0LL;
      if ( (int)GetProcessLuid(*v34, (__int64)&v46) < 0 )
      {
        goto LABEL_46;
      }
      if ( __PAIR64__(luidSystem[1], luidSystem[0]) != v46 )
      {
        v41 = 1;
      }
    }
    v19 = *((_QWORD *)v16 + 5);
    if ( (*(_WORD *)(v19 + 42) & 0x2FFF) != 0x29C )
    {
      v20 = **(_WORD **)(*((_QWORD *)v16 + 17) + 8LL);
      if ( *(_WORD *)(gpsi + 908LL) != v20
        && gaOleMainThreadWndClass != v20
        && (!v48 || (*(_BYTE *)(v19 + 21) & 2) == 0) )
      {
        break;
      }
    }
LABEL_46:
    Handle = (char *)Handle + 8;
    v13 = *(_QWORD *)Handle;
    if ( *(_QWORD *)Handle == 1LL )
    {
      goto LABEL_18;
    }
    v12 = v40;
  }
  *(_QWORD *)&v52 = *(_QWORD *)(v49 + 424);
  *(_QWORD *)(v49 + 424) = &v52;
  *((_QWORD *)&v52 + 1) = v16;
  HMLockObject((__int64)v16);
  v21 = *((_DWORD *)a5 + 1);
  if ( (v21 & 0x10) != 0 )
  {
    PostTransformableMessageIL(v16, a2, v39, v8, a6);
LABEL_49:
    ThreadUnlock1(v31, v30, v32);
    goto LABEL_46;
  }
  if ( (v21 & 0x100) != 0 )
  {
    xxxSendNotifyMessage(v16, a2, v39, (struct _LARGE_STRING *)v8, a6);
    goto LABEL_49;
  }
  if ( (v21 & 0x20000000) != 0 )
  {
    QueueNotifyTransformableMessage(v16, a2, v39, v8, a6, 1);
    goto LABEL_49;
  }
  v47 = 0LL;
  v22 = v21 & 8;
  InputBuffer = 0LL;
  v23 = v21 & 0x20;
  v45 = v22;
  v24 = a2 == 536 && v39 == 4;
  if ( v22 )
  {
    v25 = v24 ? 2000 : 5000;
  }
  else
  {
    v25 = 0;
  }
  if ( v24 )
  {
    InputBuffer = PsGetThreadProcessId(**v38);
    ZwPowerInformation(TraceApplicationPowerMessage, &InputBuffer, 8u, 0LL, 0);
    v22 = v45;
  }
  v26 = (__int128 *)&v54;
  if ( !v41 )
  {
    v26 = v50;
  }
  if ( xxxSendTransformableMessageTimeout(
         (unsigned __int64 *)v16,
         a2,
         v39,
         v26,
         (v22 != 0 ? 2 : 0) | (*((_DWORD *)a5 + 1) >> 3) & 8u,
         v25,
         (unsigned __int64 *)&v47,
         a6,
         1) )
  {
    if ( (*((_DWORD *)a5 + 1) & 1) != 0 )
    {
      v10 = 0;
      if ( a2 == 17 )
      {
        v36 = v47 == 0;
      }
      else
      {
        v36 = v47 == 1112363332;
      }
      LOBYTE(v10) = !v36;
      v37 = v10;
    }
    else
    {
      v10 = v37;
    }
  }
  else
  {
    v10 = v23;
    v37 = v23;
  }
  if ( v24 )
  {
    InputBuffer = 0LL;
    InputBuffer = PsGetThreadProcessId(**v38);
    ZwPowerInformation(TraceApplicationPowerMessageEnd, &InputBuffer, 8u, 0LL, 0);
  }
  if ( v10 )
  {
    ThreadUnlock1(v28, v27, v29);
    v8 = (__int64)v50;
    goto LABEL_46;
  }
  v36 = (*((_DWORD *)a5 + 1) & 0x200) == 0;
  *((_QWORD *)a5 + 3) = *(_QWORD *)v16;
  if ( !v36 )
  {
    v28 = (void *)*((_QWORD *)v16 + 3);
    Handle = 0LL;
    if ( v28 )
    {
      ObOpenObjectByPointer(v28, 0, 0LL, 0x1F0003u, 0LL, 1, &Handle);
      v7 = Handle;
    }
    *((_QWORD *)a5 + 2) = v7;
  }
  ThreadUnlock1(v28, v27, v29);
LABEL_18:
  FreeHwndList(v51);
  return v10;
}
