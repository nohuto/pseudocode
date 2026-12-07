/*
 * XREFs of ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z
 *     ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z
 *     ?Net_DisconnectDrive@@YAHG@Z
 */

__int64 __fastcall DDEConv_Release(struct _DDECONV *a1)
{
  unsigned __int32 v2; // edi
  struct _DDECONV *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 )
  {
    v3 = (struct _DDECONV *)*((_QWORD *)a1 + 1);
    if ( v3 )
    {
      DDEConv_Release(v3);
    }
    SafeRelease<IShellLinkW>((__int64 *)a1 + 5);
    if ( (*(_BYTE *)a1 & 2) != 0 )
    {
      Net_DisconnectDrive(*((_WORD *)a1 + 544));
    }
    if ( (*(_BYTE *)a1 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    LocalFree(a1);
  }
  return v2;
}
