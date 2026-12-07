/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication
 * Callers:
 *     <none>
 * Callees:
 *     IPSecPauseOffloadOnInterface
 *     IPSecResumeOffloadOnInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, _BYTE *a3)
{
  __int64 v3; // r9
  __int64 *v7; // rdi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v7 = (__int64 *)(v3 + 16);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0xEu,
      (__int64)&WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
      *(_DWORD *)(v3 + 8),
      a2);
  }
  v8 = a2 - 3;
  if ( !v8 )
  {
    goto LABEL_7;
  }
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
  {
    goto LABEL_5;
  }
  if ( v11 == 2 )
  {
    IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
  }
}
