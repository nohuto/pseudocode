/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C015C990 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C015CC50 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C015CE50 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C015CEF0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C015D000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C015D0D0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C015D260 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C015D3F0 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpAlepAuthTelemetry @ 0x1C0063204 (WfpAlepAuthTelemetry.c)
 *     IpNlpDereferenceNextHop @ 0x1C00684A0 (IpNlpDereferenceNextHop.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // r14d
  __int64 v4; // rdi
  int v6; // ebp
  _QWORD *v7; // rsi
  int ProfileIdFromInterface; // eax
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rcx
  unsigned int *v12; // rcx
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // eax
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rax

  v2 = *(_DWORD *)(a1 + 12);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  LOBYTE(v6) = 5;
  if ( v2 == 2 )
  {
    v7 = *(_QWORD **)(a1 + 256);
    if ( (_DWORD)a2 )
    {
      if ( !v7 )
        goto LABEL_15;
    }
    else
    {
      if ( v7 )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a1 + 256),
                                   a2,
                                   *(_QWORD *)(a1 + 224),
                                   *(_QWORD *)(a1 + 264),
                                   0LL);
        v9 = v7[2];
      }
      else
      {
        ProfileIdFromInterface = 0;
        v9 = 0LL;
      }
      *(_QWORD *)(v4 + 312) = 0LL;
      *(_QWORD *)(v4 + 320) = 0LL;
      *(_QWORD *)(v4 + 328) = 0LL;
      *(_QWORD *)(v4 + 336) = 0LL;
      *(_QWORD *)(v4 + 304) = v9;
      *(_WORD *)(v4 + 320) = 257;
      *(_DWORD *)(v4 + 324) = ProfileIdFromInterface;
      *(_DWORD *)(v4 + 332) = ProfileIdFromInterface;
      v10 = *(_DWORD *)(v4 + 408);
      *(_BYTE *)(v4 + 328) |= 1u;
      *(_DWORD *)(v4 + 336) = v10;
      if ( !v7 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 52), 0x8000u);
        goto LABEL_15;
      }
    }
    IppDereferenceInterface(v7);
  }
  else if ( v2 == 4 )
  {
    v11 = *(void **)(a1 + 256);
    if ( v11 )
      IppDereferenceInterface(v11);
    v12 = *(unsigned int **)(a1 + 272);
    if ( v12 )
      IpNlpDereferenceNextHop(v12);
  }
LABEL_15:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 32), (unsigned int)v3);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v15 = 0;
    _InterlockedAnd((volatile signed __int32 *)(result + 48), 0xFFFF7FFF);
    v16 = *(_DWORD *)(a1 + 12);
    if ( ((v16 - 3) & 0xFFFFFFFD) != 0 )
    {
      if ( ((v16 - 2) & 0xFFFFFFFD) != 0 )
      {
LABEL_24:
        if ( v16 != 4 )
        {
LABEL_26:
          if ( v3 < 0 )
          {
            v21 = *(volatile signed __int32 **)(a1 + 56);
          }
          else
          {
            v17 = *(_DWORD *)(a1 + 12);
            if ( v17 == 1 || !v17 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) == 17 )
            {
              v18 = *(_QWORD *)(a1 + 16);
              if ( !*(_QWORD *)(v18 + 536) )
              {
                v19 = 32;
                if ( v17 != 1 )
                  v19 = 64;
                _InterlockedOr((volatile signed __int32 *)(v18 + 52), v19);
                WfpAleInsertEndpoint(v18);
              }
            }
            v20 = *(volatile signed __int32 **)(v4 + 288);
            if ( v20 )
              _InterlockedIncrement(v20);
            v21 = *(volatile signed __int32 **)(a1 + 48);
          }
          if ( v21 )
            _InterlockedIncrement(v21);
          return WfpAleDereferenceEndpoint(v4, 12);
        }
LABEL_25:
        WfpAlepAuthTelemetry(a1, 0LL, v15, v6);
        goto LABEL_26;
      }
    }
    else
    {
      v15 = 1;
      v6 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL);
      if ( v16 == 3 || v16 == 5 )
        goto LABEL_25;
    }
    if ( v16 == 2 )
      goto LABEL_25;
    goto LABEL_24;
  }
  return result;
}
