/*
 * XREFs of ?bUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     ??0REDIRDEVDCOPEN@@QEAA@PEAVXDCOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall bUndoMakeOpaque(struct SURFACE *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  Gre::Base *v4; // rcx
  __int64 v5; // rdx
  int v6; // eax

  v2 = 0;
  v3 = SGDGetSessionState();
  if ( *((_WORD *)a1 + 50) == 3 && *((_QWORD *)a1 + 6) == *(_QWORD *)(*(_QWORD *)(v3 + 32) + 23376LL) )
  {
    Gre::Base::Globals(v4);
    v5 = *((_QWORD *)a1 + 68);
    *((_WORD *)a1 + 50) = *((_WORD *)a1 + 276);
    v6 = *((_DWORD *)a1 + 139);
    *((_DWORD *)a1 + 139) = -1;
    *((_DWORD *)a1 + 138) = -1;
    *((_DWORD *)a1 + 28) = v6;
    SURFACE::hdev((__int64)a1, v5);
    *((_QWORD *)a1 + 68) = -1LL;
    v2 = 1;
    *((_DWORD *)a1 + 28) &= ~0x200000u;
  }
  return v2;
}
