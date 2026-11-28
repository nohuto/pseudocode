/*
 * XREFs of SHSetUserPicturePath @ 0x18031C9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18031BB98 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x18031BEB8 (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x18031C1F0 (-_NotifyUserPictureChange@@YAXPEBG@Z.c)
 *     PathIsDefaultPictures @ 0x18031C434 (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x1805A2BE0 (SHConvertImageToUserTile.c)
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, char *a3)
{
  signed int v6; // ebx
  char *v8; // rsi
  signed int LastError; // eax
  signed int v10; // r14d
  __int64 v11; // rax
  DWORD v12; // ebx
  DWORD TempPathW; // eax
  __int64 v14; // rdx
  WCHAR *v15; // rax
  __int64 v16; // r9
  __int64 v17; // r11
  __int64 v18; // rcx
  WCHAR *v19; // rdx
  __int64 v20; // rax
  char *v21; // r10
  WCHAR v22; // r9
  WCHAR *v23; // rax
  bool v24; // zf
  __int64 v25; // rdx
  WCHAR *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rcx
  WCHAR *v29; // rdx
  char *v30; // r8
  WCHAR v31; // ax
  WCHAR *v32; // rax
  signed int v33; // eax
  __int64 v34; // rax
  WCHAR *v35; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  ULONG nSize; // [rsp+38h] [rbp-C8h] BYREF
  int v38; // [rsp+3Ch] [rbp-C4h] BYREF
  void *v39; // [rsp+40h] [rbp-C0h] BYREF
  void *v40; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v42[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR NameBuffer[520]; // [rsp+470h] [rbp+370h] BYREF
  char v44; // [rsp+880h] [rbp+780h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) )
    return (unsigned int)-2147023636;
  memset_0(Buffer, 0, 0x208uLL);
  if ( a2 )
    return 2147942487LL;
  if ( a1 )
  {
    v8 = (char *)NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    a1 = (char *)NameBuffer;
    v8 = &v44;
  }
  v6 = _AccountName2PictureName(a1, v8, 0x201u);
  v10 = v6;
  if ( v6 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&a1[2 * v11] );
    v12 = 252 - v11;
    TempPathW = GetTempPathW(252 - v11, Buffer);
    if ( !TempPathW || TempPathW > v12 )
      return (unsigned int)-2147024894;
    v6 = v10;
    if ( !v10 )
    {
      if ( !a3 )
        goto LABEL_53;
      if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
      {
        PathCchAppend(Buffer, 0x104uLL, (PCWSTR)v8);
        v14 = 260LL;
        v15 = Buffer;
        do
        {
          if ( !*v15 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 );
        v16 = (260 - v14) & -(__int64)(v14 != 0);
        v6 = v14 == 0 ? 0x80070057 : 0;
        v17 = 2147483646LL;
        if ( v14 )
        {
          v18 = 260 - v16;
          v19 = &Buffer[v16];
          if ( v16 != 260 )
          {
            v20 = 2147483646LL;
            v21 = (char *)((char *)L".tmp" - (char *)v19);
            do
            {
              if ( !v20 )
                break;
              v22 = *(WCHAR *)((char *)v19 + (_QWORD)v21);
              if ( !v22 )
                break;
              *v19++ = v22;
              --v20;
              --v18;
            }
            while ( v18 );
          }
          v23 = v19 - 1;
          if ( v18 )
            v23 = v19;
          *v23 = 0;
          v6 = v18 == 0 ? 0x8007007A : 0;
        }
        v24 = v6 == 0;
        if ( v6 < 0 )
          goto LABEL_52;
        v25 = 260LL;
        v26 = Buffer;
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v25;
        }
        while ( v25 );
        v27 = (260 - v25) & -(__int64)(v25 != 0);
        v6 = v25 == 0 ? 0x80070057 : 0;
        if ( v25 )
        {
          v28 = 260 - v27;
          v29 = &Buffer[v27];
          if ( v27 != 260 )
          {
            v30 = (char *)((char *)L".bmp" - (char *)v29);
            do
            {
              if ( !v17 )
                break;
              v31 = *(WCHAR *)((char *)v29 + (_QWORD)v30);
              if ( !v31 )
                break;
              *v29++ = v31;
              --v17;
              --v28;
            }
            while ( v28 );
          }
          v32 = v29 - 1;
          if ( v28 )
            v32 = v29;
          *v32 = 0;
          v6 = v28 == 0 ? 0x8007007A : 0;
        }
        v24 = v6 == 0;
        if ( v6 < 0 )
        {
LABEL_52:
          if ( !v24 )
            return (unsigned int)v6;
LABEL_53:
          memset_0(v42, 0, 0x208uLL);
          if ( a3 )
          {
            if ( PathIsUNCW((LPCWSTR)a3) || (unsigned int)PathIsDefaultPictures((LPCWCH)a3) )
            {
              v6 = StringCchCopyW((char *)v42, 260LL, a3);
            }
            else
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
                goto LABEL_60;
              v38 = 1179817;
              v34 = *(_QWORD *)ppv;
              v39 = 0LL;
              v40 = 0LL;
              v6 = (*(__int64 (__fastcall **)(LPVOID, char *, int *, void **, void **))(v34 + 72))(
                     ppv,
                     a3,
                     &v38,
                     &v40,
                     &v39);
              if ( v6 >= 0 )
                v6 = StringCchPrintfW(v42, 260LL, L"\\\\%s\\%s", v40, v39);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v39);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v40);
              if ( v6 < 0 )
LABEL_60:
                v6 = StringCchCopyW((char *)v42, 260LL, a3);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            }
            if ( v6 < 0 )
              goto LABEL_69;
          }
          v35 = Buffer;
          if ( !a3 )
            v35 = 0LL;
          v6 = NetSetUserPicture((unsigned __int16 *)a1, v35, v42);
          if ( v6 >= 0 )
            _NotifyUserPictureChange(a1);
          if ( a3 )
LABEL_69:
            DeleteFileW(Buffer);
          return (unsigned int)v6;
        }
        if ( !lstrcmpiW((LPCWSTR)a3, Buffer) )
          return 1;
        v6 = SHConvertImageToUserTile(a3, Buffer);
      }
      else
      {
        v33 = GetLastError();
        v6 = v33;
        if ( v33 > 0 )
          v6 = (unsigned __int16)v33 | 0x80070000;
      }
      v24 = v6 == 0;
      goto LABEL_52;
    }
  }
  return (unsigned int)v6;
}
