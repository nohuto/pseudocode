/*
 * XREFs of NtUserGetPointerInfoList
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     GetPointerInfoSize
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerInfoList(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        ULONG64 a6,
        ULONG64 a7,
        struct tagPOINTER_PEN_INFO *Address)
{
  int v11; // r15d
  unsigned __int64 v12; // r14
  int v13; // r9d
  int PointerInfoSize; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  _DWORD *v17; // r12
  _DWORD *v18; // r13
  struct tagPOINTER_PEN_INFO *v19; // rdi
  int v20; // ecx
  unsigned int *v21; // rax
  __int64 v22; // r8
  unsigned int *v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  __int64 CurrentProcessWow64Process; // rax
  int v27; // ebx
  _DWORD *v28; // rcx
  unsigned int v29; // esi
  __int64 v30; // rcx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  __int128 v35; // xmm4
  __int128 v36; // xmm5
  __int64 v37; // rax
  int PointerFrameInfoInternal; // eax
  ULONG64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v43[10]; // [rsp+50h] [rbp-F8h] BYREF
  struct tagTHREADINFO *v44; // [rsp+78h] [rbp-D0h]
  __int128 v45; // [rsp+B0h] [rbp-98h]
  __int128 v46; // [rsp+C0h] [rbp-88h]
  __int128 v47; // [rsp+D0h] [rbp-78h]
  __int128 v48; // [rsp+E0h] [rbp-68h]
  __int128 v49; // [rsp+F0h] [rbp-58h]
  __int128 v50; // [rsp+100h] [rbp-48h]
  unsigned int v51; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v52; // [rsp+158h] [rbp+10h]
  int v53; // [rsp+160h] [rbp+18h]

  v53 = a3;
  v52 = a2;
  v11 = a1;
  v51 = 0;
  v43[0] = 0;
  LODWORD(v12) = 0;
  v44 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  v13 = 0;
  if ( !v11 )
  {
    goto LABEL_45;
  }
  if ( HIWORD(v11) )
  {
    goto LABEL_45;
  }
  if ( !a5 )
  {
    goto LABEL_45;
  }
  PointerInfoSize = GetPointerInfoSize(a2);
  if ( (_DWORD)v15 != PointerInfoSize )
  {
    goto LABEL_45;
  }
  v17 = (_DWORD *)a6;
  if ( !a6 )
  {
    goto LABEL_45;
  }
  v18 = (_DWORD *)a7;
  if ( !a7 )
  {
    goto LABEL_45;
  }
  if ( a3 || a4 )
  {
    v19 = Address;
  }
  else
  {
    v19 = Address;
    if ( !Address )
    {
LABEL_45:
      v20 = 87;
      goto LABEL_46;
    }
  }
  if ( a4 && (*(_DWORD *)(v16 + 1280) & 0x100) != 0 )
  {
    v20 = 5;
LABEL_46:
    v27 = v13;
    goto LABEL_47;
  }
  v21 = (unsigned int *)a6;
  if ( a6 >= MmUserProbeAddress )
  {
    v21 = (unsigned int *)MmUserProbeAddress;
  }
  v22 = *v21;
  v51 = *v21;
  v23 = (unsigned int *)a7;
  if ( a7 >= MmUserProbeAddress )
  {
    v23 = (unsigned int *)MmUserProbeAddress;
  }
  v24 = *v23;
  v43[0] = *v23;
  if ( v19 )
  {
    if ( !(_DWORD)v22 )
    {
      goto LABEL_45;
    }
    if ( !(_DWORD)v24 )
    {
      goto LABEL_45;
    }
    v25 = v22 * v24;
    if ( v25 > 0xFFFFFFFF )
    {
      goto LABEL_45;
    }
    v12 = v15 * (unsigned int)v25;
    if ( v12 > 0xFFFFFFFF )
    {
      goto LABEL_45;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v25, v15, 0xFFFFFFFFLL);
    ProbeForWrite(v19, (unsigned int)v12, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  v27 = 1;
  if ( v11 == 1 )
  {
    v28 = (_DWORD *)*((_QWORD *)PtiCurrentShared() + 170);
    if ( !v28 || (*v28 & 1) == 0 )
    {
      v27 = 0;
      v20 = 87;
LABEL_47:
      UserSetLastError(v20);
      goto LABEL_48;
    }
    v51 = 1;
    v29 = 1;
    v43[0] = 1;
    if ( v19 )
    {
      v30 = *((_QWORD *)PtiCurrentShared() + 170);
      v31 = *(_OWORD *)(v30 + 24);
      v45 = v31;
      v32 = *(_OWORD *)(v30 + 40);
      v46 = v32;
      v33 = *(_OWORD *)(v30 + 56);
      v47 = v33;
      v34 = *(_OWORD *)(v30 + 72);
      v48 = v34;
      v35 = *(_OWORD *)(v30 + 88);
      v49 = v35;
      v36 = *(_OWORD *)(v30 + 104);
      v50 = v36;
      if ( (unsigned __int64)v19 >= MmUserProbeAddress )
      {
        v19 = (struct tagPOINTER_PEN_INFO *)MmUserProbeAddress;
      }
      *(_OWORD *)&v19->pointerInfo.pointerType = v31;
      *(_OWORD *)&v19->pointerInfo.sourceDevice = v32;
      *(_OWORD *)&v19->pointerInfo.ptPixelLocation.x = v33;
      *(_OWORD *)&v19->pointerInfo.ptPixelLocationRaw.x = v34;
      *(_OWORD *)&v19->pointerInfo.dwTime = v35;
      *(_OWORD *)&v19->pointerInfo.PerformanceCount = v36;
    }
  }
  else
  {
    if ( a4 )
    {
      v37 = SGDGetUserSessionState(v24);
      PointerFrameInfoInternal = CTouchProcessor::GetPointerFrameInfoInternal(
                                   *(CTouchProcessor **)(v37 + 3424),
                                   v44,
                                   v11,
                                   v52,
                                   v53,
                                   v12,
                                   &v51,
                                   v43,
                                   (unsigned __int8 *)v19);
      v29 = v43[0];
    }
    else
    {
      v29 = 1;
      v43[0] = 1;
      if ( v53 )
      {
        v40 = SGDGetUserSessionState(v24);
        PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoHistoryInternal(
                                     *(CTouchProcessor **)(v40 + 3424),
                                     v44,
                                     v11,
                                     v52,
                                     v12,
                                     &v51,
                                     (unsigned __int8 *)v19);
      }
      else
      {
        v51 = 1;
        v41 = SGDGetUserSessionState(v24);
        PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoInternal(
                                     *(CTouchProcessor **)(v41 + 3424),
                                     v44,
                                     v11,
                                     v52,
                                     v12,
                                     v19);
      }
    }
    v27 = PointerFrameInfoInternal;
    if ( !PointerFrameInfoInternal )
    {
      goto LABEL_48;
    }
  }
  v39 = MmUserProbeAddress;
  if ( (unsigned __int64)v17 >= MmUserProbeAddress )
  {
    v17 = (_DWORD *)MmUserProbeAddress;
  }
  *v17 = v51;
  if ( (unsigned __int64)v18 >= MmUserProbeAddress )
  {
    v18 = (_DWORD *)MmUserProbeAddress;
  }
  *v18 = v29;
LABEL_48:
  UserSessionSwitchLeaveCrit(v39);
  return v27;
}
