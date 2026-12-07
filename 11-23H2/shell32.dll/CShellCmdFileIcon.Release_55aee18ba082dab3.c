/*
 * XREFs of ?Release@CShellCmdFileIcon@@UEAAKXZ
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W7EAAKXZ
 *     ?Release@CShellCmdFileIcon@@WBA@EAAKXZ
 *     CShellCmdFileIcon_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CShellCmdFileIcon::Release(CShellCmdFileIcon *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)this + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)this + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
    operator delete(this);
  }
  return v1;
}
