/*
 * XREFs of ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140072DB8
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
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayDisconnectRefusedMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  const unsigned __int16 *v2; // rdi
  unsigned int v5; // ebx
  unsigned int UserDisplayName; // eax
  unsigned __int16 *v7; // r15
  const unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // r14
  SIZE_T v11; // r12
  void *v12; // rax
  unsigned __int16 *v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  void *v19; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v20; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int16 *String; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[1124]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v24[18]; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned __int16 v25[28]; // [rsp+518h] [rbp+418h] BYREF

  v2 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v23) )
    {
      UserDisplayName = GetUserDisplayName(a1, v25, v24, &v15, &v16, &v14, &v17);
      v7 = v15;
      v5 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            264LL,
            &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(0x3E8u, *((struct CUser **)a1 + 4));
        v8 = String;
        if ( String )
        {
          v9 = AllocAndLoadString(v14 != 0LL ? 2021 : 2101, *((struct CUser **)a1 + 4));
          v22 = v9;
          v10 = v9;
          if ( v9 )
          {
            StringCbLengthW(v9, 0x208uLL, &v18);
            v11 = v16 + v17 + v18 + 2;
            v12 = WLAlloc(v11);
            v19 = v12;
            v2 = (const unsigned __int16 *)v12;
            if ( v12 )
            {
              if ( v14 )
                StringCbPrintfW((unsigned __int16 *)v12, v11, v10, v14, v7);
              else
                StringCbPrintfW((unsigned __int16 *)v12, v11, v10, v7);
              v5 = WlDisplayMessage(v8, v2, 0, &v20);
            }
            else
            {
              v5 = 8;
            }
          }
          else
          {
            v5 = 8;
          }
          UHHeapFree((void **)&String);
          if ( v2 )
            UHHeapFree(&v19);
          if ( v10 )
            UHHeapFree((void **)&v22);
        }
        else
        {
          v5 = 8;
        }
      }
      if ( v7 && v25 != v7 )
        UHHeapFree((void **)&v15);
      if ( v14 && v24 != v14 )
        UHHeapFree((void **)&v14);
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
  return v5;
}
