/*
 * XREFs of ?Create@CChannelContext@@SAJIK_KPEAVCConnection@@PEAPEAV1@@Z
 * Callers:
 *     ?OpenChannel@CComposition@@IEAAJIK_K@Z
 * Callees:
 *     ??$ReleaseInterface@VCProcessAttribution@@@@YAXAEAPEAVCProcessAttribution@@@Z
 *     ??0CChannelContext@@IEAA@IKPEAVCProcessAttribution@@PEAVCConnection@@@Z
 *     ??0CResourceTable@@QEAA@IPEAVCProcessAttribution@@@Z
 *     ??_ECChannelContext@@EEAAPEAXI@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetProcessAttribution@CProcessAttributionManager@@QEAAJK_KPEAPEAVCProcessAttribution@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CChannelContext::Create(
        int a1,
        int a2,
        __int64 a3,
        struct CConnection *a4,
        struct CChannelContext **a5)
{
  unsigned int v7; // ebx
  signed __int32 ProcessAttribution; // eax
  CChannelContext *v10; // rax
  __int64 v11; // rcx
  CChannelContext *v12; // rsi
  CResourceTable *v13; // rax
  CResourceTable *v14; // rax
  __int64 v15; // rcx
  CResourceTable *v16; // rdi
  struct CProcessAttribution *v18[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  v18[0] = 0LL;
  ProcessAttribution = CProcessAttributionManager::GetProcessAttribution(qword_1803E5C98, a2, a3, v18);
  if ( ProcessAttribution < 0 )
  {
    ModuleFailFastForHRESULT(ProcessAttribution, retaddr);
  }
  v10 = (CChannelContext *)DefaultHeap::AllocClear(0x60uLL);
  if ( !v10 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v12 = CChannelContext::CChannelContext(v10, a1, a2, v18[0], a4);
  if ( v12 )
  {
    v13 = (CResourceTable *)DefaultHeap::AllocClear(0x50uLL);
    if ( !v13 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v14 = CResourceTable::CResourceTable(v13, a1, v18[0]);
    v16 = v14;
    if ( v14 )
    {
      (**(void (__fastcall ***)(CResourceTable *))v14)(v14);
      *((_QWORD *)v12 + 4) = v16;
      *a5 = v12;
    }
    else
    {
      v7 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x8007000E, 0x2Fu, 0LL);
      CChannelContext::`vector deleting destructor'(v12, 1);
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x8007000E, 0x2Cu, 0LL);
  }
  ReleaseInterface<CProcessAttribution>((volatile signed __int32 **)v18);
  return v7;
}
