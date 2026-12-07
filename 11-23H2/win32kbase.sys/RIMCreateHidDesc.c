/*
 * XREFs of RIMCreateHidDesc
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?DbgPrintWarning@@YAXPEADZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IsProcessHidRawInputSupported
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMFreeHidDesc
 *     RIMHidGetCaps
 *     RIMHidGetPreparsedData
 *     RIMHidGetUsageAndPage
 *     RIMHidGetVendorAndProductID
 *     rimHidP_GetCollectionDescription
 *     RIMIDECreateHIDDesc
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMSearchHidTLCInfo
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void *__fastcall RIMCreateHidDesc(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  char v7; // dl
  char v8; // dl
  int v9; // r14d
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // ecx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  char v18; // r8
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // dl
  char v21; // r8
  USHORT v22; // ax
  __int64 PreparsedData; // rax
  char *v24; // r12
  char v25; // dl
  int Caps; // eax
  char v27; // dl
  char v28; // dl
  char v29; // dl
  char v30; // dl
  __int64 v31; // rax
  char v32; // dl
  int v33; // eax
  char v34; // dl
  char v35; // dl
  __int64 v36; // rcx
  char v37; // dl
  __int64 v38; // rax
  __int64 v39; // rdi
  int v40; // r9d
  char v41; // dl
  char v42; // dl
  char v43; // dl
  int v45; // [rsp+20h] [rbp-B9h]
  int v46; // [rsp+28h] [rbp-B1h]
  USHORT v47; // [rsp+30h] [rbp-A9h]
  char v48[8]; // [rsp+40h] [rbp-99h]
  __int64 v49; // [rsp+48h] [rbp-91h]
  int v50; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int16 v51; // [rsp+64h] [rbp-75h] BYREF
  _WORD v52[2]; // [rsp+68h] [rbp-71h] BYREF
  _WORD v53[2]; // [rsp+6Ch] [rbp-6Dh] BYREF
  PVOID v54; // [rsp+70h] [rbp-69h] BYREF
  PVOID Object; // [rsp+78h] [rbp-61h] BYREF
  void *v56; // [rsp+80h] [rbp-59h]
  HANDLE Handle; // [rsp+88h] [rbp-51h] BYREF
  unsigned __int64 *v58; // [rsp+90h] [rbp-49h] BYREF
  int v59[2]; // [rsp+98h] [rbp-41h] BYREF
  int v60; // [rsp+A0h] [rbp-39h]
  unsigned __int16 v61[32]; // [rsp+B0h] [rbp-29h] BYREF

  Object = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  memset(v61, 0, sizeof(v61));
  Handle = 0LL;
  *(_QWORD *)v59 = 0LL;
  v60 = 0;
  if ( *(_BYTE *)(a2 + 48) != 2 )
  {
    v50 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 207);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      gRimLog,
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x2000) == 0 )
  {
    v51 = 0;
    v52[0] = 0;
    v53[0] = 0;
    LOWORD(v50) = 0;
    if ( (int)RIMHidGetUsageAndPage((UNICODE_STRING *)a2, &v51, v52) < 0
      || (int)RIMHidGetVendorAndProductID((UNICODE_STRING *)a2, v53, &v50) < 0 )
    {
      return v56;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = v51;
    v10 = v52[0];
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        v52[0],
        v51);
    }
    v50 = v10;
    DbgPrintWarning("Found (Usage: %x, UsagePage: %x)\n", v9, v10);
    if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(a1, v10, v9) )
    {
      *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 184) & 0xFFFCFFFF | 0x10000;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 1056) )
      {
        return v56;
      }
      v14 = IsProcessHidRawInputSupported();
      v15 = 0;
      if ( v14 >= 0 )
      {
        v15 = 0x20000;
      }
      *(_DWORD *)(a2 + 184) = v15 | *(_DWORD *)(a2 + 184) & 0xFFFDFFFF;
      if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(*(_QWORD *)(a1 + 32), v10, v9) )
      {
        v16 = WPP_GLOBAL_Control;
        v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v56;
        }
        LODWORD(v49) = v9;
        *(_DWORD *)v48 = v10;
        v47 = 12;
LABEL_34:
        WPP_RECORDER_AND_TRACE_SF_DD(
          v16->Logger,
          v17,
          v18,
          gRimLog,
          4u,
          1u,
          v47,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          *(_QWORD *)v48,
          v49);
        return v56;
      }
      if ( (_WORD)v10 != 13 || (_WORD)v9 != 15 )
      {
LABEL_40:
        if ( (*(_DWORD *)(a2 + 184) & 0x10000) != 0 || (_WORD)v10 != 1 )
        {
          if ( (_WORD)v10 == 13 )
          {
            if ( (_WORD)v9 == 14 )
            {
              if ( (*(_DWORD *)(a1 + 84) & 0x18) == 0 )
              {
                v19 = WPP_GLOBAL_Control;
                v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  return v56;
                }
                v22 = 18;
LABEL_66:
                LODWORD(v49) = v9;
                *(_DWORD *)v48 = v10;
                WPP_RECORDER_AND_TRACE_SF_DD(
                  v19->Logger,
                  v20,
                  v21,
                  gRimLog,
                  3u,
                  1u,
                  v22,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  *(_QWORD *)v48,
                  v49);
                return v56;
              }
              PreparsedData = RIMHidGetPreparsedData(
                                (UNICODE_STRING *)a2,
                                &Handle,
                                &Object,
                                (PDEVICE_OBJECT *)&v54,
                                v59);
              v24 = (char *)PreparsedData;
              if ( !PreparsedData )
              {
                v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v25,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    3u,
                    1u,
                    0xEu,
                    (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                    a2);
                }
                goto LABEL_178;
              }
              Caps = RIMHidGetCaps(a1, (_DEVICE_OBJECT *)v54, PreparsedData, (__int64)v61);
              if ( Caps != 1114112 )
              {
                v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v49) = Caps;
                  WPP_RECORDER_AND_TRACE_SF_qd(
                    WPP_GLOBAL_Control->Logger,
                    v27,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    3u,
                    1u,
                    0xFu,
                    (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                    v54,
                    v49);
                }
                goto LABEL_158;
              }
              v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v49) = v61[4];
                *(_DWORD *)v48 = v61[2];
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v28,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  4u,
                  1u,
                  0x10u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  *(_QWORD *)v48,
                  v49);
              }
              v56 = (void *)RIMAllocateHidConfigDesc(a1, a2, (_DEVICE_OBJECT *)v54, v24, v61, v59);
              if ( !v56 )
              {
                v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v49) = v9;
                  *(_DWORD *)v48 = v50;
                  WPP_RECORDER_AND_TRACE_SF_DD(
                    WPP_GLOBAL_Control->Logger,
                    v29,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    3u,
                    1u,
                    0x11u,
                    (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                    *(_QWORD *)v48,
                    v49);
                }
                goto LABEL_158;
              }
              goto LABEL_193;
            }
LABEL_115:
            if ( qword_1C028E328
              && (int)qword_1C028E328(v12, v11, v13, 1LL) >= 0
              && qword_1C028E330
              && (unsigned int)qword_1C028E330((unsigned __int16)v10, (unsigned __int16)v9, v53, 0LL)
              && (*(_DWORD *)(a1 + 84) & 4) == 0 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v30 = 0;
              }
              if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v30,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x14u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
              }
              return v56;
            }
            v31 = RIMHidGetPreparsedData((UNICODE_STRING *)a2, &Handle, &Object, (PDEVICE_OBJECT *)&v54, v59);
            v24 = (char *)v31;
            if ( !v31 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v32 = 0;
              }
              if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x15u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  a2);
              }
              goto LABEL_178;
            }
            v33 = RIMHidGetCaps(a1, (_DEVICE_OBJECT *)v54, v31, (__int64)v61);
            if ( v33 != 1114112 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v34 = 0;
              }
              if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v49) = v33;
                WPP_RECORDER_AND_TRACE_SF_qd(
                  WPP_GLOBAL_Control->Logger,
                  v34,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  v54,
                  v49);
              }
LABEL_158:
              Win32FreePool(v24);
LABEL_178:
              if ( Object )
              {
                ObfDereferenceObject(Object);
              }
              if ( Handle )
              {
                ZwClose(Handle);
              }
              if ( v54 )
              {
                ObfDereferenceObject(v54);
              }
              return v56;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v35 = 0;
            }
            if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v49) = v61[4];
              *(_DWORD *)v48 = v61[2];
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v35,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                4u,
                1u,
                0x17u,
                (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                *(_QWORD *)v48,
                v49);
            }
            v56 = (void *)RIMAllocateHidDesc(
                            a1,
                            a2,
                            (unsigned __int16 *)v24,
                            v61,
                            (__int64)v59,
                            (_DEVICE_OBJECT *)v54,
                            (_FILE_OBJECT *)Object);
            if ( !v56 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v37 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v37 = 0;
              }
              if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v49) = v9;
                *(_DWORD *)v48 = v10;
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v37,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x18u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  *(_QWORD *)v48,
                  v49);
              }
              goto LABEL_158;
            }
            v38 = SGDGetUserSessionState(v36);
            RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
              (RIMLOCKExclusiveIfNeeded *)&v58,
              (struct RIMLOCK *)(v38 + 288));
            v39 = (__int64)RIMSearchHidTLCInfo((unsigned __int16)v10, v9);
            if ( v39 )
            {
              v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_DDq(
                  WPP_GLOBAL_Control->Logger,
                  v41,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v40,
                  v45,
                  v46,
                  0x19u,
                  (LPGUID)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  v10,
                  v9);
              }
            }
            else
            {
              v39 = RIMAllocateAndLinkHidTLCInfo((unsigned __int16)v10, v9);
              if ( !v39 )
              {
                v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v42,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    3u,
                    1u,
                    0x1Au,
                    (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                    a1);
                }
                RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v58);
                RIMFreeHidDesc((char *)v56);
                v56 = 0LL;
                goto LABEL_178;
              }
              v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v49) = v10;
                WPP_RECORDER_AND_TRACE_SF_qDD(
                  WPP_GLOBAL_Control->Logger,
                  v43,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  4u,
                  1u,
                  0x1Bu,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                  v39,
                  v49,
                  v9);
              }
            }
            ++*(_DWORD *)(v39 + 20);
            *(_QWORD *)(a2 + 464) = v39;
            RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v58);
LABEL_193:
            ObfDereferenceObject(v54);
            ObfDereferenceObject(Object);
            ZwClose(Handle);
            return v56;
          }
        }
        else if ( v9 == 1 || v9 == 2 || v9 == 6 || (v12 = (unsigned int)(v9 - 7), v9 == 7) || v9 == 128 )
        {
          v16 = WPP_GLOBAL_Control;
          v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return v56;
          }
          LODWORD(v49) = v9;
          *(_DWORD *)v48 = v10;
          v47 = 13;
          goto LABEL_34;
        }
        if ( (_WORD)v10 == 1 && (_WORD)v9 == 14 )
        {
          v13 = 16LL;
          if ( (*(_DWORD *)(a1 + 84) & 0x10) == 0 )
          {
            v19 = WPP_GLOBAL_Control;
            v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              return v56;
            }
            v22 = 19;
            goto LABEL_66;
          }
        }
        goto LABEL_115;
      }
      *(_DWORD *)(a2 + 184) &= ~0x20000u;
    }
    *(_DWORD *)(a2 + 200) |= 0x40u;
    goto LABEL_40;
  }
  if ( *(_QWORD *)a3 && (int)rimHidP_GetCollectionDescription(*(_QWORD *)a3, *(_DWORD *)(a3 + 8), v6, a3 + 16) < 0 )
  {
    return 0LL;
  }
  else
  {
    return (void *)RIMIDECreateHIDDesc(a1, a2, (_OWORD *)a3);
  }
}
