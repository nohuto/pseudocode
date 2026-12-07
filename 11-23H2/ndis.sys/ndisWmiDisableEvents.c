/*
 * XREFs of ndisWmiDisableEvents
 * Callers:
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiDisableEvents(struct _NDIS_MINIPORT_BLOCK *a1, struct _GUID *a2)
{
  unsigned int v2; // ebx
  unsigned int Flags; // eax
  struct _NDIS_GUID *v7; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x46u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisWmiGetGuid(&v7, a1, a2, 0);
  if ( v7 )
  {
    Flags = v7->Flags;
    if ( (Flags & 2) != 0 )
    {
      v7->Flags = Flags & 0x7FFFFFFF;
    }
    else
    {
      v2 = -1073741808;
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (_DWORD)v7 + 18,
        (_WORD)v7 + 71,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v2 = -1073741811;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x48u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v2);
  }
  return v2;
}
