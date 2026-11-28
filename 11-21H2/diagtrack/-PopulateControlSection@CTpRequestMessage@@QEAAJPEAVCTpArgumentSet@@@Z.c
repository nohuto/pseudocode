/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18010C66C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18010E12C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x180110308 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180110DDC (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180111260 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x180167634 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180286990 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     TelGetWerTelemetryMode @ 0x180287450 (TelGetWerTelemetryMode.c)
 *     TelIsOsInProcessorMode @ 0x1802874CC (TelIsOsInProcessorMode.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // r15d
  unsigned __int64 v5; // rdi
  int String; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  CTpRequestMessage *v9; // rcx
  unsigned int v10; // r12d
  int WerTelemetryMode; // eax
  int v12; // eax
  int v13; // eax
  const wchar_t *v14; // rdx
  wchar_t *v15; // r8
  wchar_t *v16; // rsi
  __int64 v17; // rcx
  int v19; // [rsp+28h] [rbp-61h]
  int v20; // [rsp+28h] [rbp-61h]
  unsigned int v21; // [rsp+40h] [rbp-49h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-41h] BYREF
  wchar_t *v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h]
  __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h]
  wchar_t *v27; // [rsp+70h] [rbp-19h] BYREF
  __int64 v28; // [rsp+78h] [rbp-11h]
  wchar_t *v29; // [rsp+80h] [rbp-9h] BYREF
  __int64 v30; // [rsp+88h] [rbp-1h]
  wchar_t *v31; // [rsp+90h] [rbp+7h] BYREF
  __int64 v32; // [rsp+98h] [rbp+Fh]
  wchar_t *v33; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+1Fh]
  unsigned int v35; // [rsp+100h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+108h] [rbp+7Fh]

  v33 = 0LL;
  v34 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v4 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&v33,
             1,
             1);
  if ( String < 0 )
    goto LABEL_56;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v7,
            0LL,
            v19);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v8, 0LL, v20);
  v21 = *((_DWORD *)this + 102);
  if ( !v21 )
    v21 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v8, 0LL, v20);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          (const wchar_t *)L"RacSampleNumber",
          v8,
          0LL,
          v20);
  v35 = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber(&v35);
    v10 = v35;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const wchar_t *)&LocaleName,
         (struct CString *)&v25,
         1,
         1) >= 0
    && v25
    && HIDWORD(v26) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const wchar_t *)&LocaleName,
              (struct CString *)&v25,
              1,
              1) >= 0
         && v25
         && HIDWORD(v26) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)&v29);
  CTpUtils::GetXblSandboxId((struct CString *)&v27);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const wchar_t *)&LocaleName,
    (struct CString *)&v31,
    1,
    1);
  WerTelemetryMode = TelGetWerTelemetryMode();
  if ( WerTelemetryMode )
  {
    v12 = WerTelemetryMode - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
          goto LABEL_25;
        v14 = L"Optional";
      }
      else
      {
        v14 = L"OptionalLimited";
      }
    }
    else
    {
      v14 = L"Required";
    }
  }
  else
  {
    v14 = L"Disabled";
  }
  CString::Copy((CString *)&v23, v14);
LABEL_25:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
  if ( String >= 0 )
  {
    v15 = (wchar_t *)*((_QWORD *)this + 49);
    v16 = v33;
    if ( !v15 || !*((_DWORD *)this + 101) )
      v15 = v33;
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v15);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v21);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !v31
                || !HIDWORD(v32)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v31), String >= 0) )
              {
                if ( !v29
                  || !HIDWORD(v30)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v29),
                      String >= 0) )
                {
                  if ( !v27
                    || !HIDWORD(v28)
                    || (String = CStringMap::AddToken(
                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                   L"xboxlivesandboxid",
                                   v27),
                        String >= 0) )
                  {
                    if ( !v23
                      || !HIDWORD(v24)
                      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v23),
                          String >= 0) )
                    {
                      if ( (v17 = *((_QWORD *)this + 49)) == 0
                        || !*((_DWORD *)this + 101)
                        || v16 && HIDWORD(v34) && !(unsigned int)_o__wcsicmp(v17, v16)
                        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v16),
                            String >= 0) )
                      {
                        v35 = 0;
                        String = TelIsOsInProcessorMode(&v35);
                        if ( String >= 0 )
                        {
                          if ( !v35
                            || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"commercialdatapipeline", 1u),
                                String >= 0) )
                          {
                            String = 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_56:
  CString::UnInitialize((CString *)&v27, 1);
  CString::UnInitialize((CString *)&v29, 1);
  CString::UnInitialize((CString *)&v23, 1);
  CString::UnInitialize((CString *)&v31, 1);
  CString::UnInitialize((CString *)&v25, 1);
  CString::UnInitialize((CString *)&v33, 1);
  return (unsigned int)String;
}
