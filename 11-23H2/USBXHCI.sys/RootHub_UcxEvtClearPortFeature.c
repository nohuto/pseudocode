/*
 * XREFs of RootHub_UcxEvtClearPortFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_UcxEvtClearPortFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // r8
  int Ulong; // eax
  unsigned int v12; // r11d
  unsigned int v13; // r8d
  int v14; // ebx
  unsigned int v15; // r12d
  unsigned int *v16; // r13
  char v17; // dl
  unsigned int *v18; // r9
  USHORT v19; // r9
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // eax
  USHORT v31; // r9
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  int v42; // eax
  int v43; // eax
  int v44; // ebx
  int v45; // ebx
  int v46; // eax
  __int64 v47; // rdx
  unsigned __int16 v48; // ax
  int v49; // eax
  int v50; // ebx
  __int64 v51; // r10
  int v52; // ebx
  USHORT v53; // r9
  void *v54; // rcx
  int v55; // ebx
  int v56; // ebx
  int v57; // ebx
  int v58; // ebx
  int v59; // ebx
  int v60; // ebx
  int v61; // ebx
  int v62; // ebx
  int v63; // ebx
  int v64; // eax
  int v65; // ebx
  unsigned int v66; // ebx
  int v67; // ebx
  int v68; // ebx
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  int v72; // ebx
  int v73; // eax
  int v74; // ebx
  bool v75; // zf
  __int64 v76; // rbx
  __int64 v77; // rax
  USHORT v78; // r9
  int v79; // ebx
  int v80; // ebx
  int v81; // ebx
  int v82; // ebx
  int v83; // ebx
  int v84; // ebx
  int v85; // eax
  int v86; // ebx
  int v87; // ebx
  int v88; // ebx
  int MessageGuid; // [rsp+20h] [rbp-D8h]
  char v91[8]; // [rsp+28h] [rbp-D0h]
  char v92[8]; // [rsp+30h] [rbp-C8h]
  char v93[8]; // [rsp+38h] [rbp-C0h]
  char v94[4]; // [rsp+70h] [rbp-88h]
  char v95[4]; // [rsp+70h] [rbp-88h]
  char v96[4]; // [rsp+70h] [rbp-88h]
  char v97[4]; // [rsp+74h] [rbp-84h]
  __int64 v98; // [rsp+78h] [rbp-80h]
  unsigned int *v99; // [rsp+80h] [rbp-78h]
  _OWORD v101[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v102; // [rsp+B0h] [rbp-48h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        v7,
        v8,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        96,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v102 = 0LL;
  memset(v101, 0, sizeof(v101));
  LOWORD(v101[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v101);
  v9 = *((_QWORD *)&v101[0] + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x27u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
LABEL_10:
    *(_DWORD *)(v9 + 4) = -1073713152;
    v10 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             v10);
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
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1);
    goto LABEL_10;
  }
  if ( (Ulong & 1) == 0 )
  {
    v12 = *(unsigned __int8 *)(v9 + 132);
    v13 = *(unsigned __int8 *)(v9 + 133);
    v14 = *(unsigned __int16 *)(v9 + 130);
    *(_DWORD *)v94 = v12;
    *(_DWORD *)v97 = v13;
    if ( *(_WORD *)(v9 + 128) != 291 || !*(_BYTE *)(v9 + 132) || v12 > *(_DWORD *)(v3 + 16) || *(_WORD *)(v9 + 134) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v9 + 134),
          *(unsigned __int8 *)(v9 + 131),
          0x2Au,
          MessageGuid,
          *(_BYTE *)(v9 + 128),
          *(_BYTE *)(v9 + 129),
          *(_BYTE *)(v9 + 130),
          *(_BYTE *)(v9 + 131));
      }
      goto LABEL_199;
    }
    v15 = v12 - 1;
    v16 = (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * (v12 - 1));
    v98 = 120LL * (v12 - 1);
    v17 = *(_BYTE *)(v98 + *(_QWORD *)(v3 + 48) + 13);
    v18 = v16 + 1;
    v99 = v16 + 1;
    if ( v17 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v93 = *(unsigned __int8 *)(v9 + 133);
        *(_DWORD *)v92 = *(unsigned __int16 *)(v9 + 130);
        *(_DWORD *)v91 = *(unsigned __int8 *)(v9 + 132);
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x2Bu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91,
          *(_QWORD *)v92,
          *(_QWORD *)v93);
        v12 = *(_DWORD *)v94;
        v13 = *(_DWORD *)v97;
      }
      if ( v14 == 22 )
      {
        if ( v13 > 3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_199;
          }
          v19 = 57;
          goto LABEL_30;
        }
        goto LABEL_111;
      }
      if ( v13 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_199:
          v10 = 3221225473LL;
          goto LABEL_200;
        }
        v19 = 44;
LABEL_30:
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v9 + 134),
          *(unsigned __int8 *)(v9 + 133),
          v19,
          MessageGuid,
          *(_BYTE *)(v9 + 128),
          *(_BYTE *)(v9 + 129),
          *(_BYTE *)(v9 + 130),
          *(_BYTE *)(v9 + 131));
        goto LABEL_199;
      }
      v20 = v14 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 6;
          if ( v22 )
          {
            v23 = v22 - 8;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  v26 = v25 - 1;
                  if ( v26 )
                  {
                    v27 = v26 - 1;
                    if ( v27 )
                    {
                      if ( v27 != 2 )
                      {
                        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          goto LABEL_199;
                        }
                        v19 = 76;
                        goto LABEL_30;
                      }
LABEL_111:
                      RootHub_AcquireReadModifyWriteLock(v3, v15);
                      v55 = XilRegister_ReadUlong(v5, v16);
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        *(_DWORD *)v91 = v55;
                        WPP_RECORDER_SF_D(
                          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                          4u,
                          0xBu,
                          0x3Au,
                          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                          *(_QWORD *)v91);
                      }
                      v56 = v55 & 0xE000200;
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        *(_DWORD *)v91 = v56;
                        WPP_RECORDER_SF_D(
                          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                          4u,
                          0xBu,
                          0x3Bu,
                          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                          *(_QWORD *)v91);
                      }
                      XilRegister_WriteUlong(v5, v16, v56);
                      RootHub_ReleaseReadModifyWriteLock(v3, v15);
                      v30 = XilRegister_ReadUlong(v5, v16);
                      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        goto LABEL_194;
                      }
                      v31 = 60;
                      goto LABEL_193;
                    }
                    RootHub_AcquireReadModifyWriteLock(v3, v15);
                    v28 = XilRegister_ReadUlong(v5, v16);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v91 = v28;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x40u,
                        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                        *(_QWORD *)v91);
                    }
                    v29 = v28 & 0xE00C200 | 0x200000;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v91 = v29;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x41u,
                        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                        *(_QWORD *)v91);
                    }
                    XilRegister_WriteUlong(v5, v16, v29);
                    RootHub_ReleaseReadModifyWriteLock(v3, v15);
                    v30 = XilRegister_ReadUlong(v5, v16);
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_194;
                    }
                    v31 = 66;
                  }
                  else
                  {
                    RootHub_AcquireReadModifyWriteLock(v3, v15);
                    v32 = XilRegister_ReadUlong(v5, v16);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v91 = v32;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x49u,
                        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                        *(_QWORD *)v91);
                    }
                    v33 = v32 & 0xE00C200 | 0x100000;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v91 = v33;
                      WPP_RECORDER_SF_D(
                        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                        4u,
                        0xBu,
                        0x4Au,
                        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                        *(_QWORD *)v91);
                    }
                    XilRegister_WriteUlong(v5, v16, v33);
                    RootHub_ReleaseReadModifyWriteLock(v3, v15);
                    v30 = XilRegister_ReadUlong(v5, v16);
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_194;
                    }
                    v31 = 75;
                  }
                }
                else
                {
                  RootHub_AcquireReadModifyWriteLock(v3, v15);
                  v34 = XilRegister_ReadUlong(v5, v16);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v91 = v34;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x46u,
                      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                      *(_QWORD *)v91);
                  }
                  v35 = v34 & 0xE00C200 | 0x400000;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v91 = v35;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x47u,
                      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                      *(_QWORD *)v91);
                  }
                  XilRegister_WriteUlong(v5, v16, v35);
                  RootHub_ReleaseReadModifyWriteLock(v3, v15);
                  v30 = XilRegister_ReadUlong(v5, v16);
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_194;
                  }
                  v31 = 72;
                }
              }
              else
              {
                RootHub_AcquireReadModifyWriteLock(v3, v15);
                v36 = XilRegister_ReadUlong(v5, v16);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v91 = v36;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x43u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v91);
                }
                v37 = v36 & 0xE00C200 | 0x40000;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v91 = v37;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x44u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v91);
                }
                XilRegister_WriteUlong(v5, v16, v37);
                RootHub_ReleaseReadModifyWriteLock(v3, v15);
                v30 = XilRegister_ReadUlong(v5, v16);
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_194;
                }
                v31 = 69;
              }
            }
            else
            {
              RootHub_AcquireReadModifyWriteLock(v3, v15);
              v38 = XilRegister_ReadUlong(v5, v16);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v91 = v38;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x3Du,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v91);
              }
              v39 = v38 & 0xE00C200 | 0x20000;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v91 = v39;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x3Eu,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v91);
              }
              XilRegister_WriteUlong(v5, v16, v39);
              RootHub_ReleaseReadModifyWriteLock(v3, v15);
              v30 = XilRegister_ReadUlong(v5, v16);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_194;
              }
              v31 = 63;
            }
          }
          else
          {
            RootHub_AcquireReadModifyWriteLock(v3, v15);
            v40 = XilRegister_ReadUlong(v5, v16);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v91 = v40;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x36u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v91);
            }
            v41 = v40 & 0xE00C000;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v91 = v41;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x37u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v91);
            }
            XilRegister_WriteUlong(v5, v16, v41);
            RootHub_ReleaseReadModifyWriteLock(v3, v15);
            v30 = XilRegister_ReadUlong(v5, v16);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_194;
            }
            v31 = 56;
          }
LABEL_193:
          *(_DWORD *)v91 = v30;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            v31,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
          goto LABEL_194;
        }
        v42 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v12, 0);
        v10 = (unsigned int)v42;
        if ( v42 < 0 )
        {
LABEL_200:
          *(_DWORD *)(v9 + 4) = -1073741820;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v10);
        }
        RootHub_AcquireReadModifyWriteLock(v3, v15);
        v43 = XilRegister_ReadUlong(v5, v16);
        v44 = v43;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v43;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x32u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        if ( ((v44 & 2) == 0 || (v44 & 0x1E0) != 0x60 && (v44 & 0x1E0) != 0x1E0)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            2u,
            0xBu,
            0x33u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
        }
        v45 = v44 & 0xE00C200 | 0x101E0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v45;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x34u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        XilRegister_WriteUlong(v5, v16, v45);
        RootHub_ReleaseReadModifyWriteLock(v3, v15);
        v46 = XilRegister_ReadUlong(v5, v16);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v46;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x35u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        v47 = *(_QWORD *)(v3 + 48);
        if ( *(int *)(v47 + v98 + 48) <= 0 )
        {
          v48 = 50;
        }
        else
        {
          v48 = *(_WORD *)(v47 + v98 + 52);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
          WdfDriverGlobals,
          *(_QWORD *)(v47 + v98 + 40),
          -10000LL * v48);
        goto LABEL_194;
      }
      RootHub_AcquireReadModifyWriteLock(v3, v15);
      v49 = XilRegister_ReadUlong(v5, v16);
      v50 = v49;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v49;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x2Du,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      v51 = *(_QWORD *)(v3 + 8);
      if ( (*(_QWORD *)(v51 + 336) & 0x2000000LL) != 0 )
      {
        if ( ((v50 & 2) == 0 || (v50 & 0x1E0u) >= 0x60)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v51 + 72),
            3u,
            0xBu,
            0x2Eu,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
        }
        v52 = v50 & 0xE00C200 | 0x10060;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_106:
          XilRegister_WriteUlong(v5, v16, v52);
          RootHub_ReleaseReadModifyWriteLock(v3, v15);
          v30 = XilRegister_ReadUlong(v5, v16);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = 49;
            goto LABEL_193;
          }
LABEL_194:
          *(_DWORD *)(v9 + 4) = 0;
          v10 = 0LL;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v10);
        }
        v53 = 47;
        v54 = *(void **)(*(_QWORD *)(v3 + 8) + 72LL);
      }
      else
      {
        v52 = v50 & 0xE00C200 | 2;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_106;
        }
        v54 = *(void **)(v51 + 72);
        v53 = 48;
      }
      *(_DWORD *)v91 = v52;
      WPP_RECORDER_SF_D(v54, 4u, 0xBu, v53, (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids, *(_QWORD *)v91);
      goto LABEL_106;
    }
    if ( v17 != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v9 + 134),
          *(unsigned __int8 *)(v9 + 131),
          0x6Au,
          MessageGuid,
          35,
          1,
          *(_BYTE *)(v9 + 130),
          *(_BYTE *)(v9 + 131));
      }
      goto LABEL_199;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v93 = *(unsigned __int8 *)(v9 + 133);
      *(_DWORD *)v92 = *(unsigned __int16 *)(v9 + 130);
      *(_DWORD *)v91 = *(unsigned __int8 *)(v9 + 132);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x4Du,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v91,
        *(_QWORD *)v92,
        *(_QWORD *)v93);
      v13 = *(_DWORD *)v97;
      v18 = v16 + 1;
    }
    if ( v13 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_199;
      }
      v19 = 78;
      goto LABEL_30;
    }
    v57 = v14 - 8;
    if ( !v57 )
    {
      RootHub_AcquireReadModifyWriteLock(v3, v15);
      v87 = XilRegister_ReadUlong(v5, v16);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v87;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x4Fu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      v88 = v87 & 0xE00C000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v88;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x50u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      XilRegister_WriteUlong(v5, v16, v88);
      RootHub_ReleaseReadModifyWriteLock(v3, v15);
      v30 = XilRegister_ReadUlong(v5, v16);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_194;
      }
      v31 = 81;
      goto LABEL_193;
    }
    v58 = v57 - 8;
    if ( v58 )
    {
      v59 = v58 - 3;
      if ( !v59 )
      {
        RootHub_AcquireReadModifyWriteLock(v3, v15);
        v81 = XilRegister_ReadUlong(v5, v16);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v81;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x59u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        v82 = v81 & 0xE00C200 | 0x100000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v82;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x5Au,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        XilRegister_WriteUlong(v5, v16, v82);
        RootHub_ReleaseReadModifyWriteLock(v3, v15);
        v30 = XilRegister_ReadUlong(v5, v16);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_194;
        }
        v31 = 91;
        goto LABEL_193;
      }
      v60 = v59 - 1;
      if ( !v60 )
      {
        RootHub_AcquireReadModifyWriteLock(v3, v15);
        v79 = XilRegister_ReadUlong(v5, v16);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v79;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x56u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        v80 = v79 & 0xE00C200 | 0x200000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v80;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x57u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        XilRegister_WriteUlong(v5, v16, v80);
        RootHub_ReleaseReadModifyWriteLock(v3, v15);
        v30 = XilRegister_ReadUlong(v5, v16);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_194;
        }
        v31 = 88;
        goto LABEL_193;
      }
      v61 = v60 - 5;
      if ( v61 )
      {
        v62 = v61 - 1;
        if ( !v62 )
        {
          RootHub_AcquireReadModifyWriteLock(v3, v15);
          v69 = XilRegister_ReadUlong(v5, v16);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v91 = v69;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x60u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v91);
          }
          v70 = v69 & 0xE00C200 | 0x800000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v91 = v70;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x61u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v91);
          }
          XilRegister_WriteUlong(v5, v16, v70);
          RootHub_ReleaseReadModifyWriteLock(v3, v15);
          v30 = XilRegister_ReadUlong(v5, v16);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_194;
          }
          v31 = 98;
          goto LABEL_193;
        }
        v63 = v62 - 3;
        if ( !v63 )
        {
          RootHub_AcquireReadModifyWriteLock(v3, v15);
          v67 = XilRegister_ReadUlong(v5, v16);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v91 = v67;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x63u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v91);
          }
          v68 = v67 & 0xE00C200 | 0x80000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v91 = v68;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x64u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v91);
          }
          XilRegister_WriteUlong(v5, v16, v68);
          RootHub_ReleaseReadModifyWriteLock(v3, v15);
          v30 = XilRegister_ReadUlong(v5, v16);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_194;
          }
          v31 = 101;
          goto LABEL_193;
        }
        if ( v63 != 1 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_199;
          }
          v19 = 105;
          goto LABEL_30;
        }
        v64 = XilRegister_ReadUlong(v5, v18);
        v65 = v64;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v64;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x66u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        v66 = v65 & 0xFFFEFFFF;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v91 = v66;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x67u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v91);
        }
        XilRegister_WriteUlong(v5, v99, v66);
        v30 = XilRegister_ReadUlong(v5, v99);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = 104;
          goto LABEL_193;
        }
        goto LABEL_194;
      }
      RootHub_AcquireReadModifyWriteLock(v3, v15);
      v71 = XilRegister_ReadUlong(v5, v16);
      *(_DWORD *)v95 = v71;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v71;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Cu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      v72 = v71 & 0xE00C200 | 0x400000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v72;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Du,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      XilRegister_WriteUlong(v5, v16, v72);
      RootHub_ReleaseReadModifyWriteLock(v3, v15);
      v73 = XilRegister_ReadUlong(v5, v16);
      v74 = v73;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v73;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x5Eu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      if ( (_mm_srli_si128(*(__m128i *)(*(_QWORD *)(v3 + 8) + 336LL), 8).m128i_u64[0] & 0x1000000) == 0 )
      {
        goto LABEL_194;
      }
      v75 = *(_DWORD *)v95 == v74;
      v76 = 120LL * v15;
      v77 = *(_QWORD *)(v3 + 48);
      if ( v75 )
      {
        ++*(_DWORD *)(v77 + v98 + 112);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_185;
        }
        v78 = 95;
LABEL_183:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          v78,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
        goto LABEL_185;
      }
    }
    else
    {
      RootHub_AcquireReadModifyWriteLock(v3, v15);
      v83 = XilRegister_ReadUlong(v5, v16);
      *(_DWORD *)v96 = v83;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v83;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x52u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      v84 = v83 & 0xE00C200 | 0x20000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v84;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x53u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      XilRegister_WriteUlong(v5, v16, v84);
      RootHub_ReleaseReadModifyWriteLock(v3, v15);
      v85 = XilRegister_ReadUlong(v5, v16);
      v86 = v85;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v91 = v85;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x54u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v91);
      }
      if ( (_mm_srli_si128(*(__m128i *)(*(_QWORD *)(v3 + 8) + 336LL), 8).m128i_u64[0] & 0x1000000) == 0 )
      {
        goto LABEL_194;
      }
      v75 = *(_DWORD *)v96 == v86;
      v76 = 120LL * v15;
      v77 = *(_QWORD *)(v3 + 48);
      if ( v75 )
      {
        ++*(_DWORD *)(v77 + v98 + 112);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_185;
        }
        v78 = 85;
        goto LABEL_183;
      }
    }
    *(_DWORD *)(v77 + v76 + 112) = 0;
LABEL_185:
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + v76 + 112) == 10 )
    {
      Controller_ReportFatalError(*(_QWORD *)(v3 + 8), 0x40u, 4144, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_194;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x29u,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
  }
  *(_DWORD *)(v9 + 4) = -1073741807;
  v10 = 3221225666LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v10);
}
