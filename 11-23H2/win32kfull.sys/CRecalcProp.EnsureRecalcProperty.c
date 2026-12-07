/*
 * XREFs of ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     ?GetRecalcProperty@CRecalcProp@@CAPEAV1@PEBUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CRecalcProp *__fastcall CRecalcProp::EnsureRecalcProperty(struct tagWND *a1)
{
  struct CRecalcProp *result; // rax
  __int64 v3; // rax
  CRecalcProp *v4; // rbx
  char v5; // dl
  char v6; // dl

  result = CRecalcProp::GetRecalcProperty(a1);
  if ( !result )
  {
    v3 = Win32AllocPoolZInit(48LL, 1920168789LL);
    v4 = (CRecalcProp *)v3;
    if ( v3 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_DWORD *)(v3 + 28) = 0;
      *(_DWORD *)(v3 + 24) = 0;
      *(_QWORD *)(v3 + 32) = 0LL;
      *(_QWORD *)(v3 + 40) = 0LL;
      *(_QWORD *)v3 = &CRecalcProp::`vftable';
      if ( (unsigned int)CWindowProp::SetProp((CWindowProp *)v3, (__int64)a1) )
      {
        *((_DWORD *)a1 + 80) |= 0x80u;
        return v4;
      }
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          55,
          2u,
          7u,
          0x37u,
          (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
          *(_QWORD *)a1);
      }
      CRecalcProp::`scalar deleting destructor'(v4);
    }
    else
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          54,
          2u,
          7u,
          0x36u,
          (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
          *(_QWORD *)a1);
      }
    }
    return 0LL;
  }
  return result;
}
