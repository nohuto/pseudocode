/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400A4360
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_llS @ 0x1400A4560 (WPP_SF_llS.c)
 */

__int64 __fastcall WMsgNotifyHandler(int a1, int a2, size_t *a3, struct _RPC_ASYNC_STATE *a4, int *a5)
{
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  __int64 v12; // [rsp+40h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, a1, a2, (__int64)a3);
  }
  v9 = 0LL;
  v12 = 0LL;
  *a5 = 0;
  if ( a1 == 2 )
  {
    memset_0(&word_1400E3508, 0, 0x410uLL);
    StringCchCopyW(&word_1400E3508, 0x208uLL, a3);
    v11 = 0;
    goto LABEL_13;
  }
  if ( a1 == 4 )
  {
    memset_0(&word_1400E3508, 0, 0x410uLL);
    StringCchCopyW(&word_1400E3508, 0x208uLL, a3);
    v11 = 1;
LABEL_13:
    v10 = a2;
    WlStateMachineSetSignal(8LL, (struct _StateMachineSignalData *)&v9);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  return 1LL;
}
