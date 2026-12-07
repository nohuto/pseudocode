/*
 * XREFs of IPSecTraceCapabilitiesV1
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     WPP_SF_DDDDDDDDDDDDDDDDDDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceCapabilitiesV1(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  UCHAR Level; // dl
  unsigned int v3; // r15d
  unsigned int v4; // r12d
  __int64 v5; // [rsp+20h] [rbp-B8h]
  __int64 v6; // [rsp+28h] [rbp-B0h]
  __int64 v7; // [rsp+30h] [rbp-A8h]
  __int64 v8; // [rsp+38h] [rbp-A0h]
  __int64 v9; // [rsp+40h] [rbp-98h]
  __int64 v10; // [rsp+48h] [rbp-90h]
  __int64 v11; // [rsp+50h] [rbp-88h]
  __int64 v12; // [rsp+58h] [rbp-80h]
  __int64 v13; // [rsp+60h] [rbp-78h]
  __int64 v14; // [rsp+68h] [rbp-70h]
  __int64 v15; // [rsp+70h] [rbp-68h]
  __int64 v16; // [rsp+78h] [rbp-60h]
  __int64 v17; // [rsp+80h] [rbp-58h]
  __int64 v18; // [rsp+88h] [rbp-50h]
  __int64 v19; // [rsp+90h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF

  result = (WPP_TRACE_CONTROL_BLOCK **)&retaddr;
  Level = WPP_GLOBAL_Control->Level;
  if ( Level >= 4u && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 && *(_DWORD *)(a1 + 64) == 1 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && Level >= 5u )
    {
      v3 = *(_DWORD *)(a1 + 96);
      v4 = *(_DWORD *)(a1 + 92);
      LODWORD(v19) = (v3 >> 8) & 3;
      LODWORD(v18) = (unsigned __int8)v3 >> 6;
      LODWORD(v17) = (v3 >> 4) & 3;
      LODWORD(v16) = v3 & 3;
      LODWORD(v15) = (v4 >> 10) & 3;
      LODWORD(v14) = (v4 >> 8) & 3;
      LODWORD(v13) = (unsigned __int8)v4 >> 6;
      LODWORD(v12) = (v4 >> 4) & 3;
      LODWORD(v11) = (v4 >> 2) & 3;
      LODWORD(v10) = v4 & 3;
      LODWORD(v9) = *(_DWORD *)(a1 + 88);
      LODWORD(v8) = *(_DWORD *)(a1 + 84);
      LODWORD(v7) = *(_DWORD *)(a1 + 80);
      LODWORD(v6) = *(_DWORD *)(a1 + 76);
      LODWORD(v5) = *(_DWORD *)(a1 + 72);
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_DDDDDDDDDDDDDDDDDDD(
                                           WPP_GLOBAL_Control->Logger,
                                           (unsigned int)v12,
                                           *(_QWORD *)(a1 + 56),
                                           *(unsigned int *)(*(_QWORD *)(a1 + 56) + 8LL),
                                           v5,
                                           v6,
                                           v7,
                                           v8,
                                           v9,
                                           v10,
                                           v11,
                                           v12,
                                           v13,
                                           v14,
                                           v15,
                                           v16,
                                           v17,
                                           v18,
                                           v19);
    }
  }
  return result;
}
