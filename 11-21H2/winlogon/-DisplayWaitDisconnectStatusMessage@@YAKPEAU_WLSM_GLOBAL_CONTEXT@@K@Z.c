/*
 * XREFs of ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140073058
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x140073A30 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140075AAC (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x140075B20 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14008CD44 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 */

__int64 __fastcall DisplayWaitDisconnectStatusMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  unsigned int UserDisplayName; // eax
  unsigned __int16 *v6; // rsi
  unsigned __int16 *String; // rax
  const unsigned __int16 *v8; // rbx
  SIZE_T v9; // r15
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r14
  unsigned __int16 *v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v18; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[1124]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v20[18]; // [rsp+4E4h] [rbp+3E4h] BYREF
  unsigned __int16 v21[28]; // [rsp+508h] [rbp+408h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v19) )
    {
      UserDisplayName = GetUserDisplayName(a1, v21, v20, &v15, &v16, &v13, &v17);
      v6 = v15;
      v4 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            265LL,
            &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(v13 != 0LL ? 2022 : 2102, *((struct CUser **)a1 + 4));
        v18 = String;
        v8 = String;
        if ( String )
        {
          StringCbLengthW(String, 0x208uLL, &v14);
          v9 = v16 + v17 + v14 + 2;
          v10 = (unsigned __int16 *)WLAlloc(v9);
          v14 = (unsigned __int64)v10;
          v11 = v10;
          if ( v10 )
          {
            if ( v13 )
              StringCbPrintfW(v10, v9, v8, v13, v6);
            else
              StringCbPrintfW(v10, v9, v8, v6);
            v4 = WlDisplayStatus(v11, 2LL, 16LL);
            UHHeapFree((void **)&v14);
          }
          else
          {
            v4 = 8;
          }
          UHHeapFree((void **)&v18);
        }
        else
        {
          v4 = 8;
        }
      }
      if ( v6 && v6 != v21 )
        UHHeapFree((void **)&v15);
      if ( v13 && v13 != v20 )
        UHHeapFree((void **)&v13);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 50;
  }
  return v4;
}
