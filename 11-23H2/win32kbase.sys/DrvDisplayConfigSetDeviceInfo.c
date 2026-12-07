/*
 * XREFs of DrvDisplayConfigSetDeviceInfo
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     DrvDisplayConfigSetScaleFactorOverride
 *     DrvIsWddmDriverPresent
 *     GetPathsModality
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall DrvDisplayConfigSetDeviceInfo(unsigned int *a1, __int64 a2)
{
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v4; // edx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 DxgkWin32kInterface; // rax
  unsigned int *v8; // r14
  unsigned int *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  bool v17; // zf
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // r10d
  struct D3DKMT_GETPATHSMODALITY *v36; // rsi
  int PathsModality; // eax
  int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  struct D3DKMT_GETPATHSMODALITY *v46; // [rsp+90h] [rbp+18h] BYREF

  if ( !(unsigned int)DrvIsWddmDriverPresent((__int64)a1) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)*a1, v4) != a1[1] )
  {
    return -1073741811LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v6);
  v8 = a1 + 4;
  v9 = a1 + 2;
  result = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned int *, unsigned int *))(DxgkWin32kInterface + 552))(
             a1 + 2,
             a1[4],
             a1 + 2,
             a1 + 4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = (int)*a1;
  if ( (int)v11 <= -6 )
  {
    switch ( (_DWORD)v11 )
    {
      case 0xFFFFFFFA:
        if ( a1[1] == 28 )
        {
          v22 = DxDdGetDxgkWin32kInterface(v10);
          v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v22 + 248))(0LL, a1);
          v15 = v23;
          if ( v23 < 0 )
          {
            goto LABEL_22;
          }
          if ( a1[6] )
          {
            v24 = 4;
            v25 = 2191;
            goto LABEL_51;
          }
          return (unsigned int)v15;
        }
        return -1073741811LL;
      case 0xFFFFFFE2:
        if ( a1[1] >= 0x18 )
        {
LABEL_21:
          v18 = DxDdGetDxgkWin32kInterface(v10);
          v19 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v18 + 248))(0LL, a1);
          v15 = v19;
          if ( v19 < 0 )
          {
LABEL_22:
            v20 = v15;
LABEL_23:
            WdLogSingleEntry2(3LL, (__int64)a1, v20);
          }
          return (unsigned int)v15;
        }
        break;
      case 0xFFFFFFE5:
        if ( a1[1] >= 0x18 )
        {
          v21 = DxDdGetDxgkWin32kInterface(v10);
          LODWORD(v15) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v21 + 248))(0LL, a1);
          if ( (_DWORD)v15 == -1073741802 )
          {
            LODWORD(v15) = xxxUserSetDisplayConfig(0, 0LL, 0x98Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          }
          if ( (int)v15 >= 0 )
          {
            return (unsigned int)v15;
          }
          v20 = (int)v15;
          goto LABEL_23;
        }
        break;
      default:
        switch ( (_DWORD)v11 )
        {
          case 0xFFFFFFE9:
            v17 = a1[1] == 48;
            break;
          case 0xFFFFFFED:
            v17 = a1[1] == 24;
            break;
          case 0xFFFFFFEE:
            v17 = a1[1] == 28;
            break;
          case 0xFFFFFFF0:
            if ( a1[1] == 68 )
            {
              v12 = DxDdGetDxgkWin32kInterface(v10);
              v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v12 + 248))(0LL, a1);
              v15 = v13;
              if ( v13 >= 0 )
              {
                if ( v13 != 259 )
                {
                  if ( v13 == 255 )
                  {
                    v16 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v14) + 24) + 1928LL);
                    if ( v16 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v16 + 1573008));
                    }
                  }
                  return (unsigned int)v15;
                }
                goto LABEL_50;
              }
              goto LABEL_22;
            }
            return -1073741811LL;
          default:
LABEL_42:
            LODWORD(v15) = -1073741811;
            WdLogSingleEntry5(2LL, -1073741811LL, (int)*a1, (int)a1[3], *v9, *v8);
            return (unsigned int)v15;
        }
LABEL_20:
        if ( v17 )
        {
          goto LABEL_21;
        }
        return -1073741811LL;
    }
    return 3221225507LL;
  }
  if ( (_DWORD)v11 == -4 )
  {
    if ( a1[1] == 24 )
    {
      LODWORD(v15) = DrvDisplayConfigSetScaleFactorOverride(a1, 0LL);
      return (unsigned int)v15;
    }
    return -1073741811LL;
  }
  if ( (_DWORD)v11 != 5 )
  {
    switch ( (_DWORD)v11 )
    {
      case 8:
        if ( a1[1] != 24 )
        {
          return -1073741811LL;
        }
        v28 = DxDdGetDxgkWin32kInterface(v10);
        v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v28 + 248))(0LL, a1);
        v15 = v29;
        if ( v29 < 0 )
        {
          goto LABEL_22;
        }
        break;
      case 0xA:
        if ( a1[1] != 24 )
        {
          return -1073741811LL;
        }
        v26 = DxDdGetDxgkWin32kInterface(v10);
        v27 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v26 + 248))(0LL, a1);
        v15 = v27;
        if ( v27 < 0 )
        {
          goto LABEL_22;
        }
        if ( v27 == 255 )
        {
          return (unsigned int)v15;
        }
        break;
      case 0xD:
        v17 = a1[1] == 312;
        goto LABEL_20;
      default:
        goto LABEL_42;
    }
LABEL_50:
    v24 = 0;
    v25 = 2447;
LABEL_51:
    v30 = xxxUserSetDisplayConfig(0, 0LL, v25, v24, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
    LODWORD(v15) = v30;
    if ( v30 < 0 )
    {
      WdLogSingleEntry1(3LL, v30);
    }
    return (unsigned int)v15;
  }
  if ( a1[1] != 24 )
  {
    return -1073741811LL;
  }
  WdLogSingleEntry5(4LL, v11, (int)a1[3], *v9, *v8, a1[5] & 1);
  v32 = DxDdGetDxgkWin32kInterface(v31);
  v33 = (*(__int64 (**)(void))(v32 + 272))();
  v35 = a1[5];
  LODWORD(v15) = v33;
  if ( v33 < 0 )
  {
    WdLogSingleEntry5(2LL, v33, (int)a1[3], *v9, *v8, v35 & 1);
    return (unsigned int)v15;
  }
  v46 = 0LL;
  v36 = 0LL;
  if ( (v35 & 1) == 0 )
  {
LABEL_64:
    v40 = DxDdGetDxgkWin32kInterface(v34);
    v41 = (a1[5] & 1) == 0;
    LODWORD(v41) = v41 | 0x80000000;
    v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v40 + 224))(*(_QWORD *)v9, *v8, v41, 0LL);
    LODWORD(v15) = v42;
    if ( v42 < 0
      || v36
      && (v44 = DxDdGetDxgkWin32kInterface(v43),
          v42 = (*(__int64 (__fastcall **)(__int64, struct D3DKMT_GETPATHSMODALITY *))(v44 + 176))(0x40000000LL, v36),
          v42 < 0) )
    {
      WdLogSingleEntry5(2LL, v42, (int)a1[3], *v9, *v8, a1[5] & 1);
    }
    v45 = DxDdGetDxgkWin32kInterface(v43);
    if ( (*(int (**)(void))(v45 + 280))() < 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    FreePathsModality(v36);
    return (unsigned int)v15;
  }
  PathsModality = GetPathsModality(v34, &v46, 0x40u, 0);
  v38 = PathsModality;
  if ( PathsModality >= 0
    || (WdLogSingleEntry5(2LL, PathsModality, (int)a1[3], *v9, *v8, a1[5] & 1), v38 != -1073741801) )
  {
    v36 = v46;
    goto LABEL_64;
  }
  v39 = DxDdGetDxgkWin32kInterface(v34);
  if ( (*(int (**)(void))(v39 + 280))() < 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  return 3221225495LL;
}
