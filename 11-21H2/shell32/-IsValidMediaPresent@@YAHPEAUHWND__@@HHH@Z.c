/*
 * XREFs of ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1804A75EC
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180203B08 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     ??1CInsertDiscDialog@@AEAA@XZ @ 0x1804A7584 (--1CInsertDiscDialog@@AEAA@XZ.c)
 *     ?_Init@CInsertDiscDialog@@AEAAJXZ @ 0x1804A78F4 (-_Init@CInsertDiscDialog@@AEAAJXZ.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1804A794C (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1804A7C6C (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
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
      if ( (unsigned int)CInsertDiscDialog::_IsValidMediaPresent(v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids);
        v5 = CInsertDiscDialog::_Show(v10, a1);
      }
    }
    CInsertDiscDialog::~CInsertDiscDialog(v10);
    operator delete(v10);
  }
  return v5;
}
