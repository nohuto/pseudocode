/*
 * XREFs of ?UpdateInputSink@CInteraction@@QEAAJPEAX@Z
 * Callers:
 *     ?ProcessSetInputSink@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETINPUTSINK@@@Z
 * Callees:
 *     ??$SAFE_DELETE@VCInputSinkStruct@@@@YAXAEAPEAVCInputSinkStruct@@@Z
 *     ??0CInputSinkStruct@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReplaceInputHandle@CInputSinkStruct@@QEAAJPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteraction::UpdateInputSink(CInteraction *this, __int64 a2)
{
  unsigned int v2; // ebx
  CInputSinkStruct **v3; // rdi
  CInputSinkStruct *v6; // rax
  CInputSinkStruct *v7; // rax
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (CInputSinkStruct **)((char *)this + 104);
  if ( a2 )
  {
    if ( *v3 )
    {
      goto LABEL_7;
    }
    v6 = (CInputSinkStruct *)DefaultHeap::AllocClear(0x70uLL);
    if ( !v6 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v7 = CInputSinkStruct::CInputSinkStruct(v6);
    *v3 = v7;
    if ( v7 )
    {
LABEL_7:
      v9 = CInputSinkStruct::ReplaceInputHandle(*v3, a2);
      v11 = v9;
      if ( v9 >= 0 )
      {
        return (unsigned int)v9;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x2FDu, 0LL);
      v2 = v11;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x8007000E, 0x2F9u, 0LL);
      NtCloseCompositionInputSink(a2);
      v2 = -2147024882;
    }
  }
  SAFE_DELETE<CInputSinkStruct>(v3);
  return v2;
}
