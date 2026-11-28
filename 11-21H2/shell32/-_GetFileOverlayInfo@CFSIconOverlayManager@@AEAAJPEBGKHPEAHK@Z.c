/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x18001F1F4
 * Callers:
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x18001F0A0 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18001F140 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x1801684B4 (--$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAE.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802CE2C8 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // r15d
  CFSIconOverlayManager *v7; // r12
  int *v8; // rax
  int v9; // edi
  int i; // ebp
  unsigned int v11; // ebx
  _DWORD *ItemPtr; // rbx
  int v14; // r15d
  int v15; // eax
  CFSIconOverlayManager *v16; // rcx
  int ImageIndex; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  char v20; // al
  int v21; // eax
  int v22; // [rsp+20h] [rbp-D8h]
  int v23; // [rsp+30h] [rbp-C8h]
  unsigned int v24; // [rsp+34h] [rbp-C4h]
  int v25; // [rsp+38h] [rbp-C0h] BYREF
  int v26; // [rsp+3Ch] [rbp-BCh]
  const unsigned __int16 *v27; // [rsp+40h] [rbp-B8h]
  _BYTE v28[24]; // [rsp+48h] [rbp-B0h] BYREF
  _WORD v29[40]; // [rsp+60h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v26 = a4;
  v24 = a3;
  v27 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Start, a3, 1LL, v28);
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
    AcquireSRWLockShared((PSRWLOCK)v7 + 3);
    v8 = (int *)*((_QWORD *)v7 + 2);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v23 = v9;
    ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
    for ( i = 0; ; ++i )
    {
      v11 = -2147467259;
      if ( i >= v9 )
        goto LABEL_13;
      AcquireSRWLockShared((PSRWLOCK)v7 + 3);
      ItemPtr = DSA_GetItemPtr(*((HDSA *)v7 + 2), i);
      ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
      if ( ItemPtr )
      {
        if ( ItemPtr[9] < v6 )
        {
          this = *(CFSIconOverlayManager **)ItemPtr;
          if ( *(_QWORD *)ItemPtr )
          {
            if ( !(*(unsigned int (__fastcall **)(CFSIconOverlayManager *, const unsigned __int16 *, _QWORD))(*(_QWORD *)this + 24LL))(
                    this,
                    v27,
                    v24) )
              break;
          }
        }
      }
LABEL_12:
      ;
    }
    v14 = i + 5;
    v25 = i + 5;
    if ( a6 == 2 )
      v15 = ItemPtr[7];
    else
      v15 = ItemPtr[8];
    *a5 = v15;
    if ( v15 != -1 )
    {
LABEL_47:
      v11 = 0;
      goto LABEL_13;
    }
    AcquireSRWLockExclusive((PSRWLOCK)v7 + 3);
    ImageIndex = ItemPtr[7];
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v16, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 7) = 0LL;
LABEL_45:
        ReleaseSRWLockExclusive((PSRWLOCK)v7 + 3);
        if ( *a5 != -1 )
          goto LABEL_47;
        v6 = v26;
        goto LABEL_12;
      }
      ItemPtr[7] = ImageIndex;
    }
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( ItemPtr[8] == -1 && v14 < 15 )
        {
          v18 = 0LL;
          while ( v18 < 6 )
          {
            v19 = Global_WindowsStorage_Untyped_rgshil(0LL);
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v19 + 8 * v18) + 40LL))(
                   *(_QWORD *)(v19 + 8 * v18),
                   (unsigned int)ItemPtr[7],
                   (unsigned int)v14) < 0 )
            {
              v20 = 0;
              if ( v18 > 0 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
                goto LABEL_39;
              }
            }
            else
            {
              v20 = 1;
            }
            ++v18;
            if ( !v20 )
              goto LABEL_39;
          }
          ItemPtr[8] = v14;
LABEL_39:
          v9 = v23;
        }
        ImageIndex = ItemPtr[8];
        if ( ImageIndex == -1 )
        {
          v29[0] = 0;
          v21 = SHStringFromGUIDW(ItemPtr + 2, v29, 39LL);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3F9,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v21,
              v22);
          CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(v29, &v25);
          ImageIndex = ItemPtr[8];
        }
      }
      *a5 = ImageIndex;
    }
    goto LABEL_45;
  }
  v11 = -2147024809;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Stop, a3, 1LL, v28);
  return v11;
}
