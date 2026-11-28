/*
 * XREFs of ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F7394
 * Callers:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800555BC (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GrowBuffer@?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@AEAA_N_K@Z @ 0x1801F77CC (-GrowBuffer@-$CAtlArray@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@AEAA_N_K@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7A84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F871C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F87B0 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F8820 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetSlateATList(__int64 a1, unsigned __int16 **a2, int *a3, int *a4)
{
  int *v4; // r15
  unsigned __int16 **v5; // r12
  HKEY v6; // r13
  char *v7; // r14
  unsigned __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // r9
  HKEY v11; // rcx
  int *v12; // rax
  char *v13; // r8
  int v14; // edx
  int v15; // ecx
  bool v16; // zf
  char *v17; // rax
  _QWORD *v18; // r11
  unsigned __int64 v19; // rdi
  unsigned __int16 *v20; // rax
  int v21; // edx
  int v22; // ecx
  int v23; // edi
  int v24; // eax
  int *v25; // r9
  int v26; // edx
  unsigned __int64 v27; // rcx
  signed __int64 v28; // r8
  int v29; // r11d
  int v30; // eax
  __int64 v32; // r15
  unsigned __int64 v33; // rdi
  int v34; // [rsp+30h] [rbp-448h]
  HKEY hKey; // [rsp+38h] [rbp-440h] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-438h] BYREF
  int v37; // [rsp+48h] [rbp-430h]
  DWORD cbData[2]; // [rsp+50h] [rbp-428h] BYREF
  int v39; // [rsp+58h] [rbp-420h]
  char *v40; // [rsp+60h] [rbp-418h] BYREF
  __int64 v41; // [rsp+68h] [rbp-410h]
  unsigned __int64 v42; // [rsp+70h] [rbp-408h]
  int v43; // [rsp+78h] [rbp-400h]
  int v44; // [rsp+80h] [rbp-3F8h] BYREF
  char *v45; // [rsp+88h] [rbp-3F0h]
  int *v46; // [rsp+90h] [rbp-3E8h]
  unsigned __int16 **v47; // [rsp+98h] [rbp-3E0h]
  int *v48; // [rsp+A0h] [rbp-3D8h]
  int *v49; // [rsp+A8h] [rbp-3D0h]
  _QWORD v50[4]; // [rsp+B0h] [rbp-3C8h] BYREF
  _BYTE v51[352]; // [rsp+D0h] [rbp-3A8h] BYREF
  unsigned __int16 v52[256]; // [rsp+230h] [rbp-248h] BYREF

  v46 = a4;
  v4 = a3;
  v5 = a2;
  v47 = a2;
  v48 = a3;
  v49 = a4;
  v39 = 31;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v34 = 0;
  *a3 = 0;
  v37 = -1;
  v52[0] = 0;
  v6 = 0LL;
  memset(v50, 0, 24);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Accessibility\\SlateLaunch\\", 0, 0x20019u, &hKey) )
  {
    v6 = hKey;
    v50[0] = hKey;
    cbData[0] = 4;
    if ( !RegQueryValueExW(hKey, L"LaunchAT", 0LL, Type, (LPBYTE)&hKey, cbData) && Type[0] == 4 )
    {
      if ( (_DWORD)hKey )
      {
        Type[0] = 256;
        if ( (unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v50, L"ATapp", v52, Type) )
          v52[0] = 0;
      }
    }
  }
  v7 = 0LL;
  v40 = 0LL;
  v8 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0;
  ATManager::ATManager((ATManager *)v51, 0);
  try
  {
    v11 = *(HKEY *)ATManager::GetAccommodations(v51);
    v23 = 0;
LABEL_10:
    v9 = v34;
    while ( v9 >= 0 && v11 )
    {
      v10 = *((_QWORD *)v11 + 2);
      v11 = *(HKEY *)v11;
      hKey = v11;
      *(_QWORD *)Type = v10;
      v12 = *(int **)(v10 + 40);
      if ( *(v12 - 4) <= 0 )
        goto LABEL_10;
      v13 = (char *)((char *)L"SystemSetting" - (char *)v12);
      do
      {
        v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
        v15 = *(unsigned __int16 *)v12 - v14;
        if ( v15 )
          break;
        v12 = (int *)((char *)v12 + 2);
      }
      while ( v14 );
      v16 = v15 == 0;
      v9 = v34;
      v11 = hKey;
      if ( !v16 )
      {
        *(_QWORD *)cbData = *(_DWORD *)(*(_QWORD *)(v10 + 8) - 16LL) + 1;
        v17 = (char *)CoTaskMemAlloc(2LL * (int)cbData[0]);
        v45 = v17;
        if ( v17 )
        {
          v34 = StringCchCopyW(v17, *(__int64 *)cbData, *(char **)(*(_QWORD *)Type + 8LL));
          if ( v34 < 0 )
            break;
          v19 = v8;
          if ( v8 >= v42 )
          {
            if ( !(unsigned __int8)ATL::CAtlArray<unsigned short *,ATL::CElementTraits<unsigned short *>>::GrowBuffer(
                                     &v40,
                                     v8 + 1) )
              ATL::AtlThrowImpl(-2147024882);
            v8 = v41;
            v7 = v40;
            v18 = *(_QWORD **)Type;
          }
          *(_QWORD *)&v7[8 * v19] = v45;
          v41 = ++v8;
          if ( !v52[0] )
            goto LABEL_29;
          v20 = v52;
          do
          {
            v21 = *(unsigned __int16 *)((char *)v20 + *v18 - (_QWORD)v52);
            v22 = *v20 - v21;
            if ( v22 )
              break;
            ++v20;
          }
          while ( v21 );
          if ( v22 )
          {
LABEL_29:
            v23 = v41;
          }
          else
          {
            v23 = v41;
            v37 = v41 - 1;
          }
          if ( v8 == 31 )
            break;
          v9 = v34;
        }
        else
        {
          v9 = -2147024882;
          v34 = -2147024882;
        }
        v11 = hKey;
      }
    }
    ATManager::~ATManager((ATManager *)v51);
    v24 = v34;
    v25 = v46;
  }
  catch ( ATL::CAtlException v44 )
  {
    LODWORD(hKey) = v44;
    v24 = v44;
    v34 = v44;
    v6 = (HKEY)v50[0];
    v8 = v41;
    v23 = v41;
    v7 = v40;
    v5 = v47;
    v4 = v48;
    v25 = v49;
  }
  if ( v24 < 0 )
  {
    *v4 = 0;
    v32 = v23;
    if ( v23 > 0 )
    {
      v33 = 0LL;
      do
      {
        if ( v33 >= v8 )
LABEL_57:
          ATL::AtlThrowImpl(-2147024809);
        CoTaskMemFree(*(LPVOID *)&v7[8 * v33++]);
      }
      while ( (__int64)v33 < v32 );
    }
  }
  else if ( v23 > 0 )
  {
    v26 = 0;
    v27 = 0LL;
    v28 = v7 - (char *)v5;
    v29 = v39;
    while ( 1 )
    {
      v30 = v23;
      if ( v29 < v23 )
        v30 = 31;
      if ( v26 >= v30 )
        break;
      if ( v27 >= v8 )
        goto LABEL_57;
      *v5 = *(unsigned __int16 **)((char *)v5 + v28);
      ++v26;
      ++v27;
      ++v5;
    }
    *v4 = v23;
    if ( v25 )
      *v25 = v37;
  }
  if ( v7 )
    free(v7);
  if ( v6 )
    RegCloseKey(v6);
  return (unsigned int)v34;
}
