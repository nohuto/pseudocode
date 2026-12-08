/*
 * XREFs of ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 * Callees:
 *     ??1CInsertDiscDialog@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Init@CInsertDiscDialog@@AEAAJXZ
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     WPP_SF_
 */

__int64 __fastcall IsValidMediaPresent(HWND a1, int a2, int a3, int a4)
{
  unsigned int v5; // edi
  CInsertDiscDialog *v9; // rax
  CInsertDiscDialog *v10; // rbx

  v5 = 2;
  v9 = (CInsertDiscDialog *)operator new(0x58uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 6) = a3;
    *((_DWORD *)v9 + 7) = 1;
    *(_DWORD *)v9 = a2;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_WORD *)v9 + 2) = 0;
    if ( (int)CInsertDiscDialog::_Init(v9) >= 0 )
    {
      if ( CInsertDiscDialog::_IsValidMediaPresent(v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_23f6f9ce31a83e34616fa4acb5336746_Traceguids);
        }
        v5 = CInsertDiscDialog::_Show(v10, a1);
      }
    }
    CInsertDiscDialog::~CInsertDiscDialog(v10);
    operator delete(v10);
  }
  return v5;
}
