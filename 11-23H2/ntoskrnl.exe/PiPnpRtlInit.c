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
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r14
  HANDLE v12; // r12
  _QWORD *v13; // rsi
  UNICODE_STRING *v14; // rdi
  UNICODE_STRING *i; // rbx
  UNICODE_STRING **v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  UNICODE_STRING *v20; // rcx
  int v21; // [rsp+20h] [rbp-40h]
  int v22; // [rsp+28h] [rbp-38h]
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
      Node = PnpCtxOpenMachine(v4, 0LL, v5, 0LL, v21, v22, &PiPnpRtlCtx);
      if ( Node >= 0 )
      {
        if ( !CmIsStateSeparationEnabled()
          || (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, 2147483650LL, L"DEVICES", 0, 0x2000000u, &Handle) < 0 )
        {
          goto LABEL_35;
        }
        v11 = *(_QWORD *)&PiPnpRtlCtx;
        v12 = Handle;
        v13 = (_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 56LL);
        if ( (_QWORD *)*v13 == v13 )
        {
          P = 0LL;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"DEVICES");
          v14 = (UNICODE_STRING *)(v11 + 8);
          for ( i = *(UNICODE_STRING **)(v11 + 8); i != v14; i = *(UNICODE_STRING **)&i->Length )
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
                   (int *)v11,
                   L"DEVICES",
                   2,
                   0,
                   (__int64)v12,
                   -1LL,
                   -1LL,
                   *(HANDLE *)(*(_QWORD *)(v11 + 224) + 8LL),
                   (UNICODE_STRING **)&P);
          if ( Node < 0 )
          {
            v20 = (UNICODE_STRING *)P;
          }
          else
          {
            v16 = *(UNICODE_STRING ***)(v11 + 16);
            if ( *v16 != v14
              || (v17 = P,
                  *(_QWORD *)P = v14,
                  v17[1] = v16,
                  *v16 = (UNICODE_STRING *)v17,
                  *(_QWORD *)(v11 + 16) = v17,
                  v18 = v17 + 2,
                  v19 = (_QWORD *)v13[1],
                  (_QWORD *)*v19 != v13) )
            {
              __fastfail(3u);
            }
            v18[1] = v19;
            *v18 = v13;
            *v19 = v18;
            v13[1] = v18;
            memset((void *)(v11 + 96), 0, 0x80uLL);
            v20 = 0LL;
            *(_BYTE *)(v11 + 4) = *v13 != (_QWORD)v13;
            P = 0LL;
          }
          if ( v20 )
          {
            PnpCtxDestroyNode(v20);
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
          Node = PnpCtxSetNtPlugPlayRoutine(v6, 1, (__int64)PiPnpRtlGetDeviceNtPropertyRoutine);
          if ( Node >= 0 )
          {
            Node = PnpCtxSetNtPlugPlayRoutine(v7, 2, (__int64)PiPnpRtlGetDeviceStatus);
            if ( Node >= 0 )
            {
              Node = PnpCtxSetNtPlugPlayRoutine(v8, 3, (__int64)PiPnpRtlGetDeviceRelatedDeviceRoutine);
              if ( Node >= 0 )
              {
                Node = PnpCtxSetNtPlugPlayRoutine(v9, 4, (__int64)PiPnpRtlGetDeviceRelationsList);
                if ( Node >= 0 )
                {
                  Node = PnpCtxSetNtPlugPlayRoutine(v10, 5, (__int64)PiPnpRtlGetDeviceInterfaceEnabled);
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
