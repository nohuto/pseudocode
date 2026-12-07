/*
 * XREFs of EtwpTraceSystemInitialization
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWriteEx
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorVendorMicrosoft
 *     memset
 *     RtlGetSystemTimePrecise
 *     RtlGetVersion
 */

char EtwpTraceSystemInitialization()
{
  __int64 v0; // rax
  __int64 v1; // r9
  __int64 v2; // r10
  REGHANDLE v3; // rbx
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  char v6; // r9
  REGHANDLE v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  ULONGLONG v10; // rax
  int v12; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v14; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+54h] [rbp-B4h] BYREF
  int v16; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+5Ch] [rbp-ACh] BYREF
  int v18; // [rsp+60h] [rbp-A8h] BYREF
  int v19; // [rsp+64h] [rbp-A4h] BYREF
  int v20; // [rsp+68h] [rbp-A0h] BYREF
  int v21; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v22; // [rsp+70h] [rbp-98h] BYREF
  int v23; // [rsp+74h] [rbp-94h] BYREF
  LARGE_INTEGER v24; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG SystemTimePrecise; // [rsp+80h] [rbp-88h] BYREF
  __int128 v26; // [rsp+88h] [rbp-80h] BYREF
  __int128 v27; // [rsp+98h] [rbp-70h] BYREF
  int VersionInformation; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD VersionInformation_4[71]; // [rsp+ACh] [rbp-5Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C8h] [rbp+C0h] BYREF
  ULONGLONG *p_SystemTimePrecise; // [rsp+1D8h] [rbp+D0h]
  __int64 v32; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v33; // [rsp+1E8h] [rbp+E0h]
  __int64 v34; // [rsp+1F0h] [rbp+E8h]
  int *v35; // [rsp+1F8h] [rbp+F0h]
  __int64 v36; // [rsp+200h] [rbp+F8h]
  _DWORD *v37; // [rsp+208h] [rbp+100h]
  __int64 v38; // [rsp+210h] [rbp+108h]
  int *v39; // [rsp+218h] [rbp+110h]
  __int64 v40; // [rsp+220h] [rbp+118h]
  LARGE_INTEGER *v41; // [rsp+228h] [rbp+120h]
  __int64 v42; // [rsp+230h] [rbp+128h]
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+238h] [rbp+130h] BYREF
  int *v44; // [rsp+258h] [rbp+150h]
  __int64 v45; // [rsp+260h] [rbp+158h]
  int *v46; // [rsp+268h] [rbp+160h]
  __int64 v47; // [rsp+270h] [rbp+168h]
  int *v48; // [rsp+278h] [rbp+170h]
  __int64 v49; // [rsp+280h] [rbp+178h]
  int *v50; // [rsp+288h] [rbp+180h]
  __int64 v51; // [rsp+290h] [rbp+188h]
  int *v52; // [rsp+298h] [rbp+190h]
  __int64 v53; // [rsp+2A0h] [rbp+198h]
  int *v54; // [rsp+2A8h] [rbp+1A0h]
  __int64 v55; // [rsp+2B0h] [rbp+1A8h]
  int *v56; // [rsp+2B8h] [rbp+1B0h]
  __int64 v57; // [rsp+2C0h] [rbp+1B8h]
  __int128 *v58; // [rsp+2C8h] [rbp+1C0h]
  __int64 v59; // [rsp+2D0h] [rbp+1C8h]
  unsigned int *v60; // [rsp+2D8h] [rbp+1D0h]
  __int64 v61; // [rsp+2E0h] [rbp+1D8h]
  int *v62; // [rsp+2E8h] [rbp+1E0h]
  __int64 v63; // [rsp+2F0h] [rbp+1E8h]
  struct _EVENT_DATA_DESCRIPTOR v64; // [rsp+2F8h] [rbp+1F0h] BYREF
  unsigned int *v65; // [rsp+318h] [rbp+210h]
  __int64 v66; // [rsp+320h] [rbp+218h]
  int *v67; // [rsp+328h] [rbp+220h]
  __int64 v68; // [rsp+330h] [rbp+228h]

  memset(VersionInformation_4, 0, 0x118uLL);
  v15 = NtBuildQfe;
  v16 = InitSafeBootMode;
  v27 = 0LL;
  VersionInformation = 284;
  LODWORD(v0) = RtlGetVersion((PRTL_OSVERSIONINFOW)&VersionInformation);
  if ( (int)v0 >= 0 )
  {
    v24 = KeBootTime;
    if ( (unsigned int)dword_140C066C0 > 5 && tlgKeywordOn((__int64)&dword_140C066C0, 0x800000000000LL) )
    {
      v17 = VersionInformation_4[0];
      *(_QWORD *)&v26 = v1;
      v44 = &v17;
      LOBYTE(v12) = v2 != 0;
      v18 = VersionInformation_4[1];
      v45 = 4LL;
      v46 = &v18;
      v19 = VersionInformation_4[2];
      v48 = &v19;
      v50 = &v20;
      v21 = v15;
      v52 = &v21;
      LOWORD(v13) = VersionInformation_4[68];
      v54 = &v13;
      v22 = v16;
      v56 = &v22;
      v58 = &v26;
      v14 = dword_140C6AC08;
      v60 = &v14;
      v62 = &v12;
      v47 = 4LL;
      v49 = 4LL;
      v20 = 1;
      v51 = 4LL;
      v53 = 4LL;
      v55 = 2LL;
      v57 = 4LL;
      v59 = 8LL;
      v61 = 4LL;
      v63 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C066C0,
        (unsigned __int8 *)&dword_140034ABC,
        0LL,
        0LL,
        0xCu,
        &v43);
    }
    LOBYTE(v0) = HviIsHypervisorVendorMicrosoft();
    if ( (_BYTE)v0 )
    {
      HviGetHardwareFeatures((__int64)&v27);
      v26 = 0LL;
      LOBYTE(v0) = HviGetHypervisorFeatures(&v26);
      if ( (unsigned int)dword_140C066C0 > 5 )
      {
        LOBYTE(v0) = tlgKeywordOn((__int64)&dword_140C066C0, 0x400000000000LL);
        if ( (_BYTE)v0 )
        {
          LOBYTE(v12) = v6;
          v14 = ((unsigned int)v27 >> 10) & 0xF;
          v66 = 4LL;
          v65 = &v14;
          v68 = 1LL;
          v67 = &v12;
          LOBYTE(v0) = tlgWriteTransfer_EtwWriteTransfer(
                         (__int64)&dword_140C066C0,
                         (unsigned __int8 *)word_140034B52,
                         0LL,
                         0LL,
                         4u,
                         &v64);
        }
      }
    }
    if ( EtwKernelProvRegHandle )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)VersionInformation_4;
      v32 = 4LL;
      p_SystemTimePrecise = (ULONGLONG *)&VersionInformation_4[1];
      v34 = 4LL;
      v33 = &VersionInformation_4[2];
      v36 = 4LL;
      v35 = &v15;
      v37 = &VersionInformation_4[68];
      v39 = &v16;
      v41 = &v24;
      v38 = 2LL;
      v40 = 4LL;
      v42 = 8LL;
      EtwWriteEx(EtwKernelProvRegHandle, &KernelSystemStart, 0LL, 0, 0LL, 0LL, 7u, &UserData);
      v3 = EtwKernelProvRegHandle;
      if ( EtwEventEnabled(EtwKernelProvRegHandle, &BootPerformanceData) )
      {
        *(_QWORD *)&UserData.Size = 264LL;
        UserData.Ptr = (ULONGLONG)&EtwBootPerfData;
        EtwWriteEx(v3, &BootPerformanceData, 0LL, 0, 0LL, 0LL, 1u, &UserData);
      }
      v4 = KeLoaderBlock_0;
      v0 = *(_QWORD *)(KeLoaderBlock_0 + 240);
      v5 = (_QWORD *)(v0 + 224);
      if ( (*(_DWORD *)(v0 + 132) & 0x100) != 0 || *v5 )
      {
        v7 = EtwKernelProvRegHandle;
        LOBYTE(v0) = EtwEventEnabled(EtwKernelProvRegHandle, &VsmPerformanceData);
        if ( (_BYTE)v0 )
        {
          UserData.Ptr = (ULONGLONG)v5;
          *(_QWORD *)&UserData.Size = 8LL;
          v8 = *(_QWORD *)(v4 + 240) + 3520LL;
          v32 = 64LL;
          p_SystemTimePrecise = (ULONGLONG *)v8;
          v9 = *(_QWORD *)(v4 + 240);
          v34 = 8LL;
          v33 = (_DWORD *)(v9 + 3864);
          LOBYTE(v0) = EtwWriteEx(v7, &VsmPerformanceData, 0LL, 0, 0LL, 0LL, 3u, &UserData);
        }
      }
      if ( (qword_140C31B78 & 4) != 0 )
      {
        v23 = (*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 2648LL) >> 14) & 1;
        SystemTimePrecise = RtlGetSystemTimePrecise();
        v10 = *(_QWORD *)(KeLoaderBlock_0 + 240) + 2944LL;
        *(_QWORD *)&UserData.Size = 8LL;
        UserData.Ptr = v10;
        p_SystemTimePrecise = &SystemTimePrecise;
        v32 = 8LL;
        v33 = (_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 2936LL);
        v35 = &v23;
        v34 = 4LL;
        v36 = 4LL;
        LOBYTE(v0) = EtwWriteEx(EtwKernelProvRegHandle, &SoftBootInfo, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
  return v0;
}
