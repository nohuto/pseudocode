/*
 * XREFs of ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisMFakeSendNetBufferLists(_DWORD *a1, struct _NET_BUFFER_LIST *a2, __int64 a3, char a4)
{
  int v7; // ecx
  struct _NET_BUFFER_LIST *i; // rax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x51u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2);
  }
  if ( byte_1C00F5390 && (a1[1466] & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)(a1 + 1452), (__int64)a2, a3, 2LL, a1[135], -536866811);
  }
  v7 = a1[135];
  for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    i->Status = v7;
  }
  ndisMSendCompleteNetBufferListsInternal(a1, a2, a4 & 1);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x52u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2);
  }
}
