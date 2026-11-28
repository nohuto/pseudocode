/*
 * XREFs of sub_180002064 @ 0x180002064
 * Callers:
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 * Callees:
 *     sub_1800024EC @ 0x1800024EC (sub_1800024EC.c)
 *     sub_180003548 @ 0x180003548 (sub_180003548.c)
 *     sub_1800057E4 @ 0x1800057E4 (sub_1800057E4.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180002064(HANDLE token, wchar_t *String1, bool *a3)
{
  HANDLE v5; // rdi
  NTSTATUS v6; // eax
  signed int LastError; // eax
  unsigned int v8; // ebx
  LONG PackageFamilyNameFromToken; // eax
  unsigned int ApplicationUserModelIdFromToken; // eax
  HANDLE v11; // rcx
  int v12; // eax
  int v13; // r9d
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  signed int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  _BYTE v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE *p_hObject; // [rsp+50h] [rbp-B0h]
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  char v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int128 v34; // [rsp+90h] [rbp-70h]
  __int128 v35; // [rsp+A0h] [rbp-60h]
  __int128 v36; // [rsp+B0h] [rbp-50h]
  __int128 v37; // [rsp+C0h] [rbp-40h]
  WCHAR packageFamilyName[72]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+160h] [rbp+60h] BYREF
  void *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0;
  hObject = 0LL;
  v5 = token;
  if ( token )
    goto LABEL_12;
  TokenHandle = 0LL;
  v29 = 1;
  p_hObject = &hObject;
  v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v6 >= 0 )
    goto LABEL_7;
  sub_18002BF60((unsigned int)v6);
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 != -2147023888 )
    goto LABEL_8;
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) )
  {
LABEL_7:
    v8 = 0;
  }
  else
  {
    v19 = GetLastError();
    v8 = v19;
    if ( v19 > 0 )
      v8 = (unsigned __int16)v19 | 0x80070000;
  }
LABEL_8:
  if ( v29 )
    sub_1800057E4(p_hObject, TokenHandle);
  if ( (v8 & 0x80000000) != 0 )
  {
    sub_180013598(retaddr, 717LL, "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v8);
LABEL_27:
    sub_1800B6CD4(&hObject);
    return v8;
  }
  v5 = hObject;
LABEL_12:
  memset(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  v8 = PackageFamilyNameFromToken;
  if ( PackageFamilyNameFromToken == 15700 )
    goto LABEL_31;
  if ( PackageFamilyNameFromToken )
  {
    if ( PackageFamilyNameFromToken > 0 )
      v8 = (unsigned __int16)PackageFamilyNameFromToken | 0x80070000;
    goto LABEL_27;
  }
  if ( !_wcsicmp(String1, packageFamilyName) )
  {
LABEL_31:
    *a3 = 1;
    goto LABEL_28;
  }
  memset(applicationUserModelId, 0, 0x104uLL);
  packageFamilyNameLength = 130;
  ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                      v5,
                                      &packageFamilyNameLength,
                                      applicationUserModelId);
  if ( ApplicationUserModelIdFromToken )
  {
    v8 = sub_180012D84(
           retaddr,
           739LL,
           "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
           ApplicationUserModelIdFromToken);
    goto LABEL_27;
  }
  v24 = 0LL;
  p_hObject = (HANDLE *)&v24;
  TokenHandle = 0LL;
  v29 = 1;
  v8 = SRCacheManager_Open(0LL, &TokenHandle);
  if ( v29 )
  {
    v11 = *p_hObject;
    *p_hObject = TokenHandle;
    if ( v11 )
      SRCacheManager_Close();
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    sub_180013598(
      retaddr,
      165LL,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v8);
    v20 = v8;
    v21 = 741LL;
LABEL_38:
    sub_180013598(retaddr, v21, "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v20);
LABEL_25:
    v17 = v24;
    v24 = 0LL;
    if ( v17 )
      SRCacheManager_Close();
    goto LABEL_27;
  }
  v30 = 0LL;
  v12 = sub_180026744(&v24, 0LL, &v30);
  v8 = v12;
  if ( v12 < 0 )
  {
    v20 = (unsigned int)v12;
    v21 = 743LL;
    goto LABEL_38;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v23[0] = 0;
  v14 = sub_1800024EC((unsigned int)&v24, v30, (unsigned int)applicationUserModelId, v13, (__int64)&v31, (__int64)v23);
  v8 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v15 = 746LL;
    goto LABEL_24;
  }
  if ( !v23[0] )
  {
    v8 = -2147023728;
    v15 = 747LL;
    v16 = 2147943568LL;
LABEL_24:
    sub_180013598(retaddr, v15, "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v16);
    sub_180003548(&v31);
    goto LABEL_25;
  }
  *a3 = (v32 & 0x400000000LL) != 0;
  sub_180003548(&v31);
  v22 = v24;
  v24 = 0LL;
  if ( v22 )
    SRCacheManager_Close();
LABEL_28:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
