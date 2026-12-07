/*
 * XREFs of RootHub_UcxEvtSetPortFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Controller_SetControllerGone
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ForceU0AndWait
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

__int64 __fastcall RootHub_UcxEvtSetPortFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r13
  __int16 v6; // ax
  __int64 v7; // rbp
  int Ulong; // eax
  __int64 v9; // r8
  unsigned int v11; // esi
  int v12; // edi
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  unsigned int *v15; // rcx
  char v16; // dl
  int v17; // edi
  unsigned int v18; // edi
  int v19; // eax
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // eax
  __int16 v27; // di
  int v28; // edi
  int v29; // ebx
  int v30; // eax
  int v31; // edi
  int v32; // edi
  int v33; // edi
  int v34; // eax
  int v35; // ebx
  int v36; // ebx
  USHORT v37; // r9
  int v38; // eax
  int v39; // ebx
  int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // eax
  int v45; // ebx
  int v46; // ebx
  int v47; // edi
  int v48; // ebx
  unsigned int v49; // ebx
  int v50; // eax
  int v51; // esi
  int v52; // eax
  USHORT v53; // r9
  int v54; // edi
  int v55; // ebx
  unsigned int v56; // ebx
  int v57; // ebx
  unsigned int v58; // ebx
  int v59; // edi
  int v60; // ebx
  int v61; // eax
  int v62; // edi
  int v63; // edi
  int v64; // eax
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  int v68; // ebx
  int v69; // ebx
  int v70; // ebx
  int v71; // eax
  int v72; // eax
  int v73; // edi
  int v74; // edi
  int v75; // edi
  int v76; // eax
  int v77; // eax
  int MessageGuid; // [rsp+20h] [rbp-F8h]
  char v79[8]; // [rsp+28h] [rbp-F0h]
  __int64 v80; // [rsp+30h] [rbp-E8h]
  char v81[8]; // [rsp+38h] [rbp-E0h]
  unsigned int *v82; // [rsp+70h] [rbp-A8h]
  unsigned int v83; // [rsp+78h] [rbp-A0h]
  unsigned int *v84; // [rsp+80h] [rbp-98h]
  unsigned int v85; // [rsp+88h] [rbp-90h]
  __int64 v86; // [rsp+90h] [rbp-88h]
  unsigned int *v87; // [rsp+98h] [rbp-80h]
  _OWORD v89[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-50h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v41,
        v42,
        v43,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        212,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  memset(v89, 0, sizeof(v89));
  v90 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v6 = 40;
LABEL_4:
    LOWORD(v89[0]) = v6;
    goto LABEL_5;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v6 = -1;
    goto LABEL_4;
  }
  LOWORD(v89[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_5:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v89);
  v7 = *((_QWORD *)&v89[0] + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x7Cu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    goto LABEL_10;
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
        0x7Du,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1, 9);
LABEL_10:
    *(_DWORD *)(v7 + 4) = -1073713152;
    v9 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v9);
  }
  if ( (Ulong & 1) == 0 )
  {
    v11 = *(unsigned __int8 *)(v7 + 132);
    v12 = *(unsigned __int16 *)(v7 + 130);
    v13 = *(unsigned __int8 *)(v7 + 133);
    v85 = v11;
    if ( *(_WORD *)(v7 + 128) != 803 || !*(_BYTE *)(v7 + 132) || v11 > *(_DWORD *)(v3 + 16) || *(_WORD *)(v7 + 134) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v7 + 134),
          *(unsigned __int8 *)(v7 + 131),
          0x7Fu,
          MessageGuid,
          *(_BYTE *)(v7 + 128),
          *(_BYTE *)(v7 + 129),
          *(_BYTE *)(v7 + 130),
          *(_BYTE *)(v7 + 131));
      }
      goto LABEL_98;
    }
    v14 = v11 - 1;
    v86 = 120LL * (v11 - 1);
    v82 = (unsigned int *)(16LL * (v11 - 1) + *(_QWORD *)(v3 + 40));
    v83 = v11 - 1;
    v15 = v82 + 1;
    v87 = v82 + 3;
    v84 = v82 + 1;
    v16 = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v86 + 13);
    if ( v16 != 2 )
    {
      if ( v16 != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDDDDDD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            *(unsigned __int8 *)(v7 + 134),
            *(unsigned __int8 *)(v7 + 133),
            0xB7u,
            MessageGuid,
            35,
            3,
            *(_BYTE *)(v7 + 130),
            *(_BYTE *)(v7 + 131));
        }
        goto LABEL_98;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v81 = *(unsigned __int8 *)(v7 + 133);
        LODWORD(v80) = *(unsigned __int16 *)(v7 + 130);
        *(_DWORD *)v79 = *(unsigned __int8 *)(v7 + 132);
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x99u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v79,
          v80,
          *(_QWORD *)v81);
        v15 = v82 + 1;
      }
      switch ( v12 )
      {
        case 27:
          goto LABEL_39;
        case 23:
LABEL_23:
          v17 = XilRegister_ReadUlong(v5, v15);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v17;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA5u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          v18 = v13 | v17 & 0xFFFFFF00;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v18;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA6u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          XilRegister_WriteUlong(v5, v84, v18);
          v19 = XilRegister_ReadUlong(v5, v84);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v19;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA7u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          *(_BYTE *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 21) = v13;
          goto LABEL_47;
        case 24:
          goto LABEL_100;
      }
      if ( v12 != 5 )
      {
        if ( v13 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_98;
          }
          v53 = 154;
          goto LABEL_116;
        }
        v20 = v12 - 4;
        if ( !v20 )
        {
          RootHub_AcquireReadModifyWriteLock(v3, v11 - 1);
          v69 = XilRegister_ReadUlong(v5, v82);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v69;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x9Bu,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          v70 = v69 & 0xE00C200 | 0x10;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v70;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x9Cu,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          XilRegister_WriteUlong(v5, v82, v70);
          RootHub_ReleaseReadModifyWriteLock(v3, v11 - 1);
          v30 = XilRegister_ReadUlong(v5, v82);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_47;
          }
          v37 = 157;
          goto LABEL_73;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 3;
          if ( !v22 )
          {
            RootHub_AcquireReadModifyWriteLock(v3, v11 - 1);
            v67 = XilRegister_ReadUlong(v5, v82);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v79 = v67;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xA1u,
                (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                *(_QWORD *)v79);
            }
            v68 = v67 & 0xE00C000 | 0x200;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v79 = v68;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xA2u,
                (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                *(_QWORD *)v79);
            }
            XilRegister_WriteUlong(v5, v82, v68);
            RootHub_ReleaseReadModifyWriteLock(v3, v11 - 1);
            v30 = XilRegister_ReadUlong(v5, v82);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v37 = 163;
            goto LABEL_73;
          }
          v23 = v22 - 15;
          if ( !v23 )
          {
            goto LABEL_23;
          }
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 3;
            if ( !v25 )
            {
LABEL_39:
              if ( (unsigned __int8)v13 < 8u )
              {
                RootHub_AcquireReadModifyWriteLock(v3, v11 - 1);
                v26 = XilRegister_ReadUlong(v5, v82);
                v27 = v26;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v79 = v26;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0xB0u,
                    (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                    *(_QWORD *)v79);
                }
                v28 = v27 & 0xC200;
                if ( (*(_DWORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 64) & 2) != 0 )
                {
                  v29 = v28;
                }
                else
                {
                  v29 = v28 | ((v13 & 7) << 25);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v79 = v29;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0xB1u,
                    (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                    *(_QWORD *)v79);
                }
                XilRegister_WriteUlong(v5, v82, v29);
                RootHub_ReleaseReadModifyWriteLock(v3, v11 - 1);
                v30 = XilRegister_ReadUlong(v5, v82);
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_47;
                }
                v37 = 178;
                goto LABEL_73;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_98;
              }
              v53 = 175;
              goto LABEL_116;
            }
            v47 = v25 - 1;
            if ( v47 )
            {
              if ( v47 != 2 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_98;
                }
                v53 = 182;
                goto LABEL_116;
              }
              v64 = XilRegister_ReadUlong(v5, v15);
              v65 = v64;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v79 = v64;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0xB3u,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v79);
              }
              v66 = v65 | 0x10000;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v79 = v66;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0xB4u,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v79);
              }
              XilRegister_WriteUlong(v5, v84, v66);
              v30 = XilRegister_ReadUlong(v5, v84);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_47;
              }
              v37 = 181;
            }
            else
            {
              RootHub_AcquireReadModifyWriteLock(v3, v11 - 1);
              v48 = XilRegister_ReadUlong(v5, v82);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v79 = v48;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x9Eu,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v79);
              }
              v49 = v48 & 0xE00C200 | 0x80000000;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v79 = v49;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x9Fu,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v79);
              }
              XilRegister_WriteUlong(v5, v82, v49);
              RootHub_ReleaseReadModifyWriteLock(v3, v11 - 1);
              v30 = XilRegister_ReadUlong(v5, v82);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_47;
              }
              v37 = 160;
            }
LABEL_73:
            *(_DWORD *)v79 = v30;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              v37,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
LABEL_47:
            *(_DWORD *)(v7 + 4) = 0;
            v9 = 0LL;
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v9);
          }
LABEL_100:
          v51 = XilRegister_ReadUlong(v5, v15);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v51;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA8u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v51 & 0xFFFF00FF | (v13 << 8);
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA9u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          XilRegister_WriteUlong(v5, v84, v51 & 0xFFFF00FF | (v13 << 8));
          v52 = XilRegister_ReadUlong(v5, v84);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v52;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xAAu,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          *(_BYTE *)(120LL * (v85 - 1) + *(_QWORD *)(v3 + 48) + 22) = v13;
          goto LABEL_47;
        }
LABEL_178:
        if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x80000LL) != 0 )
        {
          if ( v13 )
          {
            v71 = RootHub_ForceU0AndWait((_QWORD *)v3, v11);
            goto LABEL_182;
          }
        }
        else if ( v13 )
        {
          goto LABEL_185;
        }
        v71 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v11, 0);
LABEL_182:
        v9 = (unsigned int)v71;
        if ( v71 < 0 )
        {
          goto LABEL_99;
        }
LABEL_185:
        RootHub_AcquireReadModifyWriteLock(v3, v11 - 1);
        if ( v13 == 3 )
        {
          *(_BYTE *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 18) = 0;
        }
        v72 = XilRegister_ReadUlong(v5, v82);
        v73 = v72;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v72;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0xACu,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        v74 = v73 & 0xE00C200;
        if ( v13 == 4 )
        {
          v75 = v74 | 2;
        }
        else
        {
          v75 = (32 * (v13 & 0xF | 0x800)) | v74;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v75;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0xADu,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        XilRegister_WriteUlong(v5, v82, v75);
        RootHub_ReleaseReadModifyWriteLock(v3, v11 - 1);
        v76 = XilRegister_ReadUlong(v5, v82);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v76;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0xAEu,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        if ( v13 != 3
          || (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x4000000LL) == 0
          || (v77 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v11, 1), v9 = (unsigned int)v77, v77 >= 0) )
        {
          v9 = 0LL;
          *(_DWORD *)(v7 + 4) = 0;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v9);
        }
        goto LABEL_99;
      }
      if ( v13 <= 5 )
      {
        goto LABEL_178;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_98:
        v9 = 3221225473LL;
LABEL_99:
        *(_DWORD *)(v7 + 4) = -1073741820;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 v9);
      }
      v53 = 171;
LABEL_116:
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v7 + 134),
        *(unsigned __int8 *)(v7 + 133),
        v53,
        MessageGuid,
        *(_BYTE *)(v7 + 128),
        *(_BYTE *)(v7 + 129),
        *(_BYTE *)(v7 + 130),
        *(_BYTE *)(v7 + 131));
      goto LABEL_98;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v81 = *(unsigned __int8 *)(v7 + 133);
      LODWORD(v80) = *(unsigned __int16 *)(v7 + 130);
      *(_DWORD *)v79 = *(unsigned __int8 *)(v7 + 132);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x80u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v79,
        v80,
        *(_QWORD *)v81);
      v15 = v82 + 1;
      v14 = v11 - 1;
    }
    if ( v12 == 21 )
    {
      if ( v13 > 5 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_98;
        }
        v53 = 144;
        goto LABEL_116;
      }
    }
    else
    {
      if ( v12 == 22 )
      {
        if ( v13 > 3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_98;
          }
          v53 = 148;
          goto LABEL_116;
        }
        if ( v13 == 3 )
        {
          LOBYTE(v13) = 0;
        }
        goto LABEL_137;
      }
      if ( v13 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_98;
        }
        v53 = 129;
        goto LABEL_116;
      }
      v31 = v12 - 2;
      if ( !v31 )
      {
        if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x8000000LL) != 0 )
        {
          v50 = RootHub_ForceU0AndWait((_QWORD *)v3, v11);
          v9 = (unsigned int)v50;
          if ( v50 < 0 )
          {
            goto LABEL_99;
          }
        }
        RootHub_AcquireReadModifyWriteLock(v3, v11 - 1);
        *(_BYTE *)(*(_QWORD *)(v3 + 48) + v86 + 18) = 0;
        v38 = XilRegister_ReadUlong(v5, v82);
        v39 = v38;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v38;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x89u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        if ( ((v39 & 2) == 0 || (v39 & 0x1E0u) >= 0x60)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            3u,
            0xBu,
            0x8Au,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
        }
        v40 = v39 & 0xE00C200 | 0x10060;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v40;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x8Bu,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        XilRegister_WriteUlong(v5, v82, v40);
        RootHub_ReleaseReadModifyWriteLock(v3, v11 - 1);
        v30 = XilRegister_ReadUlong(v5, v82);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v37 = 140;
        goto LABEL_73;
      }
      v32 = v31 - 2;
      if ( !v32 )
      {
        RootHub_AcquireReadModifyWriteLock(v3, v14);
        if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v86 + 20) )
        {
          v55 = XilRegister_ReadUlong(v5, v84);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v55;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x82u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          v56 = v55 & 0xFFFE0007;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v56;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x83u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          XilRegister_WriteUlong(v5, v84, v56);
          v57 = XilRegister_ReadUlong(v5, v87);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v57;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x84u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          v58 = v57 & 0xFFFFC000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v79 = v58;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x85u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v79);
          }
          XilRegister_WriteUlong(v5, v87, v58);
          *(_BYTE *)(*(_QWORD *)(v3 + 48) + v86 + 20) = 0;
        }
        v44 = XilRegister_ReadUlong(v5, v82);
        v45 = v44;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v44;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x86u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        v46 = v45 & 0xE00C200 | 0x10;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v46;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x87u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        XilRegister_WriteUlong(v5, v82, v46);
        RootHub_ReleaseReadModifyWriteLock(v3, v83);
        v30 = XilRegister_ReadUlong(v5, v82);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v37 = 136;
        goto LABEL_73;
      }
      v33 = v32 - 4;
      if ( !v33 )
      {
        RootHub_AcquireReadModifyWriteLock(v3, v14);
        v34 = XilRegister_ReadUlong(v5, v82);
        v35 = v34;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v34;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x8Du,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        v36 = v35 & 0xE00C000 | 0x200;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v36;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x8Eu,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        XilRegister_WriteUlong(v5, v82, v36);
        RootHub_ReleaseReadModifyWriteLock(v3, v83);
        v30 = XilRegister_ReadUlong(v5, v82);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v37 = 143;
        goto LABEL_73;
      }
      v54 = v33 - 13;
      if ( v54 )
      {
        if ( v54 != 1 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_98;
          }
          v53 = 152;
          goto LABEL_116;
        }
LABEL_137:
        RootHub_AcquireReadModifyWriteLock(v3, v14);
        v59 = XilRegister_ReadUlong(v5, v82);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v59;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x95u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        v60 = v59 & 0xE000200 | ((v13 & 3) << 14);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v79 = v60;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x96u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v79);
        }
        XilRegister_WriteUlong(v5, v82, v60);
        RootHub_ReleaseReadModifyWriteLock(v3, v83);
        v30 = XilRegister_ReadUlong(v5, v82);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v37 = 151;
        goto LABEL_73;
      }
    }
    v61 = XilRegister_ReadUlong(v5, v15);
    v62 = v61;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v79 = v61;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x91u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v79);
    }
    v63 = (v13 << 28) | v62 & 0xFFFFFFF;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v79 = v63;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x92u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v79);
    }
    XilRegister_WriteUlong(v5, v84, v63);
    v30 = XilRegister_ReadUlong(v5, v84);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_47;
    }
    v37 = 147;
    goto LABEL_73;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x7Eu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
  }
  *(_DWORD *)(v7 + 4) = -1073741807;
  v9 = 3221225666LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v9);
}
