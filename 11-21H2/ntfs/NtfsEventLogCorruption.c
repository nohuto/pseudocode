/*
 * XREFs of NtfsEventLogCorruption @ 0x1C020A8EC
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C020A2C0 (NtfsCorruptionWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C0208D70 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C020A244 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C020B534 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rdi
  USHORT Length; // r10
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  bool v16; // cf
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r8d
  __int64 v20; // rdx
  unsigned int v21; // r9d
  __int64 v22; // rdx
  unsigned int v23; // eax
  int v24; // ecx
  __int16 v25; // ax
  ULONG v26; // ecx
  __int16 v27; // ax
  ULONG v28; // ecx
  int v29; // eax
  int v30; // ebx
  ULONG v31; // ebx
  unsigned __int16 *v32; // r14
  unsigned int v33; // esi
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rcx
  PVOID v38; // rcx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B58h]
  char v41; // [rsp+34h] [rbp-B44h] BYREF
  char v42; // [rsp+35h] [rbp-B43h]
  _WORD v43[2]; // [rsp+38h] [rbp-B40h] BYREF
  char v44; // [rsp+3Ch] [rbp-B3Ch] BYREF
  unsigned __int16 v45; // [rsp+40h] [rbp-B38h] BYREF
  __int16 v46; // [rsp+44h] [rbp-B34h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-B30h]
  int v48; // [rsp+4Ch] [rbp-B2Ch] BYREF
  int v49; // [rsp+50h] [rbp-B28h] BYREF
  ULONG v50; // [rsp+54h] [rbp-B24h] BYREF
  int v51; // [rsp+58h] [rbp-B20h] BYREF
  int v52; // [rsp+5Ch] [rbp-B1Ch] BYREF
  PVOID P; // [rsp+60h] [rbp-B18h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-B10h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-B08h] BYREF
  _UNICODE_STRING v56; // [rsp+80h] [rbp-AF8h] BYREF
  _UNICODE_STRING v57; // [rsp+90h] [rbp-AE8h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-AD8h]
  unsigned __int16 *v59; // [rsp+A8h] [rbp-AD0h]
  __int64 v60; // [rsp+B0h] [rbp-AC8h]
  _UNICODE_STRING v61; // [rsp+B8h] [rbp-AC0h] BYREF
  _UNICODE_STRING v62; // [rsp+C8h] [rbp-AB0h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-AA0h]
  __int64 v64; // [rsp+E0h] [rbp-A98h]
  PWCH Buffer; // [rsp+F0h] [rbp-A88h] BYREF
  _QWORD v66[4]; // [rsp+F8h] [rbp-A80h]
  int v67; // [rsp+118h] [rbp-A60h]
  int v68; // [rsp+11Ch] [rbp-A5Ch]
  _WORD *v69; // [rsp+120h] [rbp-A58h]
  __int64 v70; // [rsp+128h] [rbp-A50h]
  char *v71; // [rsp+130h] [rbp-A48h]
  __int64 v72; // [rsp+138h] [rbp-A40h]
  int *v73; // [rsp+140h] [rbp-A38h]
  __int64 v74; // [rsp+148h] [rbp-A30h]
  PWCH v75; // [rsp+150h] [rbp-A28h]
  int v76; // [rsp+158h] [rbp-A20h]
  int v77; // [rsp+15Ch] [rbp-A1Ch]
  _WORD *v78; // [rsp+160h] [rbp-A18h]
  __int64 v79; // [rsp+168h] [rbp-A10h]
  PWCH v80; // [rsp+170h] [rbp-A08h]
  int v81; // [rsp+178h] [rbp-A00h]
  int v82; // [rsp+17Ch] [rbp-9FCh]
  _WORD *v83; // [rsp+180h] [rbp-9F8h]
  __int64 v84; // [rsp+188h] [rbp-9F0h]
  PWCH v85; // [rsp+190h] [rbp-9E8h]
  int v86; // [rsp+198h] [rbp-9E0h]
  int v87; // [rsp+19Ch] [rbp-9DCh]
  _WORD *v88; // [rsp+1A0h] [rbp-9D8h]
  __int64 v89; // [rsp+1A8h] [rbp-9D0h]
  PVOID v90; // [rsp+1B0h] [rbp-9C8h]
  int v91; // [rsp+1B8h] [rbp-9C0h]
  int v92; // [rsp+1BCh] [rbp-9BCh]
  ULONG *v93; // [rsp+1C0h] [rbp-9B8h]
  __int64 v94; // [rsp+1C8h] [rbp-9B0h]
  PWCH v95; // [rsp+1D0h] [rbp-9A8h]
  int v96; // [rsp+1D8h] [rbp-9A0h]
  int v97; // [rsp+1DCh] [rbp-99Ch]
  _WORD *v98; // [rsp+1E0h] [rbp-998h]
  __int64 v99; // [rsp+1E8h] [rbp-990h]
  unsigned __int16 *v100; // [rsp+1F0h] [rbp-988h]
  __int64 v101; // [rsp+1F8h] [rbp-980h]
  __int64 v102; // [rsp+200h] [rbp-978h]
  int v103; // [rsp+208h] [rbp-970h]
  int v104; // [rsp+20Ch] [rbp-96Ch]
  int *v105; // [rsp+210h] [rbp-968h]
  __int64 v106; // [rsp+218h] [rbp-960h]
  __int16 *v107; // [rsp+220h] [rbp-958h]
  __int64 v108; // [rsp+228h] [rbp-950h]
  int *v109; // [rsp+230h] [rbp-948h]
  __int64 v110; // [rsp+238h] [rbp-940h]
  char *v111; // [rsp+240h] [rbp-938h]
  __int64 v112; // [rsp+248h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B10h] [rbp-68h] BYREF
  wchar_t v114[8]; // [rsp+B20h] [rbp-58h] BYREF

  v60 = a2;
  v42 = 0;
  v48 = 0;
  v61 = 0LL;
  v62 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v9 = 0LL;
  v51 = 0;
  v46 = 0;
  v52 = 0;
  v45 = 0;
  v10 = 0LL;
  v43[0] = 0;
  v44 = 0;
  DestinationString = 0LL;
  v50 = 0;
  v41 = 0;
  P = 0LL;
  v49 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v42 = 1;
  }
  v48 = *(unsigned __int16 *)(v11 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v41);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v13 = *(_DWORD *)(v11 + 28);
  v14 = *(_DWORD *)(v11 + 4);
  v15 = (unsigned int)(v13 + 24);
  if ( v14 < v13 + 28 || (v16 = v14 < (unsigned int)*(unsigned __int16 *)(v15 + v11 + 2) + v13 + 24, v17 = 1LL, v16) )
    v17 = 0LL;
  v18 = (v15 + v11) & -(__int64)(v17 != 0);
  while ( 1 )
  {
    v58 = v18;
    if ( !v18 )
      break;
    if ( *(_WORD *)v18 )
    {
      if ( *(_WORD *)v18 == 2 && !v10 )
      {
        v45 = *(_WORD *)(v18 + 2) - 4;
        v10 = v18 + 4;
        v63 = v18 + 4;
      }
    }
    else if ( !v9 && (*(_BYTE *)(v11 + 2) & 2) != 0 )
    {
      v9 = v18 + 4;
      v64 = v18 + 4;
      v51 = *(unsigned __int16 *)(v18 + 4);
      v46 = *(_WORD *)(v18 + 6);
      v52 = *(_DWORD *)(v18 + 8);
    }
    v19 = *(unsigned __int16 *)(v18 + 2);
    v20 = (unsigned int)(v19 + v18 - v11);
    v21 = *(_DWORD *)(v11 + 4);
    if ( v21 >= (int)v20 + 4 )
    {
      v22 = v11 + v20;
      v23 = v19 + v18 + *(unsigned __int16 *)(v22 + 2) - (_DWORD)v11;
      v18 = v22;
      if ( v21 >= v23 )
        continue;
    }
    v18 = 0LL;
  }
  Buffer = DestinationString.Buffer;
  v66[0] = Length;
  v66[1] = v43;
  v66[2] = 2LL;
  v24 = *(unsigned __int16 *)(a2 + 7920);
  v66[3] = *(_QWORD *)(a2 + 7928);
  v67 = v24;
  v68 = 0;
  v69 = v43;
  v70 = 2LL;
  v71 = &a6;
  v72 = 4LL;
  v73 = &v48;
  v74 = 4LL;
  v25 = *(_WORD *)(v11 + 2);
  if ( (v25 & 0x800) != 0 )
    v26 = 4866;
  else
    v26 = (~v25 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v26, &v61);
  v75 = v61.Buffer;
  v76 = v61.Length;
  v77 = 0;
  v78 = v43;
  v79 = 2LL;
  v27 = *(_WORD *)(v11 + 2);
  if ( (v27 & 2) != 0 )
    v28 = 4352;
  else
    v28 = 4354 - ((v27 & 4) != 0);
  NtfsGetStrippedMessageText(v28, &v62);
  v80 = v62.Buffer;
  v81 = v62.Length;
  v82 = 0;
  v83 = v43;
  v84 = 2LL;
  v29 = *(unsigned __int16 *)(v11 + 24);
  if ( (unsigned __int16)v29 >= 0x14u )
  {
    LODWORD(UserData) = *(unsigned __int16 *)(v11 + 24);
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v56, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v29 + 4096, &v56);
  }
  v85 = v56.Buffer;
  v86 = v56.Length;
  v87 = 0;
  v88 = v43;
  v89 = 2LL;
  v30 = NtfsBuildCorruptionDescriptionString(a1, v11, &P, &v49);
  v47 = v30;
  if ( v30 >= 0 )
  {
    v90 = P;
    v91 = v49;
    v92 = 0;
    v50 = NtfsComputeCorruptionDescriptionSignature(v11);
    v93 = &v50;
    v94 = 4LL;
    if ( a4 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)a4;
      _snwprintf_s(v114, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v57, (PCWSTR)v114);
    }
    else
    {
      NtfsGetStrippedMessageText(a4 + 4608, &v57);
    }
    v95 = v57.Buffer;
    v96 = v57.Length;
    v97 = 0;
    v98 = v43;
    v99 = 2LL;
    v100 = &v45;
    v101 = 2LL;
    v102 = v10;
    v103 = v45;
    v104 = 0;
    v105 = &v51;
    v106 = 4LL;
    v107 = &v46;
    v108 = 2LL;
    v109 = &v52;
    v110 = 4LL;
    v31 = 22;
    v111 = &a5;
    v112 = 4LL;
    if ( v9 )
    {
      v32 = (unsigned __int16 *)(v9 + 10);
      v59 = (unsigned __int16 *)(v9 + 10);
      v33 = 0;
      v54 = 0;
      while ( v33 < *(unsigned __int16 *)(v9 + 8) )
      {
        if ( v33 )
        {
          if ( v31 < 0xA2 )
            ++v31;
          else
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
          v34 = 2LL * (v31 - 1);
          v66[v34 - 1] = ", ";
          v66[v34] = 2LL;
        }
        if ( v31 < 0xA2 )
          ++v31;
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v35 = *v32;
        v36 = 2LL * (v31 - 1);
        v66[v36 - 1] = v32 + 1;
        LODWORD(v66[v36]) = v35;
        HIDWORD(v66[v36]) = 0;
        v32 = (unsigned __int16 *)((char *)v32 + *v32 + 2);
        v59 = v32;
        v54 = ++v33;
      }
    }
    if ( v31 < 0xA2 )
      ++v31;
    else
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
    v37 = 2LL * (v31 - 1);
    v66[v37 - 1] = &v44;
    v66[v37] = 1LL;
    v47 = EtwWrite(qword_1C00A4300, &NTFS_VOLUME_CORRUPTION, 0LL, v31, (PEVENT_DATA_DESCRIPTOR)&Buffer);
    v30 = v47;
    if ( NtfsStatusDebugFlags
      && v47 != 294
      && v47
      && v47 - 298 > 1
      && v47 < 0xFFFFFFED
      && v47 != -1073741608
      && v47 != -1073741802
      && v47 != -1073741807
      && v47 + 2147483643 > 1
      && v47 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v47, 0x422ADFu);
    }
  }
  v38 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v41 )
    RtlFreeUnicodeString(&DestinationString);
  if ( v42 )
    NtfsReleaseVcb((__int64)v38, a2);
  return (unsigned int)v30;
}
