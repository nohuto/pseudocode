/*
 * XREFs of ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 * Callees:
 *     ?CalcManipulationInputInfoSize@CTouchProcessor@@AEAAKK@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ApiSetAddMagnificationOutputTransform
 *     ConvertPointCoordinates
 *     GetPointerInfoSize
 *     HMValidateHandleNoSecure
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::BuildManipulationInputInfo(
        CTouchProcessor *this,
        struct tagMANIPULATION_INPUT_INFO *a2,
        unsigned int a3,
        const struct CPointerInputFrame *a4)
{
  int v7; // r15d
  CTouchProcessor *v8; // rcx
  CTouchProcessor *v9; // rcx
  CTouchProcessor *v10; // rcx
  __int64 v11; // r8
  size_t v12; // r12
  unsigned int PointerInfoSize; // eax
  struct tagPROCESSINFO *InputProcessContext; // rax
  int v15; // eax
  unsigned int v16; // ebp
  __int64 v17; // rsi
  _QWORD *v18; // r14
  __int128 v19; // xmm1
  __int128 v20; // xmm2
  __int64 v21; // rcx
  int v22; // edx
  int v23; // r13d
  __int64 v24; // rax
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm1
  int v30; // edx
  __int64 v31; // rcx
  struct tagWND *UserWindow; // rax
  BOOL v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rax
  __int128 v36; // [rsp+20h] [rbp-58h] BYREF
  int v37[18]; // [rsp+30h] [rbp-48h] BYREF
  int v38; // [rsp+80h] [rbp+8h]

  v38 = CTouchProcessor::CountMTNodesReadyForRouting(this, a4);
  v7 = v38;
  if ( a3 < (unsigned int)CTouchProcessor::CalcManipulationInputInfoSize(v8, v38) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16964);
  }
  if ( a3 >= (unsigned int)CTouchProcessor::CalcManipulationInputInfoSize(v9, v38) )
  {
    v12 = 0LL;
    if ( *((_DWORD *)a4 + 12) )
    {
      PointerInfoSize = GetPointerInfoSize(*(_DWORD *)(*((_QWORD *)a4 + 30) + 168LL));
      v12 = PointerInfoSize;
      if ( !PointerInfoSize )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16974);
      }
    }
    InputProcessContext = CTouchProcessor::GetInputProcessContext(v10, *((void **)a4 + 8), v11);
    if ( InputProcessContext )
    {
      v15 = *((_DWORD *)InputProcessContext + 14);
    }
    else
    {
      v15 = 0;
    }
    *((_DWORD *)a2 + 36) = v15;
    v16 = 0;
    *((_DWORD *)a2 + 37) = 0;
    if ( *((_DWORD *)a4 + 12) )
    {
      do
      {
        v17 = *((_QWORD *)a4 + 30) + 480LL * v16;
        if ( CPointerInfoNode::IsForManipulationThread((CPointerInfoNode *)v17) )
        {
          v18 = (_QWORD *)((char *)a2 + 240 * *((unsigned int *)a2 + 37) + 160);
          memmove(v18, (const void *)(v17 + 168), v12);
          v19 = *(_OWORD *)(v17 + 400);
          v20 = *(_OWORD *)(v17 + 416);
          v21 = 240LL * *((unsigned int *)a2 + 37);
          *(_OWORD *)((char *)a2 + v21 + 304) = *(_OWORD *)(v17 + 384);
          *(_OWORD *)((char *)a2 + v21 + 320) = v19;
          *(_OWORD *)((char *)a2 + v21 + 336) = v20;
          if ( (*(_DWORD *)(v17 + 4) & 0x80u) == 0 )
          {
            v22 = 0;
          }
          else
          {
            v22 = *(_DWORD *)(v17 + 348);
          }
          *((_DWORD *)a2 + 60 * *((unsigned int *)a2 + 37) + 88) = v22;
          *((_QWORD *)a2 + 30 * *((unsigned int *)a2 + 37) + 45) = *(_QWORD *)(v17 + 448);
          *((_DWORD *)a2 + 60 * *((unsigned int *)a2 + 37) + 92) = *(_DWORD *)(v17 + 456);
          v23 = *(_DWORD *)v18;
          v18[3] = 0LL;
          if ( (unsigned int)ApiSetAddMagnificationOutputTransform((__int64)(v18 + 4)) && v23 != 5 )
          {
            v24 = *((_QWORD *)a4 + 32);
            v25 = v18[4];
            v26 = *(_OWORD *)(v24 + 160);
            v36 = *(_OWORD *)(v24 + 176);
            *(_OWORD *)v37 = v26;
            ConvertPointCoordinates(v25, v37, (int *)&v36, v18 + 5);
          }
          if ( (unsigned int)ApiSetAddMagnificationOutputTransform((__int64)(v18 + 6)) && v23 != 5 )
          {
            v27 = *((_QWORD *)a4 + 32);
            v28 = v18[6];
            v29 = *(_OWORD *)(v27 + 160);
            *(_OWORD *)v37 = *(_OWORD *)(v27 + 176);
            v36 = v29;
            ConvertPointCoordinates(v28, (int *)&v36, v37, v18 + 7);
          }
          ++*((_DWORD *)a2 + 37);
        }
        ++v16;
      }
      while ( v16 < *((_DWORD *)a4 + 12) );
      v7 = v38;
    }
    if ( *((_DWORD *)a2 + 37) != v7 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 17040);
    }
    *(_OWORD *)a2 = *(_OWORD *)((char *)a4 + 72);
    *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)a4 + 88);
    *((_OWORD *)a2 + 2) = *(_OWORD *)((char *)a4 + 104);
    *((_OWORD *)a2 + 3) = *(_OWORD *)((char *)a4 + 120);
    *((_OWORD *)a2 + 4) = *(_OWORD *)((char *)a4 + 136);
    *((_OWORD *)a2 + 5) = *(_OWORD *)((char *)a4 + 152);
    *((_OWORD *)a2 + 6) = *(_OWORD *)((char *)a4 + 168);
    *((_OWORD *)a2 + 7) = *(_OWORD *)((char *)a4 + 184);
    *((_OWORD *)a2 + 8) = *(_OWORD *)((char *)a4 + 200);
    v30 = *((_DWORD *)a2 + 38) ^ (*((_DWORD *)a2 + 38) ^ (*((int *)a4 + 57) >> 8)) & 1;
    *((_DWORD *)a2 + 38) = v30;
    v31 = *((_QWORD *)a4 + 30);
    v33 = *(_DWORD *)(v31 + 168) == 3
       && (UserWindow = CInputDest::GetUserWindow((CInputDest *)(v31 + 352))) != 0LL
       && *(_QWORD *)(*((_QWORD *)UserWindow + 2) + 1344LL) != 0LL;
    *((_DWORD *)a2 + 38) = (2 * v33) | v30 & 0xFFFFFFFD;
    v34 = HMValidateHandleNoSecure(*((_QWORD *)a4 + 8), 19);
    if ( v34 )
    {
      v35 = *(_QWORD *)(v34 + 472);
      if ( v35 )
      {
        *((_DWORD *)a2 + 39) = *(_DWORD *)(v35 + 956);
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 17059);
      }
    }
  }
}
