/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x18035EEE0
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18035ECFC (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     ?v_Commit@CDropListControlBase@@MEAAXXZ @ 0x18035FD10 (-v_Commit@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180361290 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x1803613B0 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x18035F36C (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

__int64 __fastcall CDropListControlBase::_SetIndex(CDropListControlBase *this, int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( *((_DWORD *)this + 89) != a2 || a3 != *((_DWORD *)this + 88) )
  {
    v3 = 0;
    if ( a2 )
      *((_DWORD *)this + 88) = a3;
    *((_DWORD *)this + 89) = a2;
    CDropListControlBase::_UpdateSelection(this);
  }
  return v3;
}
