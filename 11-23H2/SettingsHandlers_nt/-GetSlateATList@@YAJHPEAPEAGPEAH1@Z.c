/*
 * XREFs of ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180226FA0
 * Callers:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180057AC0 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180013504 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800137B0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001B374 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18007C468 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??1?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAA@XZ @ 0x1802262C4 (--1-$CAtlArray@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAA@XZ.c)
 *     ?GetNext@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEBAAEBQEAVAccommodation@@AEAPEAU__POSITION@@@Z @ 0x180226DE8 (-GetNext@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEBAAEBQ.c)
 *     ?GrowBuffer@?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@AEAA_N_K@Z @ 0x180227330 (-GrowBuffer@-$CAtlArray@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@AEAA_N_K@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180227798 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180228100 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180228194 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1802281F8 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetSlateATList(__int64 a1, unsigned __int16 **a2, int *a3, int *a4)
{
  int *v4; // r15
  unsigned __int16 **v5; // r12
  unsigned __int64 v6; // rbx
  HRESULT v7; // r13d
  char *v8; // r14
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r9
  char *v12; // rax
  char *v13; // r8
  int v14; // edx
  size_t v15; // r13
  unsigned __int16 *v16; // rax
  _QWORD *v17; // r11
  unsigned __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  int v20; // edx
  int v21; // edi
  int *v22; // r8
  int v23; // edx
  unsigned __int64 v24; // rcx
  signed __int64 v25; // r14
  int v26; // r10d
  int v27; // eax
  unsigned int v29[2]; // [rsp+20h] [rbp-438h] BYREF
  int v30; // [rsp+28h] [rbp-430h]
  unsigned int v31[2]; // [rsp+30h] [rbp-428h] BYREF
  int v32; // [rsp+38h] [rbp-420h]
  char *v33; // [rsp+40h] [rbp-418h] BYREF
  __int64 v34; // [rsp+48h] [rbp-410h]
  unsigned __int64 v35; // [rsp+50h] [rbp-408h]
  int v36; // [rsp+58h] [rbp-400h]
  HKEY v37[3]; // [rsp+60h] [rbp-3F8h] BYREF
  unsigned int v38; // [rsp+78h] [rbp-3E0h] BYREF
  unsigned __int16 *v39; // [rsp+80h] [rbp-3D8h]
  int *v40; // [rsp+88h] [rbp-3D0h]
  unsigned __int16 **v41; // [rsp+90h] [rbp-3C8h]
  int *v42; // [rsp+98h] [rbp-3C0h]
  int *v43; // [rsp+A0h] [rbp-3B8h]
  _BYTE v44[352]; // [rsp+B0h] [rbp-3A8h] BYREF
  unsigned __int16 v45[256]; // [rsp+210h] [rbp-248h] BYREF

  v40 = a4;
  v4 = a3;
  v5 = a2;
  v41 = a2;
  v42 = a3;
  v43 = a4;
  v32 = 31;
  v6 = 0LL;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v7 = 0;
  *a3 = 0;
  v30 = -1;
  v45[0] = 0;
  memset(v37, 0, sizeof(v37));
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v37,
                        HKEY_CURRENT_USER,
                        L"Control Panel\\Accessibility\\SlateLaunch\\",
                        0x20019u)
    && !(unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v37, L"LaunchAT", v31) )
  {
    if ( v31[0] )
    {
      v29[0] = 256;
      if ( ATL::CRegKey::QueryStringValue(v37, (const WCHAR *)L"ATapp", (BYTE *)v45, v29) )
        v45[0] = 0;
    }
  }
  v8 = 0LL;
  v33 = 0LL;
  v9 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  ATManager::ATManager((ATManager *)v44, 0);
  try
  {
    *(_QWORD *)v29 = *(_QWORD *)ATManager::GetAccommodations(v44);
    v21 = 0;
    while ( v7 >= 0 && *(_QWORD *)v29 )
    {
      v11 = *ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::GetNext(v10, (_QWORD **)v29);
      *(_QWORD *)v31 = v11;
      v12 = *(char **)(v11 + 40);
      if ( *((int *)v12 - 4) > 0 )
      {
        v13 = (char *)((char *)L"SystemSetting" - v12);
        do
        {
          v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
          v10 = (unsigned int)*(unsigned __int16 *)v12 - v14;
          if ( (_DWORD)v10 )
            break;
          v12 += 2;
        }
        while ( v14 );
        if ( (_DWORD)v10 )
        {
          v15 = *(_DWORD *)(*(_QWORD *)(v11 + 8) - 16LL) + 1;
          v16 = (unsigned __int16 *)CoTaskMemAlloc(2 * v15);
          v39 = v16;
          if ( v16 )
          {
            v7 = StringCchCopyW(v16, v15, *(size_t **)(*(_QWORD *)v31 + 8LL));
            if ( v7 >= 0 )
            {
              v18 = v9;
              if ( v9 >= v35 )
              {
                if ( !(unsigned __int8)ATL::CAtlArray<unsigned short *,ATL::CElementTraits<unsigned short *>>::GrowBuffer(
                                         &v33,
                                         v9 + 1) )
                  ATL::AtlThrowImpl(-2147024882);
                v9 = v34;
                v8 = v33;
                v17 = *(_QWORD **)v31;
              }
              *(_QWORD *)&v8[8 * v18] = v39;
              v34 = ++v9;
              if ( !v45[0] )
                goto LABEL_28;
              v19 = v45;
              do
              {
                v20 = *(unsigned __int16 *)((char *)v19 + *v17 - (_QWORD)v45);
                v10 = (unsigned int)*v19 - v20;
                if ( (_DWORD)v10 )
                  break;
                ++v19;
              }
              while ( v20 );
              if ( (_DWORD)v10 )
              {
LABEL_28:
                v21 = v34;
              }
              else
              {
                v21 = v34;
                v30 = v34 - 1;
              }
              if ( v9 == 31 )
                break;
            }
          }
          else
          {
            v7 = -2147024882;
          }
        }
      }
    }
    ATManager::~ATManager((ATManager *)v44);
    v22 = v40;
  }
  catch ( ATL::CAtlException v38 )
  {
    v29[0] = v38;
    v6 = 0LL;
    v7 = v38;
    v9 = v34;
    v21 = v34;
    v8 = v33;
    v5 = v41;
    v4 = v42;
    v22 = v43;
  }
  if ( v7 < 0 )
  {
    *v4 = 0;
    if ( v21 > 0 )
    {
      do
      {
        if ( v6 >= v9 )
LABEL_47:
          ATL::AtlThrowImpl(-2147024809);
        CoTaskMemFree(*(LPVOID *)&v8[8 * v6++]);
      }
      while ( (__int64)v6 < v21 );
    }
  }
  else if ( v21 > 0 )
  {
    v23 = 0;
    v24 = 0LL;
    v25 = v8 - (char *)v5;
    v26 = v32;
    while ( 1 )
    {
      v27 = v21;
      if ( v26 < v21 )
        v27 = 31;
      if ( v23 >= v27 )
        break;
      if ( v24 >= v9 )
        goto LABEL_47;
      *v5 = *(unsigned __int16 **)((char *)v5 + v25);
      ++v23;
      ++v24;
      ++v5;
    }
    *v4 = v21;
    if ( v22 )
      *v22 = v30;
  }
  ATL::CAtlArray<unsigned short *,ATL::CElementTraits<unsigned short *>>::~CAtlArray<unsigned short *,ATL::CElementTraits<unsigned short *>>((void **)&v33);
  ATL::CRegKey::Close(v37);
  return (unsigned int)v7;
}
