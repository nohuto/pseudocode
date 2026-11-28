/*
 * XREFs of sub_180061964 @ 0x180061964
 * Callers:
 *     sub_1800618AC @ 0x1800618AC (sub_1800618AC.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800619EC @ 0x1800619EC (sub_1800619EC.c)
 *     GetFileInformationByHandle @ 0x180061E00 (GetFileInformationByHandle.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_180061964(HANDLE hFile, _BYTE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0;
  *a2 = 0;
  v4 = sub_1800619EC(&v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_180015C60((int)retaddr, 144, (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp", v4);
    return v5;
  }
  memset(&FileInformation, 0, sizeof(FileInformation));
  if ( !GetFileInformationByHandle(hFile, &FileInformation) )
    return sub_180139DD0(retaddr, 147LL, "onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp");
  if ( FileInformation.dwVolumeSerialNumber == v9 || (FileInformation.dwFileAttributes & 0x4000) == 0 )
    return v5;
  *a2 = 1;
  return 0LL;
}
