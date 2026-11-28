/*
 * XREFs of ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x1802BB4F0
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180097830 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1802BFAF4 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DFMtoDCMIDM(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_18076DDB0;
  v4 = -2147467259;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_18076DDB0 + 2 * v2 + 1);
  return v4;
}
