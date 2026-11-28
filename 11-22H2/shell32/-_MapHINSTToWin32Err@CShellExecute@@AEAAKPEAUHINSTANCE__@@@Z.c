/*
 * XREFs of ?_MapHINSTToWin32Err@CShellExecute@@AEAAKPEAUHINSTANCE__@@@Z @ 0x180276A94
 * Callers:
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x180276AE4 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_MapHINSTToWin32Err(CShellExecute *this, HINSTANCE a2)
{
  unsigned int v2; // ecx
  __int64 v3; // rax
  int v4; // r8d
  unsigned int *i; // r9

  v2 = 0;
  if ( (unsigned __int64)a2 <= 8 && (v3 = 300LL, _bittest64(&v3, (unsigned __int64)a2)) )
  {
    return (unsigned int)a2;
  }
  else
  {
    v4 = 0;
    for ( i = (unsigned int *)&unk_180769724; a2 != (HINSTANCE)*i; i += 2 )
    {
      if ( (unsigned int)++v4 >= 0x10 )
        return v2;
    }
    return *((unsigned int *)&unk_180769720 + 2 * v4);
  }
}
