/*
 * XREFs of PciDebugDumpHotPlugAction @ 0x1C0021F68
 * Callers:
 *     PciDestroyHotPlugController @ 0x1C0022344 (PciDestroyHotPlugController.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00226C8 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessControllerActionQueue @ 0x1C0022B24 (PciProcessControllerActionQueue.c)
 *     PciProcessHotPlugEvent @ 0x1C0023740 (PciProcessHotPlugEvent.c)
 *     PciStartHotPlugController @ 0x1C0023F34 (PciStartHotPlugController.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     RtlStringVPrintfWorkerA @ 0x1C0015FB0 (RtlStringVPrintfWorkerA.c)
 *     WPP_RECORDER_SF_qqD @ 0x1C00242F4 (WPP_RECORDER_SF_qqD.c)
 *     WPP_RECORDER_SF_s @ 0x1C00243EC (WPP_RECORDER_SF_s_ea_1C00243EC.c)
 *     WPP_RECORDER_SF_sdssqs @ 0x1C0024544 (WPP_RECORDER_SF_sdssqs.c)
 */

void __fastcall PciDebugDumpHotPlugAction(__int64 a1, const char *a2, size_t *a3, __int64 a4)
{
  __int64 **v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int *v10; // rbp
  const char *v11; // r8
  const char *v12; // rdx
  const char *v13; // rcx
  int argList; // [rsp+20h] [rbp-498h]
  __int64 v15; // [rsp+28h] [rbp-490h]
  char pszDest[1024]; // [rsp+70h] [rbp-448h] BYREF
  size_t *v17; // [rsp+4D0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+4D8h] [rbp+20h]

  v17 = a3;
  v18 = a4;
  if ( !LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceContext) )
    return;
  v5 = *(__int64 ***)(a1 + 16);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
    {
      v8 = *v7;
      if ( v8 )
        v6 = v8;
    }
  }
  if ( a2 )
  {
    if ( RtlStringVPrintfWorkerA(pszDest, (size_t)a2, a3, a2, (va_list)&v17) < 0 )
      return;
    if ( v6
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_s(
        *(_QWORD *)(v6 + 864),
        (_DWORD)a2,
        2,
        12,
        (__int64)&WPP_6ab22a5abd58366f64216af9f1419641_Traceguids,
        (__int64)pszDest);
    }
  }
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_23;
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        WPP_RECORDER_SF_qqD(
          *(_QWORD *)(v6 + 864),
          (_DWORD)a2,
          (_DWORD)a3,
          a4,
          argList,
          a1,
          *(_QWORD *)(a1 + 24),
          **(_DWORD **)(a1 + 24));
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_23;
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        HIDWORD(v15) = HIDWORD(a1);
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v6 + 864),
          4u,
          2u,
          0xEu,
          (__int64)&WPP_6ab22a5abd58366f64216af9f1419641_Traceguids);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(*(_QWORD *)(v6 + 864), 4u, 2u, 0xFu, (__int64)&WPP_6ab22a5abd58366f64216af9f1419641_Traceguids);
    }
  }
LABEL_23:
  v9 = 0LL;
  v10 = (int *)(a1 + 64);
  while ( *v10 )
  {
    if ( v6
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v11 = "IN PROGRESS";
      if ( !*((_BYTE *)v10 + 16) )
        v11 = File;
      v12 = ">";
      v13 = "<";
      if ( (_DWORD)v9 != *(_DWORD *)(a1 + 56) )
      {
        v13 = " ";
        v12 = " ";
      }
      WPP_RECORDER_SF_sdssqs(
        *(_QWORD *)(v6 + 864),
        (_DWORD)v12,
        (_DWORD)v11,
        *v10,
        argList,
        (__int64)v13,
        v9,
        (__int64)v12,
        (__int64)off_1C002D9A0[*v10],
        *((_QWORD *)v10 + 1),
        (__int64)v11);
    }
    v9 = (unsigned int)(v9 + 1);
    v10 += 6;
    if ( (unsigned int)v9 >= 6 )
    {
      if ( (_DWORD)v9 == 6 )
        goto LABEL_36;
      break;
    }
  }
  if ( *(_DWORD *)(a1 + 24 * v9 + 64) )
    return;
LABEL_36:
  if ( *(_DWORD *)(a1 + 56) == (_DWORD)v9
    && v6
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(v15) = v9;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v6 + 864),
      4u,
      2u,
      0x11u,
      (__int64)&WPP_6ab22a5abd58366f64216af9f1419641_Traceguids,
      v15);
  }
}
