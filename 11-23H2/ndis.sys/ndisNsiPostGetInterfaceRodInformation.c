/*
 * XREFs of ?ndisNsiPostGetInterfaceRodInformation@@YAXPEAU_NDIS_IF_BLOCK@@IKPEAX@Z
 * Callers:
 *     ndisNsiGetInterfaceRodInformation
 * Callees:
 *     WPP_RECORDER_SF_qDqL
 *     WPP_RECORDER_SF_qLqL
 */

void __fastcall ndisNsiPostGetInterfaceRodInformation(struct _NDIS_IF_BLOCK *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // edi
  int v6; // esi
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v5 = a3;
  v6 = a2;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
      a1,
      a2,
      a4,
      a3);
  }
  if ( v6 == 66183 && v5 >= 0xD8 && !a4[52] )
  {
    a4[52] = a1->CompartmentId;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqL(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, MessageGuid);
  }
}
