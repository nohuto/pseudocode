/*
 * XREFs of ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x14007FC54
 * Callers:
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068C8C (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068EF0 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006936C (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_dddS @ 0x14007FFA4 (WPP_SF_dddS.c)
 */

__int64 __fastcall CSession::SetInactivitySettings(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // esi
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  __int128 v16; // xmm1

  v4 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( *(_QWORD *)(a1 + 352) )
    UHHeapFree((void **)(a1 + 352));
  v5 = WLAlloc(0x224uLL);
  *(_QWORD *)(a1 + 352) = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = 4LL;
    do
    {
      v8 = a2[1];
      *v6 = *a2;
      v9 = a2[2];
      v6[1] = v8;
      v10 = a2[3];
      v6[2] = v9;
      v11 = a2[4];
      v6[3] = v10;
      v12 = a2[5];
      v6[4] = v11;
      v13 = a2[6];
      v6[5] = v12;
      v14 = a2[7];
      a2 += 8;
      v6[6] = v13;
      v6 += 8;
      *(v6 - 1) = v14;
      --v7;
    }
    while ( v7 );
    v15 = *((_DWORD *)a2 + 8);
    v16 = a2[1];
    *v6 = *a2;
    v6[1] = v16;
    *((_DWORD *)v6 + 8) = v15;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        93,
        *(_DWORD *)(*(_QWORD *)(a1 + 352) + 8LL),
        **(_DWORD **)(a1 + 352),
        *(_DWORD *)(*(_QWORD *)(a1 + 352) + 8LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 352) + 4LL),
        *(_QWORD *)(a1 + 352) + 12LL);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
    v4 = 14;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return v4;
}
