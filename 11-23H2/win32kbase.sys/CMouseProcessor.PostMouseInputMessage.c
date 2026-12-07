/*
 * XREFs of ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 * Callers:
 *     PostMouseInputMessage
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?PostMouseInputMessage@Mouse@InputTraceLogging@@SAX_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAX@Z
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     IsMouseIVEnabled
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMouseProcessor::PostMouseInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        struct _mouseCursorEvent *a5)
{
  char v5; // r12
  struct CMouseProcessor::MouseInputMessage *v9; // rax
  char v10; // bl
  struct CMouseProcessor::MouseInputMessage *v11; // rdi
  char v12; // r14
  const struct CMouseProcessor::CMouseEvent *v13; // rsi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  struct ContainerMouseInput *v23; // r8
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+50h] [rbp-B0h]
  __int128 v27; // [rsp+60h] [rbp-A0h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  _OWORD v32[7]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v33[32]; // [rsp+120h] [rbp+20h] BYREF

  v5 = a3;
  InputTraceLogging::Mouse::PostMouseInputMessage(a2, a3, (__int64)a4);
  v9 = CMouseProcessor::BufferedMouseInputList::ResolveIdToMessage(
         (CMouseProcessor::BufferedMouseInputList *)(a1 + 3848),
         a2);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    if ( !*((_DWORD *)v9 + 6) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1210);
    }
    v12 = 0;
    memset(v32, 0, sizeof(v32));
    if ( (v5 & 3) == 3 )
    {
      if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(a4, 4, (struct tagINPUTDEST *)v32) )
      {
        v12 = 1;
LABEL_8:
        if ( (v5 & 1) != 0 || v12 )
        {
          v13 = 0LL;
          if ( v12 )
          {
            v25 = v32[0];
            v27 = v32[2];
            v26 = v32[1];
            v29 = v32[4];
            v14 = v32[6];
            v28 = v32[3];
            v15 = v32[5];
          }
          else
          {
            v16 = *(_OWORD *)((char *)v11 + 40);
            v25 = *(_OWORD *)((char *)v11 + 24);
            v17 = *(_OWORD *)((char *)v11 + 56);
            v26 = v16;
            v18 = *(_OWORD *)((char *)v11 + 72);
            v27 = v17;
            v19 = *(_OWORD *)((char *)v11 + 88);
            v28 = v18;
            v15 = *(_OWORD *)((char *)v11 + 104);
            v29 = v19;
            v14 = *(_OWORD *)((char *)v11 + 120);
          }
          v31 = v14;
          v30 = v15;
          CInputDest::CInputDest((CInputDest *)v33, (const struct tagINPUTDEST *)&v25);
          if ( v12 && !v33[0] )
          {
            CInputDest::SetEmpty((CInputDest *)v33);
            goto LABEL_28;
          }
          if ( *((_DWORD *)v11 + 42) == 1 )
          {
            v13 = (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 344);
            CMouseProcessor::DeliverMouseMoveToInputDest(
              (CMouseProcessor *)a1,
              (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 344),
              (const struct CInputDest *)v33,
              (struct tagPOINT *)v11 + 18,
              a5);
          }
          else
          {
            v20 = (unsigned int)(*((_DWORD *)v11 + 42) - 2);
            if ( *((_DWORD *)v11 + 42) == 2 )
            {
              v13 = (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 344);
              CMouseProcessor::DeliverMouseButtonToInputDest(
                (LARGE_INTEGER *)a1,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 344),
                (const struct CInputDest *)v33,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 144));
            }
            else if ( *((_DWORD *)v11 + 42) == 3 )
            {
              v13 = (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 344);
              CMouseProcessor::DeliverMouseWheelToInputDest(
                (CMouseProcessor *)a1,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 344),
                (const struct CInputDest *)v33,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v11 + 144));
            }
          }
          if ( IsMouseIVEnabled(v20) && isRootPartition(v21) && v13 )
          {
            CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
              (CMouseProcessor::ContainerMouseInputBuffer *)(a1 + 3904),
              v13);
            CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
              (CMouseProcessor::ContainerMouseInputBuffer *)(a1 + 3904),
              v22,
              v23);
          }
          CInputDest::SetEmpty((CInputDest *)v33);
        }
        v10 = 1;
      }
    }
    else if ( !a4 )
    {
      goto LABEL_8;
    }
LABEL_28:
    CMouseProcessor::MouseInputMessage::`scalar deleting destructor'(v11);
    LOBYTE(v9) = v10;
  }
  return (char)v9;
}
