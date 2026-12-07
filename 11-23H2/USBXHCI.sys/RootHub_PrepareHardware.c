/*
 * XREFs of RootHub_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Feature_3866253627__private_IsEnabledDeviceUsage
 *     Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     RootHub_DumpPortData
 *     RootHub_InitializeReadModifyWriteLock
 *     RootHub_PopulatePortFlagsFromRegistry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_cccc
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dddd
 *     XilRegister_GetOperationalRegisters
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_PrepareHardware(unsigned __int64 *a1)
{
  unsigned __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v4; // r13
  __int64 v5; // rcx
  PVOID Pool2; // rax
  unsigned int v7; // edi
  unsigned int i; // edx
  __int64 v9; // rcx
  unsigned int *FirstExtendedCapability; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // r13d
  int v16; // eax
  __int64 v17; // rcx
  char IsSecureDevice; // al
  int v19; // r8d
  int v20; // ecx
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rcx
  char v24; // al
  int v25; // r8d
  int v26; // ecx
  __int64 v27; // r9
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // r10d
  int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // eax
  int v36; // edi
  int IsEnabledDeviceUsage; // eax
  unsigned int v38; // ecx
  unsigned __int64 v39; // rcx
  unsigned int v40; // r9d
  __int64 v41; // rax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rdi
  char v47; // eax^2
  unsigned int v48; // edx
  int Ulong; // edx
  char v50; // cl
  int v51; // eax
  unsigned int *v52; // rdx
  unsigned int v53; // eax
  USHORT v54; // r9
  USHORT v55; // r9
  char *v56; // rcx
  unsigned int v57; // esi
  __int64 v58; // r14
  int MessageGuid; // [rsp+28h] [rbp-A9h]
  unsigned int v61; // [rsp+58h] [rbp-79h]
  unsigned int v62; // [rsp+58h] [rbp-79h]
  char v63; // [rsp+5Ch] [rbp-75h]
  char v64[4]; // [rsp+60h] [rbp-71h]
  __int64 v65; // [rsp+68h] [rbp-69h]
  unsigned int v66; // [rsp+68h] [rbp-69h]
  unsigned int v67; // [rsp+70h] [rbp-61h]
  __int16 v68; // [rsp+74h] [rbp-5Dh]
  __int128 v69; // [rsp+78h] [rbp-59h] BYREF
  __int128 v70; // [rsp+88h] [rbp-49h]
  __int64 v71; // [rsp+98h] [rbp-39h]
  unsigned int v72; // [rsp+A0h] [rbp-31h]
  unsigned int *v73; // [rsp+A8h] [rbp-29h]
  _OWORD v74[2]; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v75; // [rsp+D0h] [rbp-1h]
  void *v76; // [rsp+E0h] [rbp+Fh]
  unsigned int *v77; // [rsp+E8h] [rbp+17h]
  char v78[16]; // [rsp+F0h] [rbp+1Fh] BYREF

  LODWORD(v76) = 0;
  LODWORD(v71) = 0;
  v2 = a1[1];
  v3 = 0;
  memset(v74, 0, sizeof(v74));
  v63 = 0;
  v75 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v4 = *(_QWORD *)(v2 + 88);
  *(_OWORD *)v78 = 0LL;
  *((_DWORD *)a1 + 4) = *(unsigned __int8 *)(v4 + 87);
  *((_DWORD *)a1 + 5) = 0;
  *((_WORD *)a1 + 12) = (unsigned __int8)*(_WORD *)(v4 + 100);
  *((_WORD *)a1 + 13) = *(_WORD *)(v4 + 102);
  a1[4] = XilRegister_GetOperationalRegisters(v4);
  a1[5] = *(_QWORD *)(v4 + 32) + 1024LL;
  if ( Register_FindFirstExtendedCapability(v5, 10) )
  {
    *((_BYTE *)a1 + 56) = 1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 120LL * *((unsigned int *)a1 + 4), 'ICHX');
  a1[6] = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 4); *(_DWORD *)(v9 + 8) = i )
    {
      v9 = a1[6] + 120LL * i++;
      *(_QWORD *)v9 = a1;
    }
    FirstExtendedCapability = Register_FindFirstExtendedCapability(v4, 2);
    v73 = FirstExtendedCapability;
    if ( FirstExtendedCapability )
    {
      while ( 1 )
      {
        XilRegister_ReadBufferUlong(v4, (__int64)FirstExtendedCapability, v78, 4u);
        if ( *(_DWORD *)&v78[4] == 541217621 )
        {
          v72 = *(_DWORD *)v78;
          v13 = (unsigned __int8)v78[3];
          if ( (unsigned int)(unsigned __int8)v78[3] - 2 <= 1 )
          {
            v62 = *(_DWORD *)&v78[8];
            v67 = (unsigned __int8)v78[9];
            *(_DWORD *)v64 = (unsigned __int8)v78[8];
            if ( (unsigned int)Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage() && v13 == 3 )
            {
              *(_DWORD *)(v4 + 140) = *(_DWORD *)v64;
            }
            v34 = v67;
            v35 = v67 + *(_DWORD *)v64;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dddd(
                *(PVOID *)(a1[1] + 72),
                4u,
                0xBu,
                0x15u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
              v35 = v67 + *(_DWORD *)v64;
              v34 = v67;
            }
            v36 = *(_DWORD *)v64;
            if ( !*(_DWORD *)v64 || !v34 || v35 - 1 > *((_DWORD *)a1 + 4) )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_88;
              }
              v54 = 22;
LABEL_87:
              WPP_RECORDER_SF_(
                *(PVOID *)(a1[1] + 72),
                2u,
                0xBu,
                v54,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
              goto LABEL_88;
            }
            v63 = 1;
            v77 = 0LL;
            v68 = 0;
            IsEnabledDeviceUsage = Feature_3866253627__private_IsEnabledDeviceUsage();
            v38 = v62;
            if ( IsEnabledDeviceUsage && v62 >> 28 )
            {
              v39 = *(_QWORD *)(v4 + 24);
              v77 = v73 + 4;
              v40 = (_DWORD)v73 + 16 - *(_DWORD *)(v4 + 24);
              v68 = v62 >> 28;
              if ( !v39 )
              {
                goto LABEL_50;
              }
              v41 = *(unsigned int *)(v4 + 20);
              if ( !(_DWORD)v41 )
              {
                goto LABEL_50;
              }
              v42 = ((v39 + v41 - 1) | 0xFFF) + 1;
              if ( v42 < v39 )
              {
                v42 = v39;
              }
              v43 = v42 - v39;
              if ( v40 < v43 && 4 * (v62 >> 28) <= v43 - v40 )
              {
                v38 = v62;
              }
              else
              {
LABEL_50:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_d(
                    *(PVOID *)(a1[1] + 72),
                    2u,
                    0xBu,
                    0x17u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
                }
                v38 = v62;
                v77 = 0LL;
                v68 = 0;
              }
            }
            v44 = 0;
            v66 = 0;
            if ( v67 )
            {
              while ( 1 )
              {
                v45 = v44 + v36 - 1;
                v46 = a1[6] + 120 * v45;
                if ( *(_BYTE *)(v46 + 13) )
                {
                  break;
                }
                v47 = BYTE2(v72);
                v48 = HIBYTE(v72);
                if ( HIBYTE(v72) == 2 )
                {
                  ++*((_WORD *)a1 + 10);
                }
                else
                {
                  ++*((_WORD *)a1 + 11);
                }
                *(_BYTE *)(v46 + 12) = v47;
                *(_BYTE *)(v46 + 13) = v48;
                *(_BYTE *)(v46 + 15) = (v38 & 0x20000) != 0;
                *(_BYTE *)(v46 + 16) = (v38 & 0x40000) != 0;
                Ulong = XilRegister_ReadUlong(v4, (unsigned int *)(a1[5] + 16 * v45));
                *(_BYTE *)(v46 + 19) = 0;
                v50 = 0;
                if ( (v62 & 0x80000) != 0 )
                {
                  *(_BYTE *)(v46 + 19) = 1;
                  v50 = 1;
                }
                if ( (v62 & 0x100000) != 0 )
                {
                  *(_BYTE *)(v46 + 19) = v50 | 2;
                }
                if ( (Ulong & 0x40000000) == 0 )
                {
                  *(_BYTE *)(v46 + 17) = 1;
                }
                *(_BYTE *)(v46 + 14) = (v62 >> 25) & 7;
                v51 = Feature_3866253627__private_IsEnabledDeviceUsage();
                v38 = v62;
                if ( v51 )
                {
                  v52 = v77;
                  LOWORD(v53) = v68;
                }
                else
                {
                  v52 = v73 + 4;
                  v53 = v62 >> 28;
                }
                *(_WORD *)(v46 + 54) = v53;
                v44 = v66 + 1;
                *(_QWORD *)(v46 + 56) = v52;
                v36 = *(_DWORD *)v64;
                v66 = v44;
                if ( v44 >= v67 )
                {
                  goto LABEL_14;
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v54 = 24;
                goto LABEL_87;
              }
              goto LABEL_88;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dd(
              *(PVOID *)(a1[1] + 72),
              2u,
              0xBu,
              0x19u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
          }
LABEL_14:
          v3 = 0;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_cccc(*(PVOID *)(a1[1] + 72), *(unsigned int *)&v78[4], v11, v12, MessageGuid);
        }
        FirstExtendedCapability = Register_FindNextExtendedCapability(v4, v73);
        v73 = FirstExtendedCapability;
        if ( !FirstExtendedCapability )
        {
          if ( !v63 )
          {
            break;
          }
          v14 = *((_DWORD *)a1 + 4);
          if ( v14 )
          {
            do
            {
              RootHub_DumpPortData((unsigned int *)(a1[5] + 16LL * v3), a1[1]);
              v14 = *((_DWORD *)a1 + 4);
              ++v3;
            }
            while ( v3 < v14 );
          }
          v7 = 0;
          v15 = 0;
          if ( !v14 )
          {
LABEL_33:
            RootHub_PopulatePortFlagsFromRegistry((__int64)a1);
            return v7;
          }
          while ( 1 )
          {
            v16 = RootHub_InitializeReadModifyWriteLock((__int64 *)a1, v15);
            v61 = v16;
            v7 = v16;
            if ( v16 < 0 )
            {
              break;
            }
            v17 = a1[1];
            *(_QWORD *)((char *)&v74[1] + 4) = 0x100000000LL;
            v71 = 0LL;
            v70 = 0LL;
            LODWORD(v70) = 0;
            *(_QWORD *)&v69 = 0LL;
            *((_QWORD *)&v69 + 1) = RootHub_WdfEvtTimerPortOperationPendingTimerDpc;
            v76 = off_1C0065400;
            v75 = *a1;
            LODWORD(v69) = 40;
            BYTE4(v70) = 1;
            DWORD2(v70) = 0;
            v71 = 1LL;
            *(_OWORD *)((char *)v74 + 4) = 0LL;
            LODWORD(v74[0]) = 56;
            HIDWORD(v74[1]) = 1;
            IsSecureDevice = Controller_IsSecureDevice(v17);
            v20 = v19;
            if ( IsSecureDevice )
            {
              v20 = 2;
            }
            v21 = a1[6] + 72;
            DWORD2(v74[1]) = v20;
            v65 = 120LL * v15;
            v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01023
                                                                                                + 2544))(
                    WdfDriverGlobals,
                    &v69,
                    v74,
                    v65 + v21);
            v61 = v22;
            v7 = v22;
            if ( v22 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_90;
              }
              v55 = 29;
              goto LABEL_82;
            }
            *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                         WdfDriverGlobals,
                         *(_QWORD *)(v65 + a1[6] + 72),
                         off_1C0065400) = v65 + a1[6];
            v23 = a1[1];
            v71 = 0LL;
            v70 = 0LL;
            LODWORD(v70) = 0;
            DWORD2(v70) = 0;
            *(_QWORD *)&v69 = 0LL;
            *((_QWORD *)&v69 + 1) = RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc;
            v76 = off_1C0065400;
            v75 = *a1;
            LODWORD(v69) = 40;
            BYTE4(v70) = 1;
            LOBYTE(v71) = 1;
            *(_OWORD *)((char *)v74 + 4) = 0LL;
            *(_QWORD *)((char *)&v74[1] + 4) = 0x100000000LL;
            LODWORD(v74[0]) = 56;
            HIDWORD(v74[1]) = 1;
            v24 = Controller_IsSecureDevice(v23);
            v26 = v25;
            if ( v24 )
            {
              v26 = 2;
            }
            v27 = a1[6] + 80;
            DWORD2(v74[1]) = v26;
            v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01023
                                                                                                + 2544))(
                    WdfDriverGlobals,
                    &v69,
                    v74,
                    v65 + v27);
            v61 = v22;
            v7 = v22;
            if ( v22 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_90;
              }
              v55 = 30;
              goto LABEL_82;
            }
            *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                         WdfDriverGlobals,
                         *(_QWORD *)(v65 + a1[6] + 80),
                         off_1C0065400) = v65 + a1[6];
            if ( *(_BYTE *)(v65 + a1[6] + 13) == 2 )
            {
              v28 = a1[1];
              v71 = 0LL;
              *(_QWORD *)((char *)&v74[1] + 4) = 0x100000000LL;
              v70 = 0LL;
              LODWORD(v70) = 0;
              DWORD2(v70) = 0;
              *(_QWORD *)&v69 = 0LL;
              *((_QWORD *)&v69 + 1) = RootHub_WdfEvtTimer20PortResumeCompleteDpc;
              v76 = off_1C0065400;
              v75 = *a1;
              LODWORD(v69) = 40;
              BYTE4(v70) = 1;
              LOBYTE(v71) = 1;
              *(_OWORD *)((char *)v74 + 4) = 0LL;
              LODWORD(v74[0]) = 56;
              HIDWORD(v74[1]) = 1;
              v29 = Controller_IsSecureDevice(v28);
              v33 = v32;
              if ( v29 )
              {
                v33 = 2;
              }
              DWORD2(v74[1]) = v33;
              v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01023
                                                                                                  + 2544))(
                      WdfDriverGlobals,
                      &v69,
                      v74,
                      v30 + v31 + 40);
              v61 = v22;
              v7 = v22;
              if ( v22 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_90;
                }
                v55 = 31;
LABEL_82:
                WPP_RECORDER_SF_d(
                  *(PVOID *)(a1[1] + 72),
                  2u,
                  0xBu,
                  v55,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  v22);
                goto LABEL_90;
              }
              *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                           WdfDriverGlobals,
                           *(_QWORD *)(v65 + a1[6] + 40),
                           off_1C0065400) = a1[6] + v65;
            }
            if ( ++v15 >= *((_DWORD *)a1 + 4) )
            {
              goto LABEL_33;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dd(
              *(PVOID *)(a1[1] + 72),
              2u,
              0xBu,
              0x1Cu,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              v16,
              v15);
          }
          goto LABEL_90;
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v54 = 27;
      goto LABEL_87;
    }
LABEL_88:
    v7 = -1073741811;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(a1[1] + 72),
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    v7 = -1073741670;
  }
  v61 = v7;
LABEL_90:
  v56 = (char *)a1[6];
  if ( v56 )
  {
    v57 = 0;
    if ( *((_DWORD *)a1 + 4) )
    {
      do
      {
        v58 = 120LL * v57;
        if ( *(_QWORD *)&v56[v58 + 72] )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1664))(WdfDriverGlobals);
          *(_QWORD *)(v58 + a1[6] + 72) = 0LL;
        }
        v56 = (char *)a1[6];
        if ( *(_QWORD *)&v56[v58 + 80] )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1664))(WdfDriverGlobals);
          *(_QWORD *)(v58 + a1[6] + 80) = 0LL;
          v56 = (char *)a1[6];
        }
        ++v57;
      }
      while ( v57 < *((_DWORD *)a1 + 4) );
      v7 = v61;
    }
    ExFreePoolWithTag(v56, 'ICHX');
    a1[6] = 0LL;
  }
  return v7;
}
