/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B79FC
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B3A0C (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     CoTaskMemFree_0 @ 0x180010343 (CoTaskMemFree_0.c)
 *     GUIDFromStringW_0 @ 0x180011139 (GUIDFromStringW_0.c)
 *     ?CoAllocStringOpt@@YAJPEBGPEAPEAG@Z @ 0x1800B768C (-CoAllocStringOpt@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  HMODULE Library; // rbx
  UINT v3; // edx
  __int64 v4; // rax
  unsigned __int16 **v5; // r14
  void *v6; // r15
  DWORD LastError; // edi
  signed int v8; // r14d
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // r15
  HRESULT v12; // r14d
  IMalloc *v13; // rcx
  __int64 v14; // rbx
  __int16 v15; // ax
  IMalloc *v16; // rax
  __int64 v17; // r15
  PWSTR v18; // rcx
  __int64 (__fastcall *v19)(PWSTR, const PROPERTYKEY *, char *); // r12
  _QWORD *v20; // r15
  void *v21; // r14
  DWORD v22; // ebx
  void *v23; // r14
  DWORD v24; // ebx
  IMalloc *FileNameW; // rax
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  KNOWNFOLDERID rfid; // [rsp+28h] [rbp-D8h] BYREF
  IMalloc Buffer[66]; // [rsp+40h] [rbp-C0h] BYREF

  if ( *((_QWORD *)this + 9) == SCAID_Volume && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Network && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Power && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_WindowsUpdate && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Microphone && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_MeetNow && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
  {
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    ppszPath = (PWSTR)Library;
    memset_0(Buffer, 0, 0x208uLL);
    if ( *((_QWORD *)this + 9) == SCAID_Volume && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 404;
    }
    else if ( *((_QWORD *)this + 9) == SCAID_Network && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 405;
    }
    else if ( *((_QWORD *)this + 9) == SCAID_Power && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 406;
    }
    else if ( *((_QWORD *)this + 9) == SCAID_WindowsUpdate && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 423;
    }
    else if ( *((_QWORD *)this + 9) == SCAID_Microphone && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v3 = 424;
    }
    else
    {
      v4 = *((_QWORD *)this + 9) - SCAID_MeetNow;
      if ( !v4 )
        v4 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      v3 = 0;
      if ( !v4 )
        v3 = 432;
    }
    LoadStringW(Library, v3, (LPWSTR)Buffer, 260);
    v5 = (unsigned __int16 **)((char *)this + 128);
    v6 = (void *)*((_QWORD *)this + 16);
    if ( v6 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v6);
      SetLastError(LastError);
    }
    *v5 = 0LL;
    v8 = CoAllocStringOpt(Buffer, v5);
    if ( Library )
      FreeLibrary(Library);
  }
  else
  {
    v9 = *((_QWORD *)this + 4);
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v9 + 2 * v10) );
    v11 = 260LL;
    if ( v10 > 0x27 )
    {
      if ( (unsigned int)GUIDFromStringW_0() )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath(&rfid, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v12 = PathCchCombine((PWSTR)Buffer, 0x104uLL, ppszPath, (PCWSTR)(v9 + 78));
          CoTaskMemFree_0(ppszPath);
          if ( v12 >= 0 )
            goto LABEL_60;
        }
      }
    }
    v13 = Buffer;
    v14 = v9 - (_QWORD)Buffer;
    do
    {
      if ( v11 == -2147483386 )
        break;
      v15 = *(_WORD *)((char *)&v13->__vftable + v14);
      if ( !v15 )
        break;
      LOWORD(v13->__vftable) = v15;
      v13 = (IMalloc *)((char *)v13 + 2);
      --v11;
    }
    while ( v11 );
    v16 = (IMalloc *)((char *)v13 - 2);
    if ( v11 )
      v16 = v13;
    LOWORD(v16->__vftable) = 0;
    v17 = -v11;
    v8 = v17 == 0 ? 0x8007007A : 0;
    if ( v17 )
    {
LABEL_60:
      if ( SHCreateItemFromParsingName(
             (PCWSTR)Buffer,
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)&ppszPath) < 0 )
        goto LABEL_54;
      v18 = ppszPath;
      v19 = *(__int64 (__fastcall **)(PWSTR, const PROPERTYKEY *, char *))(*(_QWORD *)ppszPath + 136LL);
      v20 = (_QWORD *)((char *)this + 128);
      v21 = (void *)*((_QWORD *)this + 16);
      if ( v21 )
      {
        v22 = GetLastError();
        CoTaskMemFree(v21);
        SetLastError(v22);
        v18 = ppszPath;
      }
      *v20 = 0LL;
      v8 = v19(v18, &PKEY_FileDescription, (char *)this + 128);
      (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszPath + 16LL))(ppszPath);
      ppszPath = 0LL;
      if ( v8 < 0 || !*(_WORD *)*v20 )
      {
LABEL_54:
        v23 = (void *)*((_QWORD *)this + 16);
        if ( v23 )
        {
          v24 = GetLastError();
          CoTaskMemFree(v23);
          SetLastError(v24);
        }
        *((_QWORD *)this + 16) = 0LL;
        FileNameW = (IMalloc *)PathFindFileNameW((LPCWSTR)Buffer);
        return (unsigned int)CoAllocStringOpt(FileNameW, (unsigned __int16 **)this + 16);
      }
    }
  }
  return (unsigned int)v8;
}
