/*
 * XREFs of ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 * Callers:
 *     ?TranslateMilCommandBatchHandleArray@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 *     ?ValidateAndTranslateCommandBlock@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 *     ?ValidateAndTranslateCommandGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 *     ?ValidateAndTranslateRenderDataInstructionGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 */

void __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        DirectComposition::CApplicationChannel **a1,
        int *a2,
        int a3,
        char a4,
        _DWORD *a5)
{
  struct DirectComposition::CResourceMarshaler *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9

  if ( !a4 || *a2 )
  {
    v7 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*a1, *a2);
    if ( v7 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v7 + 9), a3, v8, v7) )
    {
      *a2 = *(_DWORD *)(v9 + 32);
    }
    else
    {
      *a5 = -1073741811;
    }
  }
}
