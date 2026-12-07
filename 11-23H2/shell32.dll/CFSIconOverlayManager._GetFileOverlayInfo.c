/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z
 * Callees:
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     McGenEventWrite_EtwEventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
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
  int v9; // esi
  int i; // edi
  unsigned int v11; // ebx
  _DWORD *ItemPtr; // rbx
  int v14; // r15d
  int v15; // eax
  __int64 v16; // rdx
  CFSIconOverlayManager *v17; // rcx
  int ImageIndex; // eax
  __int64 j; // rsi
  __int64 v20; // rax
  int v21; // eax
  int v22; // [rsp+30h] [rbp-C8h]
  unsigned int v23; // [rsp+34h] [rbp-C4h]
  int v24; // [rsp+38h] [rbp-C0h] BYREF
  int v25; // [rsp+3Ch] [rbp-BCh]
  const unsigned __int16 *v26; // [rsp+40h] [rbp-B8h]
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+48h] [rbp-B0h] BYREF
  _WORD v28[40]; // [rsp+60h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v25 = a4;
  v23 = a3;
  v26 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &IconCache_GetFileOverlayInfo_Start, a3, 1u, &v27);
  }
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
    AcquireSRWLockShared((PSRWLOCK)v7 + 3);
    v8 = (int *)*((_QWORD *)v7 + 2);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0;
    }
    v22 = v9;
    ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v11 = -2147467259;
        if ( i >= v9 )
        {
          goto LABEL_13;
        }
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
                      v26,
                      v23) )
              {
                break;
              }
            }
          }
        }
        ++i;
      }
      v14 = i + 5;
      v24 = i + 5;
      v15 = a6 == 2 ? ItemPtr[7] : ItemPtr[8];
      *a5 = v15;
      if ( v15 == -1 )
      {
        break;
      }
LABEL_45:
      if ( *a5 != -1 )
      {
        v11 = 0;
        goto LABEL_13;
      }
      v6 = v25;
    }
    AcquireSRWLockExclusive((PSRWLOCK)v7 + 3);
    ImageIndex = ItemPtr[7];
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v17, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 7) = 0LL;
LABEL_44:
        ReleaseSRWLockExclusive((PSRWLOCK)v7 + 3);
        goto LABEL_45;
      }
      ItemPtr[7] = ImageIndex;
    }
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( ItemPtr[8] == -1 )
        {
          if ( v14 < 15 )
          {
            for ( j = 0LL; ; ++j )
            {
              if ( j >= 6 )
              {
                ItemPtr[8] = v14;
                goto LABEL_37;
              }
              v20 = Global_WindowsStorage_Untyped_rgshil(0LL, v16);
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v20 + 8 * j) + 40LL))(
                     *(_QWORD *)(v20 + 8 * j),
                     (unsigned int)ItemPtr[7],
                     (unsigned int)v14) < 0 )
              {
                break;
              }
            }
            if ( j > 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
LABEL_37:
            v9 = v22;
          }
          if ( ItemPtr[8] == -1 )
          {
            v28[0] = 0;
            v21 = SHStringFromGUIDW((__int64)(ItemPtr + 2), (__int64)v28, 39LL);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1016LL,
                (__int64)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)v21);
            }
            CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(
              (__int64)v28,
              &v24);
          }
        }
        ImageIndex = ItemPtr[8];
      }
      *a5 = ImageIndex;
    }
    goto LABEL_44;
  }
  v11 = -2147024809;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &IconCache_GetFileOverlayInfo_Stop, a3, 1u, &v27);
  }
  return v11;
}
