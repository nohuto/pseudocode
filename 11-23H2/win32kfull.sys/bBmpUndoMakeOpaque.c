/*
 * XREFs of ?bBmpUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     ??0BMPDEVDCOPEN@@QEAA@PEAVXDCOBJ@@@Z
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall bBmpUndoMakeOpaque(struct SURFACE *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // eax
  int v6; // eax

  v2 = 0;
  v3 = SGDGetSessionState();
  if ( *((_WORD *)a1 + 50) == 3 && *((_QWORD *)a1 + 6) == *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8608LL) )
  {
    v4 = *((_QWORD *)a1 + 68);
    *((_WORD *)a1 + 50) = *((_WORD *)a1 + 276);
    v5 = *((_DWORD *)a1 + 28) & 0xFFFC7A10;
    *((_DWORD *)a1 + 138) = -1;
    v6 = *((_DWORD *)a1 + 139) | v5;
    *((_DWORD *)a1 + 139) = -1;
    *((_DWORD *)a1 + 28) = v6;
    SURFACE::hdev((__int64)a1, v4);
    *((_QWORD *)a1 + 68) = -1LL;
    return 1;
  }
  return v2;
}
