/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication @ 0x1C009E420
 * Callers:
 *     <none>
 * Callees:
 *     IPSecPauseOffloadOnInterface @ 0x1C008B76C (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C009E4A0 (IPSecResumeOffloadOnInterface.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01ACFA4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 */

void __fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v7; // rdi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v7 = v3 + 16;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
      *(unsigned int *)(v3 + 8),
      a2);
  }
  v8 = a2 - 3;
  if ( !v8 )
    goto LABEL_7;
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_5:
    IPSecResumeOffloadOnInterface(v7);
    return;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_7:
    IPSecPauseOffloadOnInterface(v7);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_5;
  if ( v11 == 2 )
    IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
}
