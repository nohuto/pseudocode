/*
 * XREFs of ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800DAEDC
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180076C78 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CShellExecute::_ReportHresult(CShellExecute *this, int a2)
{
  int v2; // eax
  int v3; // r9d

  v2 = 0;
  if ( a2 < 0 )
  {
    v3 = (unsigned __int16)a2;
    if ( (a2 & 0x1FFF0000) != 0x70000 )
      v3 = a2;
    *((_DWORD *)this + 40) = v3;
    LOBYTE(v2) = v3 != 0;
  }
  else
  {
    *((_DWORD *)this + 40) = 0;
  }
  *((_DWORD *)this + 50) = v2;
  return v2;
}
