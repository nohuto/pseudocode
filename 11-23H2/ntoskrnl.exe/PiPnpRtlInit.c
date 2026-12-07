/*
 * XREFs of PiPnpRtlInit
 * Callers:
 *     IopInitializePlugPlayServices
 *     PnpBootPhaseComplete
 * Callees:
 *     _PnpCtxCreateNode
 *     _PnpCtxDestroyNode
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegOpenKey
 *     _PnpCtxSetNtPlugPlayRoutine
 *     CmIsStateSeparationEnabled
 *     ExInitializeResourceLite
 *     memset
 *     PiDrvDbInit
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiPnpRtlInit(int a1)
{
  int Node; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r14
  HANDLE v14; // r12
  _QWORD *v15; // rsi
  UNICODE_STRING *v16; // rdi
  UNICODE_STRING *i; // rbx
  UNICODE_STRING **v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  UNICODE_STRING *v22; // rcx
  int v23; // [rsp+20h] [rbp-40h]
  int v24; // [rsp+28h] [rbp-38h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+98h] [rbp+38h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+40h] BYREF

  Handle = 0LL;
  if ( a1 )
  {
    return (unsigned int)PiDrvDbInit(a1);
  }
  qword_140C5C1F8 = (__int64)&PiPnpRtlActiveOperations;
  PiPnpRtlActiveOperations = (__int64)&PiPnpRtlActiveOperations;
  Node = ExInitializeResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
  if ( Node >= 0 )
  {
    Node = ExInitializeResourceLite(&PiPnpRtlActiveOperationsLock);
    if ( Node >= 0 )
    {
      Node = PnpCtxOpenMachine(v4, 0LL, v5, 0LL, v23, v24, &PiPnpRtlCtx);
      if ( Node >= 0 )
      {
        if ( !(unsigned __int8)CmIsStateSeparationEnabled(v7, v6)
          || (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, 2147483650LL, L"DEVICES", 0, 0x2000000u, &Handle) < 0 )
        {
          goto LABEL_35;
        }
        v13 = *(_QWORD *)&PiPnpRtlCtx;
        v14 = Handle;
        v15 = (_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 56LL);
        if ( (_QWORD *)*v15 == v15 )
        {
          P = 0LL;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"DEVICES");
          v16 = (UNICODE_STRING *)(v13 + 8);
          for ( i = *(UNICODE_STRING **)(v13 + 8); i != v16; i = *(UNICODE_STRING **)&i->Length )
          {
            if ( RtlEqualUnicodeString(i + 2, &DestinationString, 1u) )
            {
              P = i;
              if ( i )
              {
                Node = -1073741771;
                goto LABEL_31;
              }
              break;
            }
          }
          Node = PnpCtxCreateNode(
                   (int *)v13,
                   L"DEVICES",
                   2,
                   0,
                   (__int64)v14,
                   -1LL,
                   -1LL,
                   *(HANDLE *)(*(_QWORD *)(v13 + 224) + 8LL),
                   (UNICODE_STRING **)&P);
          if ( Node < 0 )
          {
            v22 = (UNICODE_STRING *)P;
          }
          else
          {
            v18 = *(UNICODE_STRING ***)(v13 + 16);
            if ( *v18 != v16
              || (v19 = P,
                  *(_QWORD *)P = v16,
                  v19[1] = v18,
                  *v18 = (UNICODE_STRING *)v19,
                  *(_QWORD *)(v13 + 16) = v19,
                  v20 = v19 + 2,
                  v21 = (_QWORD *)v15[1],
                  (_QWORD *)*v21 != v15) )
            {
              __fastfail(3u);
            }
            v20[1] = v21;
            *v20 = v15;
            *v21 = v20;
            v15[1] = v20;
            memset((void *)(v13 + 96), 0, 0x80uLL);
            v22 = 0LL;
            *(_BYTE *)(v13 + 4) = *v15 != (_QWORD)v15;
            P = 0LL;
          }
          if ( v22 )
          {
            PnpCtxDestroyNode(v22);
          }
        }
        else
        {
          Node = -1073741298;
        }
LABEL_31:
        ZwClose(Handle);
        if ( Node >= 0 )
        {
LABEL_35:
          Node = PnpCtxSetNtPlugPlayRoutine(v8, 1, (__int64)PiPnpRtlGetDeviceNtPropertyRoutine);
          if ( Node >= 0 )
          {
            Node = PnpCtxSetNtPlugPlayRoutine(v9, 2, (__int64)PiPnpRtlGetDeviceStatus);
            if ( Node >= 0 )
            {
              Node = PnpCtxSetNtPlugPlayRoutine(v10, 3, (__int64)PiPnpRtlGetDeviceRelatedDeviceRoutine);
              if ( Node >= 0 )
              {
                Node = PnpCtxSetNtPlugPlayRoutine(v11, 4, (__int64)PiPnpRtlGetDeviceRelationsList);
                if ( Node >= 0 )
                {
                  Node = PnpCtxSetNtPlugPlayRoutine(v12, 5, (__int64)PiPnpRtlGetDeviceInterfaceEnabled);
                  if ( Node >= 0 )
                  {
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 488LL),
                      (__int64)PiPnpRtlObjectActionCallback);
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 504LL),
                      (__int64)PiPnpRtlCmActionCallback);
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 496LL),
                      (__int64)PiPnpRtlObjectEventCallback);
                    return (unsigned int)PiDrvDbInit(a1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Node;
}
