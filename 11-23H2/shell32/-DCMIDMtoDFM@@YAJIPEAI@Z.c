/*
 * XREFs of ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1802BB314
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180078C70 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180079CD0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCMIDMtoDFM(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_18076E2B4;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_18076E2B0 + 2 * v2);
  return v4;
}
