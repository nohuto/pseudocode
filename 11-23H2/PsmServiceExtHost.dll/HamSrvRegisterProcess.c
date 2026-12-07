/*
 * XREFs of ?HamSrvRegisterProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1@Z
 * Callers:
 *     PsmHamRegisterProcess
 * Callees:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampSrvTraceHostRegisterProcessStart@@YAXXZ
 *     ?HampSrvTraceHostRegisterProcessStop@@YAXJPEAXPEAU_PSM_APP_IDENTITY@@_KKU_GUID@@2K@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall HamSrvRegisterProcess(
        struct _HOST_ACTIVITY_MANAGER *a1,
        void *a2,
        void *a3,
        struct _PSM_APP_IDENTITY *a4,
        unsigned __int64 a5,
        unsigned int a6,
        void *a7)
{
  DWORD v9; // ebx
  _RTL_SRWLOCK *v10; // r14
  unsigned int v11; // esi
  char *v12; // r15
  ULONG v13; // edi
  unsigned int v14; // eax
  __int64 v15; // rdx
  _WORD *v16; // rax
  __int16 v17; // cx
  int ProcessFullIdentity; // ebx
  void *v19; // rsi
  char v20; // r9
  int Host; // eax
  PRTL_SRWLOCK v22; // rdi
  struct _PSM_APP_IDENTITY *v23; // rdi
  bool v24; // zf
  int v26; // ebx
  PRTL_SRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  struct _PSM_APP_IDENTITY *v28; // [rsp+48h] [rbp-B8h]
  struct _GUID v29; // [rsp+50h] [rbp-B0h] BYREF
  void *v30; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  struct _RM_ACTIVITY_HOST *v32; // [rsp+70h] [rbp-90h]
  void *v33; // [rsp+78h] [rbp-88h]
  void *v34; // [rsp+80h] [rbp-80h]
  _BYTE ProcessInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v36; // [rsp+94h] [rbp-6Ch]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v38; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v39; // [rsp+CCh] [rbp-34h]
  _BYTE TlsValue[144]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v41[464]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE DestinationSid[68]; // [rsp+350h] [rbp+250h] BYREF
  int v43; // [rsp+394h] [rbp+294h]
  unsigned int v44; // [rsp+398h] [rbp+298h]
  unsigned __int64 v45; // [rsp+3A0h] [rbp+2A0h]

  v33 = a7;
  v28 = a4;
  v34 = a3;
  v30 = a2;
  v32 = a1;
  HampSrvTraceHostRegisterProcessStart();
  memset_0(TlsValue, 0, 0x88uLL);
  v9 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      __int2c();
    }
    TlsSetValue(v9, TlsValue);
  }
  v31 = -1LL;
  v10 = 0LL;
  NtQueryInformationProcess(a2, ProcessTelemetryIdInformation, ProcessInformation, 0x60u, 0LL);
  v29.Data1 = v36;
  v29.Data2 = v38;
  v29.Data3 = v39;
  *(_QWORD *)v29.Data4 = v37;
  if ( (a6 & 4) != 0 )
  {
    v11 = 8;
  }
  else
  {
    v11 = 2;
    if ( (a6 & 8) != 0 )
    {
      v11 = 4;
    }
  }
  v12 = (char *)a4 + 472;
  LODWORD(SRWLock) = *(_DWORD *)a4;
  v13 = RtlLengthSid((char *)a4 + 472);
  if ( (unsigned __int8)PsmIsValidKey((__int64)a4 + 8) )
  {
    if ( v13 >= 0xC && RtlValidSid(v12) && RtlLengthSid(v12) == v13 )
    {
      if ( ((v11 - 1) & v11) != 0 || (_BitScanForward(&v14, v11), v14 >= 4) )
      {
        v26 = -1073741581;
      }
      else
      {
        if ( a5 != -1LL )
        {
          memset_0(v41, 0, 0x228uLL);
          v15 = 232LL;
          v16 = v41;
          while ( v15 != -2147483414 )
          {
            v17 = *(_WORD *)((char *)v16 + (struct _PSM_APP_IDENTITY *)((char *)a4 + 8)
                                         - (struct _PSM_APP_IDENTITY *)v41);
            if ( !v17 )
            {
              break;
            }
            *v16++ = v17;
            if ( !--v15 )
            {
              --v16;
              break;
            }
          }
          *v16 = 0;
          RtlCopySid(0x44u, DestinationSid, v12);
          v43 = (int)SRWLock;
          v44 = v11;
          v45 = a5;
          goto LABEL_23;
        }
        v26 = -1073741580;
      }
    }
    else
    {
      v26 = -1073741584;
    }
  }
  else
  {
    v26 = -1073741585;
  }
  ProcessFullIdentity = v26 + 1;
  if ( ProcessFullIdentity < 0 )
  {
    v19 = v30;
    goto LABEL_35;
  }
LABEL_23:
  v19 = v30;
  ProcessFullIdentity = HampSystemGetProcessFullIdentity(v30, (unsigned int *)&SRWLock, 0LL);
  if ( ProcessFullIdentity < 0 )
  {
    goto LABEL_35;
  }
  v20 = (_DWORD)SRWLock == 0;
  SRWLock = 0LL;
  Host = RmHamFindOrCreateHost(v32, (__int64)v41, 0, v20, (__int64 *)&SRWLock);
  v22 = SRWLock;
  ProcessFullIdentity = Host;
  if ( Host < 0 || (ProcessFullIdentity = HampHostCheckCompletePackageInsertion(SRWLock), ProcessFullIdentity < 0) )
  {
    if ( v22 )
    {
      RmpAcquireGlobalLock();
      v24 = v22[75].Ptr-- == (PVOID)1;
      if ( v24 )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&v22[-8]);
      }
      RmpReleaseGlobalLock();
    }
    if ( ProcessFullIdentity >= 0 )
    {
      goto LABEL_27;
    }
LABEL_35:
    v23 = v28;
    goto LABEL_33;
  }
  v10 = v22;
LABEL_27:
  v23 = v28;
  ProcessFullIdentity = HampHostRegisterProcess(v10, v19, v34, v28, a5, a6, v33, &v31);
  if ( ProcessFullIdentity >= 0 )
  {
    ProcessFullIdentity = 0;
  }
  if ( v10 )
  {
    RmpAcquireGlobalLock();
    v24 = v10[75].Ptr-- == (PVOID)1;
    if ( v24 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&v10[-8]);
    }
    RmpReleaseGlobalLock();
  }
LABEL_33:
  CempLockTrackerClearForThread(HampLockTrackerId);
  HampSrvTraceHostRegisterProcessStop(ProcessFullIdentity, v19, v23, a5, a6, &v29, v31, 0);
  return (unsigned int)ProcessFullIdentity;
}
