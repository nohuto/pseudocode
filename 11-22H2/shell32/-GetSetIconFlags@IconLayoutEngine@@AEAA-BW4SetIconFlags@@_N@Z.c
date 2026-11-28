/*
 * XREFs of ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800A9E38
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18008D800 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800A6E0C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B788C (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconLayoutEngine::GetSetIconFlags(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // r8d
  _BYTE *v3; // rcx
  __int64 result; // rax

  v2 = a2;
  if ( *(_BYTE *)(a1 + 196) )
  {
    v3 = (_BYTE *)(a1 + 197);
LABEL_3:
    v2 = a2 | 2;
    goto LABEL_4;
  }
  v3 = (_BYTE *)(a1 + 197);
  if ( *v3 )
    goto LABEL_3;
LABEL_4:
  result = v2 | 4;
  if ( !*v3 )
    return v2;
  return result;
}
