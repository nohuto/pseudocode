/*
 * XREFs of ?ProcessSetPropertySet@CEffectBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EFFECTBRUSH_SETPROPERTYSET@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$ComPtr@VCPropertySet@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPropertySet@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CEffectBrush::ProcessSetPropertySet(
        CEffectBrush *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EFFECTBRUSH_SETPROPERTYSET *a3)
{
  __int64 *v3; // rdi
  __int64 Resource; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v3 = (__int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
  {
    v7 = -2003303422;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980402, 0x8Fu, 0LL);
  }
  else
  {
    Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x87u);
    if ( Resource )
    {
      Microsoft::WRL::ComPtr<CPropertySet>::operator=(v3, Resource);
      if ( CEffectBrush::HasValidTemplate(this) )
      {
        *(_QWORD *)(*v3 + 80) = ((unsigned __int64)this + 88) & -(__int64)(this != 0LL);
      }
      return 0;
    }
    else
    {
      v7 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x88980403, 0x95u, 0LL);
    }
  }
  return v7;
}
