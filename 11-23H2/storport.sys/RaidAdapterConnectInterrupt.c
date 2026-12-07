/*
 * XREFs of RaidAdapterConnectInterrupt
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaidAdapterConnectMSIInterrupt
 *     RaidAdapterConnectNonMSIInterrupt
 *     RaidGetResourceListInterrupt
 *     WPP_SF_
 */

__int64 __fastcall RaidAdapterConnectInterrupt(unsigned __int64 a1)
{
  __int64 *v2; // rcx
  bool v3; // zf
  unsigned int ResourceListInterrupt; // edi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int8 v8; // si
  int v9; // eax
  ULONG v10; // edx
  unsigned __int8 v11; // r9
  KIRQL v12; // r8
  int v13; // [rsp+20h] [rbp-48h]
  BOOLEAN v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+40h] [rbp-28h] BYREF
  _OWORD v16[2]; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int8 v17; // [rsp+90h] [rbp+28h] BYREF
  BOOLEAN v18; // [rsp+98h] [rbp+30h] BYREF
  unsigned __int8 v19; // [rsp+A0h] [rbp+38h] BYREF
  ULONG v20; // [rsp+A8h] [rbp+40h] BYREF

  v20 = 0;
  v15 = 0;
  v2 = (__int64 *)(a1 + 320);
  v19 = 0;
  v16[0] = 0LL;
  v18 = 0;
  v3 = *v2 == 0;
  v17 = 0;
  if ( !v3 && *(_QWORD *)(a1 + 328) )
  {
    ResourceListInterrupt = RaidGetResourceListInterrupt(
                              v2,
                              *(_BYTE *)(a1 + 4304),
                              &v20,
                              &v19,
                              &v15,
                              (bool *)&v18,
                              v16,
                              &v17);
    if ( (ResourceListInterrupt & 0x80000000) == 0 )
    {
      if ( *(_BYTE *)(a1 + 4304) )
      {
        v8 = v17;
        v9 = RaidAdapterConnectMSIInterrupt(a1, v17);
      }
      else
      {
        v8 = v19;
        v10 = v20;
        v11 = v19;
        v12 = v19;
        v14 = v18;
        *(_BYTE *)(a1 + 4305) = 0;
        v9 = RaidAdapterConnectNonMSIInterrupt(a1, v10, v12, v11, v13, v14, (__int64)v16);
      }
      ResourceListInterrupt = v9;
      if ( v9 >= 0 )
      {
        *(_DWORD *)(a1 + 736) = v8;
        return ResourceListInterrupt;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        return ResourceListInterrupt;
      }
      v6 = 21;
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        return ResourceListInterrupt;
      }
      v6 = 20;
    }
    WPP_SF_(v5->Logger, v6, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
    return ResourceListInterrupt;
  }
  return 0LL;
}
