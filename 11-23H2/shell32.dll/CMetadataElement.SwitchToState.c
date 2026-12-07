/*
 * XREFs of ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 * Callees:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 */

__int64 __fastcall CMetadataElement::SwitchToState(CMetadataElement *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 result; // rax

  v3 = a2;
  result = 1LL;
  if ( *((_DWORD *)a1 + 61) != (_DWORD)a2 )
  {
    if ( (_DWORD)a2 )
    {
      if ( (_DWORD)a2 == 1 )
      {
        result = CMetadataElement::_SwitchToActive(a1, a3);
      }
      else
      {
        if ( (_DWORD)a2 != 2 )
        {
          return 2147500037LL;
        }
        result = CMetadataElement::_SwitchToInteractive(a1);
      }
    }
    else
    {
      result = CMetadataElement::_SwitchToResting(a1, a2);
    }
    if ( (int)result >= 0 )
    {
      *((_DWORD *)a1 + 61) = v3;
    }
  }
  return result;
}
