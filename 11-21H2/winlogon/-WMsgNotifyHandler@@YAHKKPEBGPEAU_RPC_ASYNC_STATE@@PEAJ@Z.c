/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14008D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     WPP_SF_llS @ 0x14008DBF0 (WPP_SF_llS.c)
 */

__int64 __fastcall WMsgNotifyHandler(unsigned int a1, int a2, char *a3, struct _RPC_ASYNC_STATE *a4, int *a5)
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
    memset_0(word_1400CBF18, 0, sizeof(word_1400CBF18));
    StringCchCopyW((char *)word_1400CBF18, 520LL, a3);
    v11 = 0;
    goto LABEL_13;
  }
  if ( a1 == 4 )
  {
    memset_0(word_1400CBF18, 0, sizeof(word_1400CBF18));
    StringCchCopyW((char *)word_1400CBF18, 520LL, a3);
    v11 = 1;
LABEL_13:
    v10 = a2;
    WlStateMachineSetSignal(8u, (struct _StateMachineSignalData *)&v9);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, a1);
  }
  return 1LL;
}
