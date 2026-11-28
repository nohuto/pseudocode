/*
 * XREFs of ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x1800811C0
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800815EC (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1802733D8 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_FinalMapError(CShellExecute *this, HINSTANCE *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  _DWORD *v11; // rdx

  if ( *((_DWORD *)this + 50) )
  {
    v4 = *((_DWORD *)this + 40);
    if ( v4 )
    {
      if ( v4 == 2 && PathIsRootW(*((LPCWSTR *)this + 70)) && !PathIsUNCW(*((LPCWSTR *)this + 70)) )
      {
        if ( GetDriveTypeW(*((LPCWSTR *)this + 70)) == 5 || GetDriveTypeW(*((LPCWSTR *)this + 70)) == 2 )
          *((_DWORD *)this + 40) = 21;
        else
          *((_DWORD *)this + 40) = 20;
      }
      if ( a2 )
      {
        v8 = *((_DWORD *)this + 40);
        if ( v8 > 8 || (v9 = 300, !_bittest(&v9, v8)) )
        {
          v10 = 0;
          v11 = &unk_180769720;
          while ( v8 != *v11 )
          {
            ++v10;
            v11 += 2;
            if ( v10 >= 0x10 )
              goto LABEL_24;
          }
          v8 = *((_DWORD *)&unk_180769720 + 2 * (int)v10 + 1);
        }
        if ( !v8 )
LABEL_24:
          v8 = 5;
        *a2 = (HINSTANCE)(int)v8;
      }
    }
    else if ( a2 )
    {
      v5 = *((_QWORD *)this + 19);
      v6 = 42LL;
      if ( v5 )
        v6 = v5;
      *a2 = (HINSTANCE)v6;
    }
    return *((unsigned int *)this + 40);
  }
  else
  {
    if ( a2 )
      *a2 = (HINSTANCE)42;
    return 2147483658LL;
  }
}
