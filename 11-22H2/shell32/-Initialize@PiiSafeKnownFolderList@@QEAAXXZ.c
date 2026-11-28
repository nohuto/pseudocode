/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800BBCD4
 * Callers:
 *     ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ @ 0x1800CF2EC (--1Completer@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  PiiSafeKnownFolderList *v1; // rdi
  LPVOID *v2; // rbx
  char *v3; // r14
  unsigned int v4; // esi
  GUID v5; // [rsp+20h] [rbp-E0h] BYREF
  char v6; // [rsp+30h] [rbp-D0h] BYREF
  GUID v7; // [rsp+34h] [rbp-CCh]
  char v8; // [rsp+44h] [rbp-BCh]
  GUID v9; // [rsp+48h] [rbp-B8h]
  char v10; // [rsp+58h] [rbp-A8h]
  GUID v11; // [rsp+5Ch] [rbp-A4h]
  char v12; // [rsp+6Ch] [rbp-94h]
  GUID v13; // [rsp+70h] [rbp-90h]
  char v14; // [rsp+80h] [rbp-80h]
  GUID v15; // [rsp+84h] [rbp-7Ch]
  char v16; // [rsp+94h] [rbp-6Ch]
  GUID v17; // [rsp+98h] [rbp-68h]
  char v18; // [rsp+A8h] [rbp-58h]
  GUID v19; // [rsp+ACh] [rbp-54h]
  char v20; // [rsp+BCh] [rbp-44h]
  GUID v21; // [rsp+C0h] [rbp-40h]
  char v22; // [rsp+D0h] [rbp-30h]
  GUID v23; // [rsp+D4h] [rbp-2Ch]
  char v24; // [rsp+E4h] [rbp-1Ch]
  GUID v25; // [rsp+E8h] [rbp-18h]
  char v26; // [rsp+F8h] [rbp-8h]
  GUID v27; // [rsp+FCh] [rbp-4h]
  char v28; // [rsp+10Ch] [rbp+Ch]
  GUID v29; // [rsp+110h] [rbp+10h]
  char v30; // [rsp+120h] [rbp+20h]
  GUID v31; // [rsp+124h] [rbp+24h]
  char v32; // [rsp+134h] [rbp+34h]
  GUID v33; // [rsp+138h] [rbp+38h]
  char v34; // [rsp+148h] [rbp+48h]
  GUID v35; // [rsp+14Ch] [rbp+4Ch]
  char v36; // [rsp+15Ch] [rbp+5Ch]
  GUID v37; // [rsp+160h] [rbp+60h]
  char v38; // [rsp+170h] [rbp+70h]
  GUID v39; // [rsp+174h] [rbp+74h]
  char v40; // [rsp+184h] [rbp+84h]
  GUID v41; // [rsp+188h] [rbp+88h]
  char v42; // [rsp+198h] [rbp+98h]
  GUID v43; // [rsp+19Ch] [rbp+9Ch]
  char v44; // [rsp+1ACh] [rbp+ACh]
  GUID v45; // [rsp+1B0h] [rbp+B0h]
  char v46; // [rsp+1C0h] [rbp+C0h]
  GUID v47; // [rsp+1C4h] [rbp+C4h]
  char v48; // [rsp+1D4h] [rbp+D4h]
  GUID v49; // [rsp+1D8h] [rbp+D8h]
  char v50; // [rsp+1E8h] [rbp+E8h]
  GUID v51; // [rsp+1ECh] [rbp+ECh]
  char v52; // [rsp+1FCh] [rbp+FCh]

  v1 = this;
  v6 = 51;
  v5 = FOLDERID_SkyDriveDocuments;
  v8 = 52;
  v10 = 53;
  v7 = FOLDERID_SkyDriveCameraRoll;
  v12 = 54;
  v14 = 50;
  v9 = FOLDERID_SkyDrivePictures;
  v16 = 11;
  v18 = 110;
  v11 = FOLDERID_SkyDriveMusic;
  v20 = 111;
  v22 = 112;
  v13 = FOLDERID_OneDrive;
  v24 = 113;
  v26 = 114;
  v15 = FOLDERID_Profile;
  v28 = 115;
  v30 = 116;
  v17 = FOLDERID_ComputerFolder;
  v32 = 117;
  v34 = 118;
  v19 = FOLDERID_ControlPanelFolder;
  v36 = 22;
  v38 = 23;
  v21 = FOLDERID_RecycleBinFolder;
  v40 = 24;
  v42 = 25;
  v23 = FOLDERID_Fonts;
  v44 = 26;
  v46 = 27;
  v25 = FOLDERID_ProgramFilesX86;
  v48 = 28;
  v50 = 29;
  v27 = FOLDERID_ProgramFilesX64;
  v52 = 30;
  v29 = FOLDERID_ProgramFiles;
  v31 = FOLDERID_Windows;
  v33 = FOLDERID_HomeGroup;
  v35 = FOLDERID_Desktop;
  v37 = FOLDERID_Documents;
  v39 = FOLDERID_Downloads;
  v41 = FOLDERID_CameraRoll;
  v43 = FOLDERID_Pictures;
  v45 = FOLDERID_Music;
  v47 = FOLDERID_Videos;
  v49 = FOLDERID_Objects3D;
  v51 = FOLDERID_Screenshots;
  memset_0(this, 0, 0x320uLL);
  v2 = (LPVOID *)((char *)v1 + 800);
  memset_0((char *)v1 + 800, 0, 0x190uLL);
  *((_DWORD *)v1 + 300) = 24;
  v3 = &v6;
  v4 = 0;
  do
  {
    if ( *v2 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v2);
    *v2 = 0LL;
    if ( SHGetKnownFolderPath((GUID *)((char *)&v5 + 20 * (int)v4), 0x4100u, 0LL, (PWSTR *)v2) >= 0 )
      *(_QWORD *)v1 = *v2;
    ++v4;
    *((_BYTE *)v1 + 8) = *v3;
    ++v2;
    v1 = (PiiSafeKnownFolderList *)((char *)v1 + 16);
    v3 += 20;
  }
  while ( v4 < 0x18 );
}
