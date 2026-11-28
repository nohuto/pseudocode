/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001320 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000867C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0008D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C000B3D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C000C050 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C000EFE0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0011780 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x1C0018BB0 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_Core_iZapEndpoint @ 0x1C0019000 (USBPORT_Core_iZapEndpoint.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00338B8 (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     USBPORT_Core_iEndpointActive @ 0x1C000F534 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C000F604 (USBPORT_SetEp_ACTIVE.c)
 *     MPf_SetEndpointState @ 0x1C000F670 (MPf_SetEndpointState.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000F720 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C000F85C (USBPORT_SignalEpStateEvent.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C000FCE0 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0011780 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C0012708 (USBPORT_SetEp_REMOVE.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0013F4C (MPf_DbgFreeEndpoint.c)
 *     MPf_CloseEndpoint @ 0x1C0018830 (MPf_CloseEndpoint.c)
 *     MPf_SetEndpointStatus @ 0x1C0018938 (MPf_SetEndpointStatus.c)
 *     MPf_AbortTransfer @ 0x1C0018CAC (MPf_AbortTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     MPf_GetEndpointState @ 0x1C0026304 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x1C0026814 (MPf_RebalanceEndpoint.c)
 *     MPf_SubmitIsochTransfer @ 0x1C0026D0C (MPf_SubmitIsochTransfer.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C002ACB4 (USBPORT_SetEp_CLOSED.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(
        __int64 a1,
        ULONG_PTR a2,
        unsigned int a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  ULONG_PTR v6; // rbp
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int *v16; // r15
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // ecx
  KIRQL v20; // di
  KIRQL v21; // r13
  KIRQL v22; // dl
  KSPIN_LOCK *v23; // rcx
  __int64 result; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r8
  unsigned int v36; // eax
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rcx
  int v47; // edi
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  ULONG_PTR v51; // rbp
  ULONG_PTR *v52; // rax
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  int v57; // r14d
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rax
  _QWORD *v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rcx
  int EndpointState; // eax
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rcx
  __int64 v74; // rax
  _QWORD *v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v11 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v12 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v12 = 826893683;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = a2;
    *(_QWORD *)(v12 + 24) = (int)a3;
  }
  LODWORD(v13) = *(_DWORD *)(a2 + 96);
  v14 = ((unsigned __int8)*(_DWORD *)(a2 + 152) + 1) & 7;
  *(_DWORD *)(a2 + 152) = v14;
  v15 = 16 * v14;
  v16 = (unsigned int *)(v15 + a2 + 156);
  *v16 = a3;
  v16[1] = v13;
  if ( a3 != 16 && a3 != 14 )
  {
    switch ( a3 )
    {
      case 1u:
        v49 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v49 + 40) )
        {
          v50 = *(_QWORD *)(v49 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
          *(_DWORD *)v50 = 843670899;
          *(_QWORD *)(v50 + 8) = 0LL;
          *(_QWORD *)(v50 + 16) = a2;
          *(_QWORD *)(v50 + 24) = *(int *)(a2 + 96);
        }
        if ( *(_DWORD *)(a2 + 96) )
          goto LABEL_45;
        v51 = v6 + 4592;
        v52 = *(ULONG_PTR **)(v51 + 8);
        if ( *v52 != v51 )
          goto LABEL_165;
        *(_QWORD *)a2 = v51;
        *(_QWORD *)(a2 + 8) = v52;
        *v52 = a2;
        *(_QWORD *)(v51 + 8) = a2;
LABEL_86:
        *(_DWORD *)(a2 + 80) = 2;
        *(_DWORD *)(a2 + 76) = 2;
LABEL_87:
        LODWORD(v13) = 6;
        *(_DWORD *)(a2 + 96) = 6;
        goto LABEL_45;
      case 2u:
        v43 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v43 + 40) )
        {
          v15 = *(_QWORD *)(v43 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_DWORD *)v15 = 842098035;
          *(_QWORD *)(v15 + 8) = 0LL;
          *(_QWORD *)(v15 + 16) = a2;
          *(_QWORD *)(v15 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v13) = *(_DWORD *)(a2 + 96);
        if ( (_DWORD)v13 == 4 || (_DWORD)v13 == 6 || (_DWORD)v13 == 8 )
        {
          v44 = USBPORT_SetEp_REMOVE(a1, a2);
          *(_DWORD *)(a2 + 96) = v44;
          LODWORD(v13) = v44;
          v16[2] = v44;
          v16[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_27;
        }
        if ( (_DWORD)v13 != 11 )
          goto LABEL_45;
        USBPORT_SignalEpStateEvent(v15, a2, 4LL);
        v16[2] = 11;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_27;
      case 3u:
        v59 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v59 + 40) )
        {
          v60 = *(_QWORD *)(v59 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
          *(_DWORD *)v60 = 858875251;
          *(_QWORD *)(v60 + 8) = 0LL;
          *(_QWORD *)(v60 + 16) = a2;
          *(_QWORD *)(v60 + 24) = *(int *)(a2 + 96);
        }
        v61 = *(_DWORD *)(a2 + 96);
        switch ( v61 )
        {
          case 11:
            v62 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
            {
              v63 = *(_QWORD **)(a2 + 8);
              if ( *v63 == a2 )
              {
                *v63 = v62;
                *(_QWORD *)(v62 + 8) = v63;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
LABEL_115:
                *(_DWORD *)(a2 + 96) = 3;
LABEL_116:
                LODWORD(v13) = 9;
                v16[2] = 9;
                v16[3] = *(_DWORD *)(a2 + 76);
                goto LABEL_27;
              }
            }
            break;
          case 0:
            *(_DWORD *)(a2 + 76) = 5;
            *(_DWORD *)(a2 + 80) = 5;
            goto LABEL_115;
          case 7:
            v74 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
            {
              v75 = *(_QWORD **)(a2 + 8);
              if ( *v75 == a2 )
              {
                *v75 = v74;
                *(_QWORD *)(v74 + 8) = v75;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
                *(_DWORD *)(a2 + 96) = USBPORT_SetEp_CLOSED(a1, a2);
                goto LABEL_116;
              }
            }
            break;
          case 10:
            v72 = *(_QWORD *)a2;
            if ( !*(_QWORD *)a2 )
              goto LABEL_116;
            v73 = *(_QWORD **)(a2 + 8);
            if ( !v73 )
              goto LABEL_116;
            if ( *(_QWORD *)(v72 + 8) == a2 && *v73 == a2 )
            {
              *v73 = v72;
              *(_QWORD *)(v72 + 8) = v73;
              *(_QWORD *)(a2 + 8) = a2;
              *(_QWORD *)a2 = a2;
              goto LABEL_116;
            }
            break;
          default:
            goto LABEL_116;
        }
LABEL_165:
        __fastfail(3u);
      case 4u:
      case 9u:
        v30 = *(_QWORD *)(a1 + 64);
        v13 = *(int *)(a2 + 96);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 910779763;
          *(_QWORD *)(v31 + 8) = 0LL;
          *(_QWORD *)(v31 + 16) = a2;
          *(_QWORD *)(v31 + 24) = v13;
        }
        switch ( (_DWORD)v13 )
        {
          case 6:
            v32 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v32 + 40) )
            {
              v33 = *(_QWORD *)(v32 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
              *(_DWORD *)v33 = 927556979;
              *(_QWORD *)(v33 + 8) = 0LL;
              *(_QWORD *)(v33 + 16) = a2;
              *(_QWORD *)(v33 + 24) = v13;
            }
LABEL_44:
            v34 = USBPORT_SetEp_ACTIVE(a1, a2);
            *(_DWORD *)(a2 + 96) = v34;
            LODWORD(v13) = v34;
            USBPORT_Core_iEndpointActive(a1, a2);
            break;
          case 2:
          case 7:
          case 0xB:
            v68 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v68 + 40) )
            {
              v69 = *(_QWORD *)(v68 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
              *(_DWORD *)v69 = 944334195;
              *(_QWORD *)(v69 + 8) = 0LL;
              *(_QWORD *)(v69 + 16) = a2;
              *(_QWORD *)(v69 + 24) = v13;
            }
            break;
          case 0xC:
            LODWORD(v13) = 14;
            *(_DWORD *)(a2 + 96) = 14;
            break;
          case 0xD:
            LODWORD(v13) = 15;
            *(_DWORD *)(a2 + 96) = 15;
            break;
        }
        goto LABEL_45;
      case 5u:
      case 8u:
        v35 = *(_QWORD *)(a1 + 64);
        v13 = *(int *)(a2 + 96);
        if ( *(_QWORD *)(v35 + 40) )
        {
          v15 = *(_QWORD *)(v35 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
          *(_DWORD *)v15 = 961111411;
          *(_QWORD *)(v15 + 8) = 0LL;
          *(_QWORD *)(v15 + 16) = a2;
          *(_QWORD *)(v15 + 24) = v13;
        }
        if ( (_DWORD)v13 == 4 )
        {
          v36 = USBPORT_SetEp_PAUSE(a1, a3, a2);
          *(_DWORD *)(a2 + 96) = v36;
          LODWORD(v13) = v36;
          v16[2] = v36;
          v16[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_27;
        }
        if ( (_DWORD)v13 == 11 )
        {
          LODWORD(v13) = *(_DWORD *)(a2 + 96);
          USBPORT_SignalEpStateEvent(v15, a2, 2LL);
          v16[2] = v13;
          v16[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_27;
        }
        switch ( (int)v13 )
        {
          case 5:
          case 8:
            *(_DWORD *)(a2 + 96) = 5;
            LODWORD(v13) = 5;
            break;
          case 6:
            if ( a3 == 8 )
              USBPORT_Core_iEndpointPaused(a1, a2);
            break;
          case 7:
            USBPORT_SignalEpStateEvent(v15, a2, 2LL);
            LODWORD(v13) = *(_DWORD *)(a2 + 96);
            break;
          case 14:
            goto LABEL_176;
          case 15:
            goto LABEL_145;
          default:
            goto LABEL_45;
        }
        goto LABEL_45;
      case 6u:
      case 0xAu:
        v25 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v26 = 808543603;
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_QWORD *)(v26 + 16) = a2;
          *(_QWORD *)(v26 + 24) = *(int *)(a2 + 96);
        }
        v27 = *(_DWORD *)(a2 + 96);
        switch ( v27 )
        {
          case 5:
            *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
            v28 = 6;
            if ( a3 == 10 )
              v28 = 10;
            *(_DWORD *)(a2 + 96) = v28;
            v16[2] = v28;
            v16[3] = *(_DWORD *)(a2 + 76);
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, a2);
            USBPORT_SignalEpStateEvent(v29, a2, 2LL);
            return *(unsigned int *)(a2 + 96);
          case 8:
            *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
            v37 = 6;
            if ( a3 == 10 )
              v37 = 10;
            *(_DWORD *)(a2 + 96) = v37;
            v16[2] = v37;
            v16[3] = *(_DWORD *)(a2 + 76);
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, a2);
            v38 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v38 + 40) )
            {
              v39 = *(_QWORD *)(v38 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
              *(_DWORD *)v39 = 892429683;
              *(_QWORD *)(v39 + 8) = 0LL;
              *(_QWORD *)(v39 + 16) = a2;
              *(_QWORD *)(v39 + 24) = *(int *)(a2 + 96);
            }
            result = USBPORT_iSetGlobalEndpointState(a1, a2, 9LL);
            *(_DWORD *)(a2 + 96) = result;
            return result;
          case 2:
            v57 = 7;
            if ( a3 == 10 )
              v57 = 10;
            *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
            *(_DWORD *)(a2 + 96) = v57;
            v16[2] = v57;
            v16[3] = *(_DWORD *)(a2 + 76);
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, a2);
            USBPORT_SignalEpStateEvent(v58, a2, 4LL);
            return *(unsigned int *)(a2 + 96);
        }
        if ( a3 == 10 )
        {
          v70 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v70 + 40) )
          {
            v71 = *(_QWORD *)(v70 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
            *(_DWORD *)v71 = 825320819;
            *(_QWORD *)(v71 + 8) = 0LL;
            *(_QWORD *)(v71 + 16) = a2;
            *(_QWORD *)(v71 + 24) = *(int *)(a2 + 96);
          }
          LODWORD(v13) = 10;
          *(_DWORD *)(a2 + 96) = 10;
        }
        goto LABEL_45;
      case 7u:
        *(_DWORD *)(a2 + 32) &= ~8u;
        LODWORD(v13) = 6;
        *(_DWORD *)(a2 + 76) = 2;
        *(_DWORD *)(a2 + 96) = 6;
        *(_DWORD *)(a2 + 80) = 2;
        v16[2] = 6;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_27;
      case 0xBu:
        v40 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v41 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v41 = 860448115;
          *(_QWORD *)(v41 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v41 + 16) = a2;
          *(_QWORD *)(v41 + 24) = *(int *)(a2 + 96);
          v40 = *(_QWORD *)(a1 + 64);
        }
        if ( (_DWORD)v13 == 10 )
        {
          if ( *(_QWORD *)(v40 + 40) )
          {
            v66 = *(_QWORD *)(v40 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
            *(_DWORD *)v66 = 877225331;
            *(_QWORD *)(v66 + 8) = 0LL;
            *(_QWORD *)(v66 + 16) = a2;
            *(_QWORD *)(v66 + 24) = *(int *)(a2 + 96);
          }
          EndpointState = MPf_GetEndpointState(v6, a2);
          *(_DWORD *)(a2 + 76) = EndpointState;
          switch ( EndpointState )
          {
            case 2:
              *(_DWORD *)(a2 + 96) = 6;
              LODWORD(v13) = 6;
              break;
            case 3:
              *(_DWORD *)(a2 + 96) = 4;
              LODWORD(v13) = 4;
              break;
            case 4:
              LODWORD(v13) = 7;
              *(_DWORD *)(a2 + 96) = 7;
              break;
          }
        }
        else
        {
          if ( (_DWORD)v13 == 11 )
          {
            if ( *(_QWORD *)(v40 + 40) )
            {
              v56 = *(_QWORD *)(v40 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
              *(_DWORD *)v56 = 2016765299;
              *(_QWORD *)(v56 + 8) = *(int *)(a2 + 76);
LABEL_95:
              *(_QWORD *)(v56 + 16) = a2;
              *(_QWORD *)(v56 + 24) = *(int *)(a2 + 96);
            }
LABEL_96:
            LODWORD(v13) = *(_DWORD *)(a2 + 96);
            v16[2] = v13;
            v16[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_27;
          }
          if ( *(_QWORD *)(v40 + 40) )
          {
            v42 = *(_QWORD *)(v40 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
            *(_DWORD *)v42 = 894002547;
            *(_QWORD *)(v42 + 8) = *(int *)(a2 + 76);
            *(_QWORD *)(v42 + 16) = a2;
            *(_QWORD *)(v42 + 24) = *(int *)(a2 + 96);
          }
          LODWORD(v13) = *(_DWORD *)(a2 + 96);
        }
        MPf_SetEndpointStatus(v6, a2);
        v16[2] = v13;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_27;
      case 0xDu:
        v45 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v46 = 909206899;
          *(_QWORD *)(v46 + 8) = 0LL;
          *(_QWORD *)(v46 + 16) = a2;
          *(_QWORD *)(v46 + 24) = *(int *)(a2 + 96);
        }
        v47 = *(_DWORD *)(a2 + 96);
        if ( v47 )
        {
          if ( v47 != 11 )
          {
            MPf_SetEndpointState(v6, a2, 4LL);
            *(_DWORD *)(a2 + 80) = 4;
            *(_DWORD *)(a2 + 76) = 4;
            MPf_CloseEndpoint(v6, a2);
            *(_DWORD *)(a2 + 76) = 5;
            *(_DWORD *)(a2 + 80) = 5;
            MPf_DbgFreeEndpoint(v6, a2);
            if ( v47 == 5 )
            {
              USBPORT_SignalEpStateEvent(v48, a2, 2LL);
            }
            else if ( v47 == 2 )
            {
              USBPORT_SignalEpStateEvent(v48, a2, 4LL);
            }
          }
        }
        else
        {
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
        }
        LODWORD(v13) = 11;
        *(_DWORD *)(a2 + 96) = 11;
        v16[2] = 11;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_27;
      case 0xFu:
        break;
      case 0x11u:
        v55 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v55 + 40) )
          goto LABEL_96;
        v56 = *(_QWORD *)(v55 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
        *(_DWORD *)v56 = 925984115;
        *(_QWORD *)(v56 + 8) = 0LL;
        goto LABEL_95;
      case 0x12u:
        v64 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v64 + 40) )
        {
          v65 = *(_QWORD *)(v64 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
          *(_DWORD *)v65 = 942761331;
          *(_QWORD *)(v65 + 8) = 0LL;
          *(_QWORD *)(v65 + 16) = a2;
          *(_QWORD *)(v65 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v13) = *(_DWORD *)(a2 + 96);
        if ( (_DWORD)v13 == 7 )
        {
          MPf_CloseEndpoint(v6, a2);
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
          MPf_DbgFreeEndpoint(v6, a2);
          memset((void *)(a2 + 712), 0, *(unsigned int *)(a2 + 704));
          LODWORD(v13) = 11;
        }
        *(_DWORD *)(a2 + 96) = v13;
        v16[2] = v13;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_27;
      case 0x13u:
        v76 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v76 + 40) )
        {
          v77 = *(_QWORD *)(v76 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
          *(_DWORD *)v77 = 942761331;
          *(_QWORD *)(v77 + 8) = 0LL;
          *(_QWORD *)(v77 + 16) = a2;
          *(_QWORD *)(v77 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v13) = *(_DWORD *)(a2 + 96);
        if ( (_DWORD)v13 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
          MPf_RebalanceEndpoint(v6, a2);
        goto LABEL_45;
      case 0x14u:
        v53 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v53 + 40) )
        {
          v54 = *(_QWORD *)(v53 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
          *(_DWORD *)v54 = 843670899;
          *(_QWORD *)(v54 + 8) = 0LL;
          *(_QWORD *)(v54 + 16) = a2;
          *(_QWORD *)(v54 + 24) = *(int *)(a2 + 96);
        }
        if ( *(_DWORD *)(a2 + 96) != 11 )
          goto LABEL_45;
        goto LABEL_86;
      case 0x15u:
        v78 = *(_QWORD *)(a1 + 64);
        v13 = *(int *)(a2 + 96);
        if ( *(_QWORD *)(v78 + 40) )
        {
          v79 = *(_QWORD *)(v78 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
          *(_DWORD *)v79 = 825386355;
          *(_QWORD *)(v79 + 8) = 0LL;
          *(_QWORD *)(v79 + 16) = a2;
          *(_QWORD *)(v79 + 24) = v13;
        }
        if ( (_DWORD)v13 == 6 )
        {
LABEL_176:
          LODWORD(v13) = 12;
          *(_DWORD *)(a2 + 96) = 12;
        }
        goto LABEL_45;
      case 0x16u:
        v80 = *(_QWORD *)(a1 + 64);
        v13 = *(int *)(a2 + 96);
        if ( *(_QWORD *)(v80 + 40) )
        {
          v81 = *(_QWORD *)(v80 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
          *(_DWORD *)v81 = 842163571;
          *(_QWORD *)(v81 + 8) = 0LL;
          *(_QWORD *)(v81 + 16) = a2;
          *(_QWORD *)(v81 + 24) = v13;
        }
        if ( (_DWORD)v13 == 12 )
        {
LABEL_145:
          LODWORD(v13) = 13;
        }
        else
        {
          if ( (_DWORD)v13 != 14 )
          {
LABEL_45:
            v16[2] = v13;
            v16[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_27;
          }
          LODWORD(v13) = 15;
        }
        *(_DWORD *)(a2 + 96) = v13;
        goto LABEL_45;
      case 0x17u:
        v82 = *(_QWORD *)(a1 + 64);
        v13 = *(int *)(a2 + 96);
        if ( *(_QWORD *)(v82 + 40) )
        {
          v83 = *(_QWORD *)(v82 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
          *(_DWORD *)v83 = 858940787;
          *(_QWORD *)(v83 + 8) = 0LL;
          *(_QWORD *)(v83 + 16) = a2;
          *(_QWORD *)(v83 + 24) = v13;
        }
        if ( (_DWORD)v13 == 13 )
          goto LABEL_87;
        if ( (_DWORD)v13 == 15 )
          goto LABEL_44;
        goto LABEL_45;
      default:
        v84 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v84 + 40) )
        {
          v85 = *(_QWORD *)(v84 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
          *(_DWORD *)v85 = 1482188147;
          *(_QWORD *)(v85 + 8) = 0LL;
          *(_QWORD *)(v85 + 16) = a2;
          *(_QWORD *)(v85 + 24) = *(int *)(a2 + 96);
        }
        goto LABEL_27;
    }
  }
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 944334195;
    *(_QWORD *)(v18 + 8) = *(int *)(a2 + 76);
    *(_QWORD *)(v18 + 16) = a2;
    *(_QWORD *)(v18 + 24) = *(int *)(a2 + 96);
  }
  v19 = *(_DWORD *)(a2 + 96);
  if ( v19 >= 4 && v19 < 10 )
    goto LABEL_10;
  if ( v19 && v19 != 3 && v19 != 10 )
  {
    if ( v19 != 11 )
    {
LABEL_10:
      if ( a3 == 14 )
      {
        v11 = 0;
        if ( *(_DWORD *)(a2 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
        if ( (*(_DWORD *)(a2 + 32) & 2) == 0
          && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL)
          && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
        {
          v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
          v23 = (KSPIN_LOCK *)(v6 + 2336);
          if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
          {
            KeReleaseSpinLock(v23, v22);
          }
          else
          {
            KeReleaseSpinLock(v23, v22);
            (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 216LL))(
              *(_QWORD *)(v6 + 1088),
              a2 + 712);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v21);
        }
      }
      else if ( a3 == 16 )
      {
        if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        {
          if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
          {
            v11 = MPf_SubmitIsochTransfer(v6, a2, a4);
          }
          else
          {
            v11 = 5;
            if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) )
            {
              v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
              v11 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096)
                                                                                           + 176LL))(
                      *(_QWORD *)(v6 + 1088),
                      a2 + 712,
                      a4 + 352,
                      *(_QWORD *)(a4 + 448),
                      a4 + 896);
              KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v20);
            }
          }
          if ( !v11 )
            *(_DWORD *)(a2 + 600) = *(_DWORD *)(a4 + 360);
        }
      }
      else if ( a3 == 15 && a4 )
      {
        v11 = 0;
        MPf_AbortTransfer(v6, a2, a4, a6);
      }
      goto LABEL_26;
    }
    v11 = 0;
  }
LABEL_26:
  v16[2] = v13;
  v16[3] = *(_DWORD *)(a2 + 76);
LABEL_27:
  if ( a5 )
    *a5 = v11;
  return (unsigned int)v13;
}
