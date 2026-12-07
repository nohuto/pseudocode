/*
 * XREFs of RootHub_UcxEvtSetPortFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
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
  __int64 v6; // rbp
  int Ulong; // eax
  unsigned int v8; // r11d
  int v9; // edi
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  int v12; // esi
  unsigned int *v13; // rcx
  char v14; // r9
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // eax
  int v19; // ebx
  int v20; // ebx
  int v21; // eax
  USHORT v22; // r9
  __int64 v23; // r8
  int v25; // eax
  __int16 v26; // di
  int v27; // edi
  int v28; // ebx
  int v29; // eax
  int v30; // ebx
  int v31; // ebx
  int v32; // eax
  int v33; // ebx
  int v34; // ebx
  int v35; // edi
  int v36; // edi
  int v37; // edi
  int v38; // edi
  int v39; // edi
  int v40; // edi
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  USHORT v44; // r9
  int v45; // edi
  int v46; // ebx
  unsigned int v47; // ebx
  int v48; // ebx
  unsigned int v49; // ebx
  int v50; // eax
  char v51; // di
  int v52; // ebx
  int v53; // edi
  int v54; // eax
  int v55; // edi
  int v56; // edi
  int v57; // edi
  int v58; // eax
  int v59; // ebx
  int v60; // ebx
  int v61; // eax
  int v62; // ebx
  unsigned int v63; // ebx
  int v64; // eax
  int v65; // ebx
  int v66; // ebx
  int v67; // eax
  int v68; // ebx
  int v69; // ebx
  int v70; // eax
  int v71; // edi
  int v72; // edi
  int v73; // edi
  int v74; // eax
  int v75; // eax
  int v76; // esi
  int v77; // eax
  int v78; // eax
  int v79; // edi
  unsigned int v80; // edi
  int v81; // eax
  int MessageGuid; // [rsp+20h] [rbp-F8h]
  char v83[8]; // [rsp+28h] [rbp-F0h]
  __int64 v84; // [rsp+30h] [rbp-E8h]
  char v85[8]; // [rsp+38h] [rbp-E0h]
  unsigned int v86; // [rsp+70h] [rbp-A8h]
  unsigned int *v87; // [rsp+78h] [rbp-A0h]
  int v88; // [rsp+80h] [rbp-98h]
  unsigned int *v89; // [rsp+88h] [rbp-90h]
  __int64 v90; // [rsp+90h] [rbp-88h]
  unsigned int *v91; // [rsp+98h] [rbp-80h]
  _OWORD v93[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-50h]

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
        v41,
        v42,
        v43,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        231,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v94 = 0LL;
  memset(v93, 0, sizeof(v93));
  LOWORD(v93[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v93);
  v6 = *((_QWORD *)&v93[0] + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x7Cu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    goto LABEL_71;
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
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1);
LABEL_71:
    *(_DWORD *)(v6 + 4) = -1073713152;
    v23 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             v23);
  }
  if ( (Ulong & 1) == 0 )
  {
    v8 = *(unsigned __int8 *)(v6 + 132);
    v9 = *(unsigned __int16 *)(v6 + 130);
    v10 = *(unsigned __int8 *)(v6 + 133);
    v88 = v8;
    if ( *(_WORD *)(v6 + 128) != 803 || !*(_BYTE *)(v6 + 132) || v8 > *(_DWORD *)(v3 + 16) || *(_WORD *)(v6 + 134) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v6 + 134),
          *(unsigned __int8 *)(v6 + 131),
          0x7Fu,
          MessageGuid,
          *(_BYTE *)(v6 + 128),
          *(_BYTE *)(v6 + 129),
          *(_BYTE *)(v6 + 130),
          *(_BYTE *)(v6 + 131));
      }
      goto LABEL_196;
    }
    v11 = v8 - 1;
    v12 = 2;
    v86 = v8 - 1;
    v87 = (unsigned int *)(16LL * (v8 - 1) + *(_QWORD *)(v3 + 40));
    v90 = 120LL * (v8 - 1);
    v13 = v87 + 1;
    v91 = v87 + 3;
    v89 = v87 + 1;
    v14 = *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 13);
    if ( v14 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v85 = *(unsigned __int8 *)(v6 + 133);
        LODWORD(v84) = *(unsigned __int16 *)(v6 + 130);
        *(_DWORD *)v83 = *(unsigned __int8 *)(v6 + 132);
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x80u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v83,
          v84,
          *(_QWORD *)v85);
        v13 = v87 + 1;
        v11 = v86;
        v8 = v88;
      }
      if ( v9 == 21 )
      {
        if ( v10 <= 5 )
        {
          goto LABEL_111;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_196;
        }
        v44 = 144;
      }
      else if ( v9 == 22 )
      {
        if ( v10 <= 3 )
        {
          goto LABEL_100;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_196;
        }
        v44 = 148;
      }
      else
      {
        if ( !v10 )
        {
          v15 = v9 - 2;
          if ( v15 )
          {
            v16 = v15 - 2;
            if ( !v16 )
            {
              RootHub_AcquireReadModifyWriteLock(v3, v11);
              if ( *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 20) )
              {
                v46 = XilRegister_ReadUlong(v5, v89);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v83 = v46;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x82u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v83);
                }
                v47 = v46 & 0xFFFE0007;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v83 = v47;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x83u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v83);
                }
                XilRegister_WriteUlong(v5, v89, v47);
                v48 = XilRegister_ReadUlong(v5, v91);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v83 = v48;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x84u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v83);
                }
                v49 = v48 & 0xFFFFC000;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v83 = v49;
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x85u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v83);
                }
                XilRegister_WriteUlong(v5, v91, v49);
                *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 20) = 0;
              }
              v29 = XilRegister_ReadUlong(v5, v87);
              v30 = v29;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v29;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x86u,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v83);
              }
              v31 = v30 & 0xE00C200 | 0x10;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v31;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x87u,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v83);
              }
              XilRegister_WriteUlong(v5, v87, v31);
              RootHub_ReleaseReadModifyWriteLock(v3, v86);
              v21 = XilRegister_ReadUlong(v5, v87);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_25;
              }
              v22 = 136;
              goto LABEL_24;
            }
            v17 = v16 - 4;
            if ( !v17 )
            {
              RootHub_AcquireReadModifyWriteLock(v3, v11);
              v18 = XilRegister_ReadUlong(v5, v87);
              v19 = v18;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v18;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x8Du,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v83);
              }
              v20 = v19 & 0xE00C000 | 0x200;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v20;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x8Eu,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v83);
              }
              XilRegister_WriteUlong(v5, v87, v20);
              RootHub_ReleaseReadModifyWriteLock(v3, v86);
              v21 = XilRegister_ReadUlong(v5, v87);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_25;
              }
              v22 = 143;
LABEL_24:
              *(_DWORD *)v83 = v21;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                v22,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
LABEL_25:
              *(_DWORD *)(v6 + 4) = 0;
              v23 = 0LL;
              return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
                       WdfDriverGlobals,
                       a2,
                       v23);
            }
            v45 = v17 - 13;
            if ( v45 )
            {
              if ( v45 != 1 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_196;
                }
                v44 = 152;
                goto LABEL_79;
              }
LABEL_100:
              v51 = 0;
              if ( v10 != 3 )
              {
                v51 = v10;
              }
              RootHub_AcquireReadModifyWriteLock(v3, v11);
              v52 = XilRegister_ReadUlong(v5, v87);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v52;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x95u,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v83);
              }
              v53 = v52 & 0xE000200 | ((v51 & 3) << 14);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v83 = v53;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x96u,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v83);
              }
              XilRegister_WriteUlong(v5, v87, v53);
              RootHub_ReleaseReadModifyWriteLock(v3, v86);
              v21 = XilRegister_ReadUlong(v5, v87);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_25;
              }
              v22 = 151;
              goto LABEL_24;
            }
LABEL_111:
            v54 = XilRegister_ReadUlong(v5, v13);
            v55 = v54;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v54;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x91u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            v56 = (v10 << 28) | v55 & 0xFFFFFFF;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v56;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x92u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v89, v56);
            v21 = XilRegister_ReadUlong(v5, v89);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_25;
            }
            v22 = 147;
            goto LABEL_24;
          }
          if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 336LL) & 0x8000000LL) == 0
            || (v50 = RootHub_ForceU0AndWait((_QWORD *)v3, v8), v23 = (unsigned int)v50, v50 >= 0) )
          {
            RootHub_AcquireReadModifyWriteLock(v3, v86);
            *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 18) = 0;
            v32 = XilRegister_ReadUlong(v5, v87);
            v33 = v32;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v32;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x89u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            if ( ((v33 & 2) == 0 || (v33 & 0x1E0u) >= 0x60)
              && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                3u,
                0xBu,
                0x8Au,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
            }
            v34 = v33 & 0xE00C200 | 0x10060;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v34;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x8Bu,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v87, v34);
            RootHub_ReleaseReadModifyWriteLock(v3, v86);
            v21 = XilRegister_ReadUlong(v5, v87);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_25;
            }
            v22 = 140;
            goto LABEL_24;
          }
LABEL_197:
          *(_DWORD *)(v6 + 4) = -1073741820;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v23);
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_196:
          v23 = 3221225473LL;
          goto LABEL_197;
        }
        v44 = 129;
      }
LABEL_79:
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v6 + 134),
        *(unsigned __int8 *)(v6 + 133),
        v44,
        MessageGuid,
        *(_BYTE *)(v6 + 128),
        *(_BYTE *)(v6 + 129),
        *(_BYTE *)(v6 + 130),
        *(_BYTE *)(v6 + 131));
      goto LABEL_196;
    }
    if ( v14 != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v6 + 134),
          *(unsigned __int8 *)(v6 + 131),
          0xB7u,
          MessageGuid,
          35,
          3,
          *(_BYTE *)(v6 + 130),
          *(_BYTE *)(v6 + 131));
      }
      goto LABEL_196;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v85 = *(unsigned __int8 *)(v6 + 133);
      LODWORD(v84) = *(unsigned __int16 *)(v6 + 130);
      *(_DWORD *)v83 = *(unsigned __int8 *)(v6 + 132);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x99u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v83,
        v84,
        *(_QWORD *)v85);
      v13 = v87 + 1;
      v11 = v86;
      v8 = v88;
    }
    switch ( v9 )
    {
      case 27:
LABEL_31:
        if ( (unsigned __int8)v10 < 8u )
        {
          RootHub_AcquireReadModifyWriteLock(v3, v11);
          v25 = XilRegister_ReadUlong(v5, v87);
          v26 = v25;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v25;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xB0u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          v27 = v26 & 0xC200;
          if ( (*(_DWORD *)(v90 + *(_QWORD *)(v3 + 48) + 64) & 2) != 0 )
          {
            v28 = v27;
          }
          else
          {
            v28 = v27 | ((v10 & 7) << 25);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v28;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xB1u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v87, v28);
          RootHub_ReleaseReadModifyWriteLock(v3, v86);
          v21 = XilRegister_ReadUlong(v5, v87);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_25;
          }
          v22 = 178;
          goto LABEL_24;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_196;
        }
        v44 = 175;
        goto LABEL_79;
      case 23:
        goto LABEL_185;
      case 24:
        goto LABEL_178;
      case 5:
        if ( v10 > 5 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_196;
          }
          v44 = 171;
          goto LABEL_79;
        }
        break;
      default:
        if ( v10 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_196;
          }
          v44 = 154;
          goto LABEL_79;
        }
        v35 = v9 - 4;
        if ( !v35 )
        {
          RootHub_AcquireReadModifyWriteLock(v3, v11);
          v67 = XilRegister_ReadUlong(v5, v87);
          v68 = v67;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v67;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x9Bu,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          v69 = v68 & 0xE00C200 | 0x10;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v69;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x9Cu,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v87, v69);
          RootHub_ReleaseReadModifyWriteLock(v3, v86);
          v21 = XilRegister_ReadUlong(v5, v87);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_25;
          }
          v22 = 157;
          goto LABEL_24;
        }
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 3;
          if ( !v37 )
          {
            RootHub_AcquireReadModifyWriteLock(v3, v11);
            v64 = XilRegister_ReadUlong(v5, v87);
            v65 = v64;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v64;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xA1u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            v66 = v65 & 0xE00C000 | 0x200;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v66;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xA2u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v87, v66);
            RootHub_ReleaseReadModifyWriteLock(v3, v86);
            v21 = XilRegister_ReadUlong(v5, v87);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_25;
            }
            v22 = 163;
            goto LABEL_24;
          }
          v38 = v37 - 15;
          if ( v38 )
          {
            v39 = v38 - 1;
            if ( v39 )
            {
              v40 = v39 - 3;
              if ( v40 )
              {
                v57 = v40 - 1;
                if ( !v57 )
                {
                  RootHub_AcquireReadModifyWriteLock(v3, v11);
                  v61 = XilRegister_ReadUlong(v5, v87);
                  v62 = v61;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v83 = v61;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x9Eu,
                      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                      *(_QWORD *)v83);
                  }
                  v63 = v62 & 0xE00C200 | 0x80000000;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v83 = v63;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0x9Fu,
                      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                      *(_QWORD *)v83);
                  }
                  XilRegister_WriteUlong(v5, v87, v63);
                  RootHub_ReleaseReadModifyWriteLock(v3, v86);
                  v21 = XilRegister_ReadUlong(v5, v87);
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_25;
                  }
                  v22 = 160;
                  goto LABEL_24;
                }
                if ( v57 == 2 )
                {
                  v58 = XilRegister_ReadUlong(v5, v13);
                  v59 = v58;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v83 = v58;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0xB3u,
                      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                      *(_QWORD *)v83);
                  }
                  v60 = v59 | 0x10000;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v83 = v60;
                    WPP_RECORDER_SF_D(
                      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                      4u,
                      0xBu,
                      0xB4u,
                      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                      *(_QWORD *)v83);
                  }
                  XilRegister_WriteUlong(v5, v89, v60);
                  v21 = XilRegister_ReadUlong(v5, v89);
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_25;
                  }
                  v22 = 181;
                  goto LABEL_24;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_196;
                }
                v44 = 182;
                goto LABEL_79;
              }
              goto LABEL_31;
            }
LABEL_178:
            v76 = XilRegister_ReadUlong(v5, v13);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v76;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xA8u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v76 & 0xFFFF00FF | (v10 << 8);
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xA9u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            XilRegister_WriteUlong(v5, v89, v76 & 0xFFFF00FF | (v10 << 8));
            v77 = XilRegister_ReadUlong(v5, v89);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v83 = v77;
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0xAAu,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v83);
            }
            *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 22) = v10;
            goto LABEL_25;
          }
LABEL_185:
          v78 = XilRegister_ReadUlong(v5, v13);
          v79 = v78;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v78;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA5u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          v80 = v10 | v79 & 0xFFFFFF00;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v80;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA6u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          XilRegister_WriteUlong(v5, v89, v80);
          v81 = XilRegister_ReadUlong(v5, v89);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v83 = v81;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0xA7u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v83);
          }
          *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 21) = v10;
          goto LABEL_25;
        }
        break;
    }
    if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 336LL) & 0x80000LL) != 0 )
    {
      if ( v10 )
      {
        v70 = RootHub_ForceU0AndWait((_QWORD *)v3, v8);
        goto LABEL_161;
      }
    }
    else if ( v10 )
    {
LABEL_164:
      RootHub_AcquireReadModifyWriteLock(v3, v86);
      if ( v10 == 3 )
      {
        *(_BYTE *)(v90 + *(_QWORD *)(v3 + 48) + 18) = 0;
      }
      v71 = XilRegister_ReadUlong(v5, v87);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v71;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xACu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v83);
      }
      v72 = v71 & 0xE00C200;
      if ( v10 != 4 )
      {
        v12 = 32 * (v10 & 0xF | 0x800);
      }
      v73 = v12 | v72;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v73;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xADu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v83);
      }
      XilRegister_WriteUlong(v5, v87, v73);
      RootHub_ReleaseReadModifyWriteLock(v3, v86);
      v74 = XilRegister_ReadUlong(v5, v87);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v83 = v74;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xAEu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v83);
      }
      if ( v10 != 3 )
      {
        goto LABEL_25;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 336LL) & 0x4000000LL) == 0 )
      {
        goto LABEL_25;
      }
      v75 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v88, 1);
      v23 = (unsigned int)v75;
      if ( v75 >= 0 )
      {
        goto LABEL_25;
      }
      goto LABEL_197;
    }
    v70 = RootHub_WaitForPendingU3TransitionCompletion((_QWORD *)v3, v8, 0);
LABEL_161:
    v23 = (unsigned int)v70;
    if ( v70 < 0 )
    {
      goto LABEL_197;
    }
    goto LABEL_164;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x7Eu,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
  }
  *(_DWORD *)(v6 + 4) = -1073741807;
  v23 = 3221225666LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v23);
}
