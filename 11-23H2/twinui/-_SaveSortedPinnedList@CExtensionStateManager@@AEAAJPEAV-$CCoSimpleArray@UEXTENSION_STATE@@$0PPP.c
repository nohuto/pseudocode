/*
 * XREFs of ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x1804084E8
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1804057E0 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x1804083CC (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_SaveSortedPinnedList(CExtensionStateManager *this, _QWORD *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  if ( !*((_QWORD *)this + 2) )
    return 2147549183LL;
  result = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= a2[1] )
      break;
    *(_DWORD *)(*a2 + v6 + 520) |= 1u;
    *(_DWORD *)(*a2 + v6 + 524) = v5;
    result = CExtensionStateManager::_SaveExtensionState(this, (const WCHAR *)(v6 + *a2));
    ++v5;
    v6 += 528LL;
  }
  while ( (int)result >= 0 );
  return result;
}
