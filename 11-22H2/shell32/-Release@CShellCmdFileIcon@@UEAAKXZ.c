/*
 * XREFs of ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x18044FA10
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W7EAAKXZ @ 0x180175990 (-Release@CShellCmdFileIcon@@W7EAAKXZ.c)
 *     ?Release@CShellCmdFileIcon@@WBA@EAAKXZ @ 0x1801759B0 (-Release@CShellCmdFileIcon@@WBA@EAAKXZ.c)
 *     CShellCmdFileIcon_CreateInstance @ 0x18044FE20 (CShellCmdFileIcon_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
