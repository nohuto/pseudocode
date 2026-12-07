/*
 * XREFs of RootHub_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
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

__int64 __fastcall RootHub_PrepareHardware(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // rcx
  unsigned int *FirstExtendedCapability; // rax
  PVOID Pool2; // rax
  unsigned int v8; // edi
  unsigned int i; // edx
  __int64 v10; // rcx
  unsigned int *j; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // r9d
  int v17; // edi
  unsigned int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rdi
  int Ulong; // eax
  char v23; // cl
  USHORT v24; // r9
  unsigned int k; // r15d
  int v26; // eax
  __int64 v27; // rcx
  char IsSecureDevice; // al
  int v29; // r8d
  int v30; // ecx
  __int64 v31; // r9
  int v32; // eax
  unsigned int *v33; // rdi
  __int64 v34; // rcx
  char v35; // al
  int v36; // r8d
  int v37; // ecx
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  USHORT v42; // r9
  unsigned int m; // esi
  __int64 v44; // r14
  int MessageGuid; // [rsp+28h] [rbp-99h]
  char v47; // [rsp+58h] [rbp-69h]
  unsigned int v48; // [rsp+5Ch] [rbp-65h] BYREF
  __int128 v49; // [rsp+60h] [rbp-61h] BYREF
  __int128 v50; // [rsp+70h] [rbp-51h]
  __int64 v51; // [rsp+80h] [rbp-41h]
  __int128 v52; // [rsp+88h] [rbp-39h] BYREF
  __int128 v53; // [rsp+98h] [rbp-29h]
  __int128 v54; // [rsp+A8h] [rbp-19h]
  void *v55; // [rsp+B8h] [rbp-9h]
  unsigned int v56; // [rsp+C0h] [rbp-1h]
  unsigned int v57; // [rsp+C4h] [rbp+3h]
  unsigned int *v58; // [rsp+C8h] [rbp+7h]
  int v59; // [rsp+D0h] [rbp+Fh]
  unsigned int v60; // [rsp+D4h] [rbp+13h]
  char v61[16]; // [rsp+D8h] [rbp+17h] BYREF

  LODWORD(v55) = 0;
  LODWORD(v51) = 0;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v52 = 0LL;
  v47 = 0;
  v53 = 0LL;
  v54 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v4 = *(_QWORD *)(v3 + 88);
  *(_OWORD *)v61 = 0LL;
  *(_DWORD *)(a1 + 16) = *(unsigned __int8 *)(v4 + 87);
  *(_DWORD *)(a1 + 20) = 0;
  *(_WORD *)(a1 + 24) = (unsigned __int8)*(_WORD *)(v4 + 100);
  *(_WORD *)(a1 + 26) = *(_WORD *)(v4 + 102);
  *(_QWORD *)(a1 + 32) = XilRegister_GetOperationalRegisters(v4);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v4 + 32) + 1024LL;
  if ( Register_FindFirstExtendedCapability(v5, 0xAu) )
  {
    *(_BYTE *)(a1 + 56) = 1;
  }
  v48 = 0;
  FirstExtendedCapability = Register_FindFirstExtendedCapability(v4, 0x12u);
  if ( FirstExtendedCapability )
  {
    XilRegister_ReadBufferUlong(v4, (__int64)FirstExtendedCapability, &v48, 1u);
    if ( (v48 & 0x10000) != 0 )
    {
      *(_BYTE *)(a1 + 58) = 1;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 120LL * *(unsigned int *)(a1 + 16), 'ICHX');
  *(_QWORD *)(a1 + 48) = Pool2;
  if ( Pool2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 16); *(_DWORD *)(v10 + 8) = i )
    {
      v10 = *(_QWORD *)(a1 + 48) + 120LL * i++;
      *(_QWORD *)v10 = a1;
    }
    for ( j = Register_FindFirstExtendedCapability(v4, 2u); ; j = Register_FindNextExtendedCapability(v4, v58) )
    {
      v58 = j;
      if ( !j )
      {
        break;
      }
      XilRegister_ReadBufferUlong(v4, (__int64)j, v61, 4u);
      if ( *(_DWORD *)&v61[4] == 541217621 )
      {
        v14 = *(_DWORD *)v61;
        v56 = *(_DWORD *)v61;
        if ( (unsigned int)(unsigned __int8)v61[3] - 2 <= 1 )
        {
          v15 = *(_DWORD *)&v61[8];
          v16 = (unsigned __int8)v61[9];
          v17 = (unsigned __int8)v61[8];
          v57 = (unsigned __int8)v61[9];
          v59 = (unsigned __int8)v61[8];
          if ( v61[3] == 3 )
          {
            *(_DWORD *)(v4 + 140) = (unsigned __int8)v61[8];
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dddd(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0x15u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
            v14 = v56;
            v15 = *(_DWORD *)&v61[8];
            v16 = v57;
          }
          if ( v17 && v16 && v16 + v17 - 1 <= *(_DWORD *)(a1 + 16) )
          {
            v18 = 0;
            v47 = 1;
            v19 = HIBYTE(v14);
            v60 = HIBYTE(v14);
            while ( 1 )
            {
              v48 = v18;
              if ( v18 >= v16 )
              {
                v2 = 0;
                goto LABEL_41;
              }
              v20 = v18 + v17 - 1;
              v21 = *(_QWORD *)(a1 + 48) + 120 * v20;
              if ( *(_BYTE *)(v21 + 13) )
              {
                break;
              }
              if ( v19 == 2 )
              {
                ++*(_WORD *)(a1 + 20);
              }
              else
              {
                ++*(_WORD *)(a1 + 22);
              }
              *(_BYTE *)(v21 + 12) = BYTE2(v14);
              *(_BYTE *)(v21 + 15) = (v15 & 0x20000) != 0;
              *(_BYTE *)(v21 + 13) = v19;
              *(_BYTE *)(v21 + 16) = (v15 & 0x40000) != 0;
              Ulong = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(a1 + 40) + 16 * v20));
              v15 = *(_DWORD *)&v61[8];
              v23 = 0;
              *(_BYTE *)(v21 + 19) = 0;
              if ( (v15 & 0x80000) != 0 )
              {
                *(_BYTE *)(v21 + 19) = 1;
                v23 = 1;
              }
              if ( (v15 & 0x100000) != 0 )
              {
                *(_BYTE *)(v21 + 19) = v23 | 2;
              }
              if ( (Ulong & 0x40000000) == 0 )
              {
                *(_BYTE *)(v21 + 17) = 1;
              }
              BYTE2(v14) = BYTE2(v56);
              v16 = v57;
              v19 = v60;
              *(_BYTE *)(v21 + 14) = (v15 >> 25) & 7;
              *(_WORD *)(v21 + 54) = v15 >> 28;
              *(_QWORD *)(v21 + 56) = v58 + 4;
              v17 = v59;
              v18 = v48 + 1;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = 23;
              goto LABEL_44;
            }
LABEL_45:
            v8 = -1073741811;
            goto LABEL_107;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_45;
          }
          v24 = 22;
LABEL_44:
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0xBu,
            v24,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
          goto LABEL_45;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0xBu,
            0x18u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_cccc(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), *(unsigned int *)&v61[4], v12, v13, MessageGuid);
      }
LABEL_41:
      ;
    }
    if ( !v47 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_45;
      }
      v24 = 26;
      goto LABEL_44;
    }
    if ( *(_DWORD *)(a1 + 16) )
    {
      do
      {
        RootHub_DumpPortData((unsigned int *)(*(_QWORD *)(a1 + 40) + 16LL * v2++), *(_QWORD *)(a1 + 8));
      }
      while ( v2 < *(_DWORD *)(a1 + 16) );
    }
    v8 = 0;
    for ( k = 0; ; ++k )
    {
      if ( k >= *(_DWORD *)(a1 + 16) )
      {
        RootHub_PopulatePortFlagsFromRegistry(a1);
        return v8;
      }
      v26 = RootHub_InitializeReadModifyWriteLock((__int64 *)a1, k);
      v8 = v26;
      if ( v26 < 0 )
      {
        break;
      }
      v51 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x37 )
        {
          LODWORD(v49) = -1;
        }
        else
        {
          LODWORD(v49) = *(_DWORD *)(WdfStructures + 440);
        }
      }
      else
      {
        LODWORD(v49) = 40;
      }
      LODWORD(v50) = 0;
      DWORD2(v50) = 0;
      *((_QWORD *)&v49 + 1) = RootHub_WdfEvtTimerPortOperationPendingTimerDpc;
      BYTE4(v50) = 1;
      LOBYTE(v51) = 1;
      v55 = 0LL;
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x26 )
        {
          LODWORD(v52) = -1;
        }
        else
        {
          LODWORD(v52) = *(_DWORD *)(WdfStructures + 304);
        }
      }
      else
      {
        LODWORD(v52) = 56;
      }
      v27 = *(_QWORD *)(a1 + 8);
      v55 = off_14006F2E8;
      *(_QWORD *)&v54 = *(_QWORD *)a1;
      *((_QWORD *)&v53 + 1) = 0x100000001LL;
      IsSecureDevice = Controller_IsSecureDevice(v27);
      v30 = v29;
      if ( IsSecureDevice )
      {
        v30 = 2;
      }
      v31 = *(_QWORD *)(a1 + 48) + 72LL;
      DWORD2(v53) = v30;
      v58 = (unsigned int *)(120LL * k);
      v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, char *))(WdfFunctions_01033 + 2544))(
              WdfDriverGlobals,
              &v49,
              &v52,
              (char *)v58 + v31);
      v8 = v32;
      if ( v32 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_107;
        }
        v42 = 28;
        goto LABEL_104;
      }
      v33 = v58;
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)((char *)v58 + *(_QWORD *)(a1 + 48) + 72),
                   off_14006F2E8) = (char *)v33 + *(_QWORD *)(a1 + 48);
      v51 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x37 )
        {
          LODWORD(v49) = -1;
        }
        else
        {
          LODWORD(v49) = *(_DWORD *)(WdfStructures + 440);
        }
      }
      else
      {
        LODWORD(v49) = 40;
      }
      LODWORD(v50) = 0;
      DWORD2(v50) = 0;
      *((_QWORD *)&v49 + 1) = RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc;
      BYTE4(v50) = 1;
      LOBYTE(v51) = 1;
      v55 = 0LL;
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x26 )
        {
          LODWORD(v52) = -1;
        }
        else
        {
          LODWORD(v52) = *(_DWORD *)(WdfStructures + 304);
        }
      }
      else
      {
        LODWORD(v52) = 56;
      }
      v34 = *(_QWORD *)(a1 + 8);
      v55 = off_14006F2E8;
      *(_QWORD *)&v54 = *(_QWORD *)a1;
      *((_QWORD *)&v53 + 1) = 0x100000001LL;
      v35 = Controller_IsSecureDevice(v34);
      v37 = v36;
      if ( v35 )
      {
        v37 = 2;
      }
      v38 = *(_QWORD *)(a1 + 48) + 80LL;
      DWORD2(v53) = v37;
      v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
              WdfDriverGlobals,
              &v49,
              &v52,
              120LL * k + v38);
      v8 = v32;
      if ( v32 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_107;
        }
        v42 = 29;
        goto LABEL_104;
      }
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(120LL * k + *(_QWORD *)(a1 + 48) + 80),
                   off_14006F2E8) = *(_QWORD *)(a1 + 48) + 120LL * k;
      if ( *(_BYTE *)(120LL * k + *(_QWORD *)(a1 + 48) + 13) == 2 )
      {
        v51 = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x37 )
          {
            LODWORD(v49) = -1;
          }
          else
          {
            LODWORD(v49) = *(_DWORD *)(WdfStructures + 440);
          }
        }
        else
        {
          LODWORD(v49) = 40;
        }
        LODWORD(v50) = 0;
        DWORD2(v50) = 0;
        *((_QWORD *)&v49 + 1) = RootHub_WdfEvtTimer20PortResumeCompleteDpc;
        BYTE4(v50) = 1;
        LOBYTE(v51) = 1;
        v55 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x26 )
          {
            LODWORD(v52) = -1;
          }
          else
          {
            LODWORD(v52) = *(_DWORD *)(WdfStructures + 304);
          }
        }
        else
        {
          LODWORD(v52) = 56;
        }
        v39 = *(_QWORD *)(a1 + 8);
        v55 = off_14006F2E8;
        *(_QWORD *)&v54 = *(_QWORD *)a1;
        *((_QWORD *)&v53 + 1) = 0x100000001LL;
        if ( Controller_IsSecureDevice(v39) )
        {
          DWORD2(v53) = 2;
          v40 = v41;
        }
        v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                WdfDriverGlobals,
                &v49,
                &v52,
                120LL * k + v40 + 40);
        v8 = v32;
        if ( v32 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_107;
          }
          v42 = 30;
LABEL_104:
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0xBu,
            v42,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            v32);
          goto LABEL_107;
        }
        *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(120LL * k + *(_QWORD *)(a1 + 48) + 40),
                     off_14006F2E8) = *(_QWORD *)(a1 + 48) + 120LL * k;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        0x1Bu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v26,
        k);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    v8 = -1073741670;
  }
LABEL_107:
  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( m = 0; m < *(_DWORD *)(a1 + 16); ++m )
    {
      v44 = 120LL * m;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + v44 + 72) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(*(_QWORD *)(a1 + 48) + v44 + 72) = 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + v44 + 80) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(*(_QWORD *)(a1 + 48) + v44 + 80) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 48), 'ICHX');
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return v8;
}
