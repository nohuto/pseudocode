/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18010E814
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18010EA14 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18010EB68 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_D @ 0x180177C28 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetMarkerFileData(struct CString *this)
{
  unsigned __int16 v2; // dx
  int v3; // r8d
  int SystemDirectory2; // ebx
  HANDLE FirstFileW; // rdi
  __int64 v6; // rcx
  int v8; // ecx
  __int64 i; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  LPCWSTR lpFileName[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF

  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  SystemDirectory2 = CString::GetSystemDirectory2((CString *)lpFileName, v2, v3);
  if ( SystemDirectory2 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_5;
    v11 = 25LL;
LABEL_18:
    WPP_SF_D(v10[2], v11, &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids, (unsigned int)SystemDirectory2);
    goto LABEL_5;
  }
  SystemDirectory2 = CString::Append((CString *)lpFileName, L"drivers\\*.mrk");
  if ( SystemDirectory2 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_5;
    v11 = 26LL;
    goto LABEL_18;
  }
  FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
  v6 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    SystemDirectory2 = -2147023728;
  }
  else
  {
    FindFileData.cFileName[259] = 0;
    do
      ++v6;
    while ( FindFileData.cFileName[v6] );
    v8 = v6 - 1;
    for ( i = v8; i >= 0; --i )
    {
      if ( FindFileData.cFileName[i] == 46 )
      {
        FindFileData.cFileName[v8] = 0;
        break;
      }
      --v8;
    }
    SystemDirectory2 = CString::Copy(this, (const wchar_t *)FindFileData.cFileName);
    if ( SystemDirectory2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          27LL,
          &WPP_b1ec7298cf6c3c7bd728ce9fbaac80f4_Traceguids,
          (unsigned int)SystemDirectory2);
    }
    else
    {
      SystemDirectory2 = 0;
    }
    FindClose(FirstFileW);
  }
LABEL_5:
  if ( lpFileName[0] )
    operator delete[]((void *)lpFileName[0]);
  return (unsigned int)SystemDirectory2;
}
