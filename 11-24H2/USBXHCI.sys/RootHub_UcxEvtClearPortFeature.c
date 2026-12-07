/*
 * XREFs of RootHub_UcxEvtClearPortFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     Debug_FreAssertMsg
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_DDDDDDDD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_UcxEvtClearPortFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r8
  int Ulong; // eax
  unsigned int v9; // r11d
  unsigned int v10; // r10d
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned int *v13; // r13
  char v14; // dl
  unsigned int *v15; // r9
  USHORT v16; // r9
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // eax
  int v26; // ebx
  int v27; // ebx
  int v28; // eax
  USHORT v29; // r9
  int v30; // eax
  int v31; // ebx
  int v32; // ebx
  int v33; // eax
  int v34; // ebx
  int v35; // ebx
  int v36; // eax
  int v37; // ebx
  int v38; // ebx
  int v39; // eax
  int v40; // ebx
  int v41; // ebx
  int v42; // eax
  int v43; // ebx
  int v44; // ebx
  int v45; // eax
  int v46; // eax
  int v47; // ebx
  int v48; // ebx
  int v49; // eax
  __int64 v50; // rdx
  unsigned __int16 v51; // ax
  int v52; // eax
  int v53; // ebx
  __int64 v54; // r10
  int v55; // ebx
  USHORT v56; // r9
  void *v57; // rcx
  int v58; // eax
  int v59; // ebx
  int v60; // ebx
  int v61; // ebx
  int v62; // ebx
  int v63; // ebx
  int v64; // ebx
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  int v68; // eax
  int v69; // ebx
  unsigned int v70; // ebx
  int v71; // eax
  int v72; // ebx
  int v73; // ebx
  int v74; // eax
  int v75; // ebx
  int v76; // ebx
  int v77; // eax
  int v78; // ebx
  int v79; // ebx
  int v80; // eax
  int v81; // ebx
  __int64 v82; // rax
  int v83; // eax
  int v84; // ebx
  int v85; // ebx
  int v86; // eax
  int v87; // ebx
  int v88; // ebx
  int v89; // eax
  int v90; // ebx
  int v91; // ebx
  int v92; // eax
  int v93; // ebx
  __int64 i; // rdx
  __int64 v95; // rax
  int v96; // eax
  int v97; // ebx
  int v98; // ebx
  int MessageGuid; // [rsp+20h] [rbp-E8h]
  char v101[8]; // [rsp+28h] [rbp-E0h]
  unsigned int v102; // [rsp+70h] [rbp-98h]
  char v103[4]; // [rsp+74h] [rbp-94h]
  char v104[4]; // [rsp+74h] [rbp-94h]
  char v105[4]; // [rsp+74h] [rbp-94h]
  char v106[4]; // [rsp+78h] [rbp-90h]
  __int64 v107; // [rsp+80h] [rbp-88h]
  unsigned int *v108; // [rsp+88h] [rbp-80h]
  _OWORD v110[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v111; // [rsp+B8h] [rbp-50h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
      1094LL);
  }
  memset(v110, 0, sizeof(v110));
  v111 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      LOWORD(v110[0]) = -1;
    }
    else
    {
      LOWORD(v110[0]) = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    LOWORD(v110[0]) = 40;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v110);
  v6 = *((_QWORD *)&v110[0] + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x27u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
LABEL_12:
    *(_DWORD *)(v6 + 4) = -1073713152;
    v7 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  }
  Ulong = XilRegister_ReadUlong(v5, (unsigned int *)(*(_QWORD *)(v3 + 32) + 4LL));
  if ( Ulong == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x28u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1, 6);
    goto LABEL_12;
  }
  if ( (Ulong & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x29u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    *(_DWORD *)(v6 + 4) = -1073741807;
    v7 = 3221225666LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  }
  v9 = *(unsigned __int8 *)(v6 + 132);
  v10 = *(unsigned __int8 *)(v6 + 133);
  v11 = *(unsigned __int16 *)(v6 + 130);
  *(_DWORD *)v103 = v9;
  *(_DWORD *)v106 = v10;
  if ( *(_WORD *)(v6 + 128) != 291 || !*(_BYTE *)(v6 + 132) || v9 > *(_DWORD *)(v3 + 16) || *(_WORD *)(v6 + 134) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v6 + 134),
        *(unsigned __int8 *)(v6 + 131),
        0x2Au,
        MessageGuid,
        *(_BYTE *)(v6 + 128),
        *(_BYTE *)(v6 + 129),
        *(_BYTE *)(v6 + 130),
        *(_BYTE *)(v6 + 131));
    }
    goto LABEL_206;
  }
  v12 = v9 - 1;
  v13 = (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * (v9 - 1));
  v102 = v9 - 1;
  v14 = *(_BYTE *)(120LL * (v9 - 1) + *(_QWORD *)(v3 + 48) + 13);
  v107 = 120LL * (v9 - 1);
  v15 = v13 + 1;
  v108 = v13 + 1;
  if ( v14 == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x2Bu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(unsigned __int8 *)(v6 + 132),
        *(unsigned __int16 *)(v6 + 130),
        *(unsigned __int8 *)(v6 + 133));
      v12 = v102;
      v9 = *(_DWORD *)v103;
      v10 = *(_DWORD *)v106;
    }
    if ( v11 == 22 )
    {
      if ( v10 > 3 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_206;
        }
        v16 = 57;
        goto LABEL_32;
      }
      goto LABEL_113;
    }
    if ( v10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_206:
        v7 = 3221225473LL;
        goto LABEL_207;
      }
      v16 = 44;
LABEL_32:
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v6 + 134),
        *(unsigned __int8 *)(v6 + 133),
        v16,
        MessageGuid,
        *(_BYTE *)(v6 + 128),
        *(_BYTE *)(v6 + 129),
        *(_BYTE *)(v6 + 130),
        *(_BYTE *)(v6 + 131));
      goto LABEL_206;
    }
    v17 = v11 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 6;
        if ( v19 )
        {
          v20 = v19 - 8;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v23 = v22 - 1;
                if ( v23 )
                {
                  v24 = v23 - 1;
                  if ( v24 )
                  {
                    if ( v24 != 2 )
                    {
                      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        goto LABEL_206;
                      }
                      v16 = 76;
                      goto LABEL_32;
                    }
LABEL_113:
                    RootHub_AcquireReadModifyWriteLock(v3, v12);
                    v58 = XilRegister_ReadUlong(v5, v13);
                    v59 = v58;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v101 = v58;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x3Au,
                        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                        *(_QWORD *)v101);
                    }
                    v60 = v59 & 0xE000200;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v101 = v60;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x3Bu,
                        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                        *(_QWORD *)v101);
                    }
                    XilRegister_WriteUlong(v5, v13, v60);
                    RootHub_ReleaseReadModifyWriteLock(v3, v102);
                    v28 = XilRegister_ReadUlong(v5, v13);
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_201;
                    }
                    v29 = 60;
                    goto LABEL_200;
                  }
                  RootHub_AcquireReadModifyWriteLock(v3, v12);
                  v25 = XilRegister_ReadUlong(v5, v13);
                  v26 = v25;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v101 = v25;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x40u,
                      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                      *(_QWORD *)v101);
                  }
                  v27 = v26 & 0xE00C200 | 0x200000;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v101 = v27;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x41u,
                      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                      *(_QWORD *)v101);
                  }
                  XilRegister_WriteUlong(v5, v13, v27);
                  RootHub_ReleaseReadModifyWriteLock(v3, v102);
                  v28 = XilRegister_ReadUlong(v5, v13);
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_201;
                  }
                  v29 = 66;
                }
                else
                {
                  RootHub_AcquireReadModifyWriteLock(v3, v12);
                  v30 = XilRegister_ReadUlong(v5, v13);
                  v31 = v30;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v101 = v30;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x49u,
                      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                      *(_QWORD *)v101);
                  }
                  v32 = v31 & 0xE00C200 | 0x100000;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v101 = v32;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x4Au,
                      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                      *(_QWORD *)v101);
                  }
                  XilRegister_WriteUlong(v5, v13, v32);
                  RootHub_ReleaseReadModifyWriteLock(v3, v102);
                  v28 = XilRegister_ReadUlong(v5, v13);
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_201;
                  }
                  v29 = 75;
                }
              }
              else
              {
                RootHub_AcquireReadModifyWriteLock(v3, v12);
                v33 = XilRegister_ReadUlong(v5, v13);
                v34 = v33;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v101 = v33;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x46u,
                    (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                    *(_QWORD *)v101);
                }
                v35 = v34 & 0xE00C200 | 0x400000;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v101 = v35;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x47u,
                    (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                    *(_QWORD *)v101);
                }
                XilRegister_WriteUlong(v5, v13, v35);
                RootHub_ReleaseReadModifyWriteLock(v3, v102);
                v28 = XilRegister_ReadUlong(v5, v13);
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_201;
                }
                v29 = 72;
              }
            }
            else
            {
              RootHub_AcquireReadModifyWriteLock(v3, v12);
              v36 = XilRegister_ReadUlong(v5, v13);
              v37 = v36;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v101 = v36;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x43u,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v101);
              }
              v38 = v37 & 0xE00C200 | 0x40000;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v101 = v38;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x44u,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v101);
              }
              XilRegister_WriteUlong(v5, v13, v38);
              RootHub_ReleaseReadModifyWriteLock(v3, v102);
              v28 = XilRegister_ReadUlong(v5, v13);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_201;
              }
              v29 = 69;
            }
          }
          else
          {
            RootHub_AcquireReadModifyWriteLock(v3, v12);
            v39 = XilRegister_ReadUlong(v5, v13);
            v40 = v39;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v101 = v39;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x3Du,
                (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                *(_QWORD *)v101);
            }
            v41 = v40 & 0xE00C200 | 0x20000;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v101 = v41;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x3Eu,
                (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                *(_QWORD *)v101);
            }
            XilRegister_WriteUlong(v5, v13, v41);
            RootHub_ReleaseReadModifyWriteLock(v3, v102);
            v28 = XilRegister_ReadUlong(v5, v13);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_201;
            }
            v29 = 63;
          }
        }
        else
        {
          RootHub_AcquireReadModifyWriteLock(v3, v12);
          v42 = XilRegister_ReadUlong(v5, v13);
          v43 = v42;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v101 = v42;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x36u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v101);
          }
          v44 = v43 & 0xE00C000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v101 = v44;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x37u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v101);
          }
          XilRegister_WriteUlong(v5, v13, v44);
          RootHub_ReleaseReadModifyWriteLock(v3, v102);
          v28 = XilRegister_ReadUlong(v5, v13);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_201;
          }
          v29 = 56;
        }
LABEL_200:
        *(_DWORD *)v101 = v28;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          v29,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
        goto LABEL_201;
      }
      v45 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v9, 0);
      v7 = (unsigned int)v45;
      if ( v45 < 0 )
      {
LABEL_207:
        *(_DWORD *)(v6 + 4) = -1073741820;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 v7);
      }
      RootHub_AcquireReadModifyWriteLock(v3, v102);
      v46 = XilRegister_ReadUlong(v5, v13);
      v47 = v46;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v46;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x32u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      if ( ((v47 & 2) == 0 || (v47 & 0x1E0) != 0x60 && (v47 & 0x1E0) != 0x1E0)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          0x33u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
      }
      v48 = v47 & 0xE00C200 | 0x101E0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v48;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x34u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      XilRegister_WriteUlong(v5, v13, v48);
      RootHub_ReleaseReadModifyWriteLock(v3, v102);
      v49 = XilRegister_ReadUlong(v5, v13);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v49;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x35u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      v50 = *(_QWORD *)(v3 + 48);
      if ( *(int *)(v107 + v50 + 48) <= 0 )
      {
        v51 = 50;
      }
      else
      {
        v51 = *(_WORD *)(v107 + v50 + 52);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
        WdfDriverGlobals,
        *(_QWORD *)(v107 + v50 + 40),
        -10000LL * v51);
      goto LABEL_201;
    }
    RootHub_AcquireReadModifyWriteLock(v3, v12);
    v52 = XilRegister_ReadUlong(v5, v13);
    v53 = v52;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v101 = v52;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x2Du,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v101);
    }
    v54 = *(_QWORD *)(v3 + 8);
    if ( (*(_QWORD *)(v54 + 736) & 0x2000000LL) != 0 )
    {
      if ( ((v53 & 2) == 0 || (v53 & 0x1E0u) >= 0x60)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(v54 + 72),
          3u,
          0xBu,
          0x2Eu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
      }
      v55 = v53 & 0xE00C200 | 0x10060;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_108:
        XilRegister_WriteUlong(v5, v13, v55);
        RootHub_ReleaseReadModifyWriteLock(v3, v102);
        v28 = XilRegister_ReadUlong(v5, v13);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = 49;
          goto LABEL_200;
        }
LABEL_201:
        *(_DWORD *)(v6 + 4) = 0;
        v7 = 0LL;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 v7);
      }
      v56 = 47;
      v57 = *(void **)(*(_QWORD *)(v3 + 8) + 72LL);
    }
    else
    {
      v55 = v53 & 0xE00C200 | 2;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_108;
      }
      v57 = *(void **)(v54 + 72);
      v56 = 48;
    }
    *(_DWORD *)v101 = v55;
    WPP_RECORDER_SF_D(v57, 4u, 0xBu, v56, (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids, *(_QWORD *)v101);
    goto LABEL_108;
  }
  if ( v14 != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v6 + 134),
        *(unsigned __int8 *)(v6 + 131),
        0x6Au,
        MessageGuid,
        35,
        1,
        *(_BYTE *)(v6 + 130),
        *(_BYTE *)(v6 + 131));
    }
    goto LABEL_206;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x4Du,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(unsigned __int8 *)(v6 + 132),
      *(unsigned __int16 *)(v6 + 130),
      *(unsigned __int8 *)(v6 + 133));
    v12 = v102;
    v15 = v13 + 1;
    v10 = *(_DWORD *)v106;
  }
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_206;
    }
    v16 = 78;
    goto LABEL_32;
  }
  v61 = v11 - 8;
  if ( !v61 )
  {
    RootHub_AcquireReadModifyWriteLock(v3, v12);
    v96 = XilRegister_ReadUlong(v5, v13);
    v97 = v96;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v101 = v96;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x4Fu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v101);
    }
    v98 = v97 & 0xE00C000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v101 = v98;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x50u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v101);
    }
    XilRegister_WriteUlong(v5, v13, v98);
    RootHub_ReleaseReadModifyWriteLock(v3, v102);
    v28 = XilRegister_ReadUlong(v5, v13);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_201;
    }
    v29 = 81;
    goto LABEL_200;
  }
  v62 = v61 - 8;
  if ( v62 )
  {
    v63 = v62 - 3;
    if ( !v63 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v12);
      v86 = XilRegister_ReadUlong(v5, v13);
      v87 = v86;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v86;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x59u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      v88 = v87 & 0xE00C200 | 0x100000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v88;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Au,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      XilRegister_WriteUlong(v5, v13, v88);
      RootHub_ReleaseReadModifyWriteLock(v3, v102);
      v28 = XilRegister_ReadUlong(v5, v13);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_201;
      }
      v29 = 91;
      goto LABEL_200;
    }
    v64 = v63 - 1;
    if ( !v64 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v12);
      v83 = XilRegister_ReadUlong(v5, v13);
      v84 = v83;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v83;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x56u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      v85 = v84 & 0xE00C200 | 0x200000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v85;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x57u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      XilRegister_WriteUlong(v5, v13, v85);
      RootHub_ReleaseReadModifyWriteLock(v3, v102);
      v28 = XilRegister_ReadUlong(v5, v13);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_201;
      }
      v29 = 88;
      goto LABEL_200;
    }
    v65 = v64 - 5;
    if ( !v65 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v12);
      v77 = XilRegister_ReadUlong(v5, v13);
      v78 = v77;
      *(_DWORD *)v104 = v77;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v77;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Cu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      v79 = v78 & 0xE00C200 | 0x400000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v79;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Du,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      XilRegister_WriteUlong(v5, v13, v79);
      RootHub_ReleaseReadModifyWriteLock(v3, v102);
      v80 = XilRegister_ReadUlong(v5, v13);
      v81 = v80;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v80;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Eu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 744LL) & 0x1000000LL) != 0 )
      {
        v82 = *(_QWORD *)(v3 + 48);
        if ( *(_DWORD *)v104 == v81 )
        {
          ++*(_DWORD *)(v107 + v82 + 112);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              0xBu,
              0x5Fu,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
          }
        }
        else
        {
          *(_DWORD *)(v107 + v82 + 112) = 0;
        }
        if ( *(_DWORD *)(v107 + *(_QWORD *)(v3 + 48) + 112) == 10 )
        {
          Controller_ReportFatalError(*(_QWORD *)(v3 + 8), 0x40u, 4144, 0LL, 0LL, 0LL, 0LL);
        }
      }
      goto LABEL_201;
    }
    v66 = v65 - 1;
    if ( !v66 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v12);
      v74 = XilRegister_ReadUlong(v5, v13);
      v75 = v74;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v74;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x60u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      v76 = v75 & 0xE00C200 | 0x800000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v76;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x61u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      XilRegister_WriteUlong(v5, v13, v76);
      RootHub_ReleaseReadModifyWriteLock(v3, v102);
      v28 = XilRegister_ReadUlong(v5, v13);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_201;
      }
      v29 = 98;
      goto LABEL_200;
    }
    v67 = v66 - 3;
    if ( !v67 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v12);
      v71 = XilRegister_ReadUlong(v5, v13);
      v72 = v71;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v71;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x63u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      v73 = v72 & 0xE00C200 | 0x80000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v101 = v73;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x64u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v101);
      }
      XilRegister_WriteUlong(v5, v13, v73);
      RootHub_ReleaseReadModifyWriteLock(v3, v102);
      v28 = XilRegister_ReadUlong(v5, v13);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_201;
      }
      v29 = 101;
      goto LABEL_200;
    }
    if ( v67 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_206;
      }
      v16 = 105;
      goto LABEL_32;
    }
    v68 = XilRegister_ReadUlong(v5, v15);
    v69 = v68;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v101 = v68;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x66u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v101);
    }
    v70 = v69 & 0xFFFEFFFF;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v101 = v70;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x67u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v101);
    }
    XilRegister_WriteUlong(v5, v108, v70);
    v28 = XilRegister_ReadUlong(v5, v108);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = 104;
      goto LABEL_200;
    }
    goto LABEL_201;
  }
  RootHub_AcquireReadModifyWriteLock(v3, v12);
  v89 = XilRegister_ReadUlong(v5, v13);
  v90 = v89;
  *(_DWORD *)v105 = v89;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v101 = v89;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x52u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_QWORD *)v101);
  }
  v91 = v90 & 0xE00C200 | 0x20000;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v101 = v91;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x53u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_QWORD *)v101);
  }
  XilRegister_WriteUlong(v5, v13, v91);
  RootHub_ReleaseReadModifyWriteLock(v3, v102);
  v92 = XilRegister_ReadUlong(v5, v13);
  v93 = v92;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v101 = v92;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x54u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_QWORD *)v101);
  }
  for ( i = 0LL; i < 2; ++i )
  {
    *(_BYTE *)(v107 + *(_QWORD *)(v3 + 48) + i + 21) = 0;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 744LL) & 0x1000000LL) != 0 )
  {
    v95 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)v105 == v93 )
    {
      ++*(_DWORD *)(v107 + v95 + 112);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          0x55u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
      }
    }
    else
    {
      *(_DWORD *)(v107 + v95 + 112) = 0;
    }
    if ( *(_DWORD *)(v107 + *(_QWORD *)(v3 + 48) + 112) == 10 )
    {
      Controller_ReportFatalError(*(_QWORD *)(v3 + 8), 0x40u, 4144, 0LL, 0LL, 0LL, 0LL);
    }
  }
  *(_DWORD *)(v6 + 4) = 0;
  v7 = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
