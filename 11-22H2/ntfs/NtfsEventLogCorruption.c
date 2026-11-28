/*
 * XREFs of NtfsEventLogCorruption @ 0x1C02140D0
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C0213A90 (NtfsCorruptionWorker.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C0212520 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C0213A14 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214DC8 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  __int64 v9; // r13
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
  unsigned int v20; // r9d
  unsigned int v21; // eax
  int v22; // ecx
  __int16 v23; // ax
  ULONG v24; // ecx
  __int16 v25; // ax
  ULONG v26; // ecx
  int v27; // eax
  int v28; // ebx
  int v29; // edi
  int v30; // edx
  ULONG v31; // ebx
  unsigned __int16 *v32; // r14
  unsigned int v33; // esi
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rcx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B68h]
  char v40; // [rsp+34h] [rbp-B54h] BYREF
  char v41; // [rsp+35h] [rbp-B53h]
  _WORD v42[2]; // [rsp+38h] [rbp-B50h] BYREF
  int v43; // [rsp+3Ch] [rbp-B4Ch]
  char v44; // [rsp+40h] [rbp-B48h] BYREF
  unsigned __int16 v45; // [rsp+44h] [rbp-B44h] BYREF
  __int16 v46; // [rsp+48h] [rbp-B40h] BYREF
  int v47; // [rsp+4Ch] [rbp-B3Ch]
  unsigned int v48; // [rsp+50h] [rbp-B38h]
  int v49; // [rsp+54h] [rbp-B34h] BYREF
  int v50; // [rsp+58h] [rbp-B30h] BYREF
  ULONG v51; // [rsp+5Ch] [rbp-B2Ch] BYREF
  int v52; // [rsp+60h] [rbp-B28h] BYREF
  int v53; // [rsp+64h] [rbp-B24h] BYREF
  PVOID P; // [rsp+68h] [rbp-B20h] BYREF
  unsigned int v55; // [rsp+70h] [rbp-B18h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-B10h] BYREF
  _UNICODE_STRING v57; // [rsp+88h] [rbp-B00h] BYREF
  _UNICODE_STRING v58; // [rsp+98h] [rbp-AF0h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-AE0h]
  unsigned __int16 *v60; // [rsp+B0h] [rbp-AD8h]
  __int64 v61; // [rsp+B8h] [rbp-AD0h]
  __int64 v62; // [rsp+C0h] [rbp-AC8h]
  __int64 v63; // [rsp+C8h] [rbp-AC0h]
  _UNICODE_STRING v64; // [rsp+D0h] [rbp-AB8h] BYREF
  _UNICODE_STRING v65; // [rsp+E0h] [rbp-AA8h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-A98h]
  __int64 v67; // [rsp+F8h] [rbp-A90h]
  PWCH Buffer; // [rsp+100h] [rbp-A88h] BYREF
  _QWORD v69[2]; // [rsp+108h] [rbp-A80h]
  int v70; // [rsp+118h] [rbp-A70h]
  int v71; // [rsp+11Ch] [rbp-A6Ch]
  __int64 v72; // [rsp+120h] [rbp-A68h]
  int v73; // [rsp+128h] [rbp-A60h]
  int v74; // [rsp+12Ch] [rbp-A5Ch]
  _WORD *v75; // [rsp+130h] [rbp-A58h]
  int v76; // [rsp+138h] [rbp-A50h]
  int v77; // [rsp+13Ch] [rbp-A4Ch]
  char *v78; // [rsp+140h] [rbp-A48h]
  int v79; // [rsp+148h] [rbp-A40h]
  int v80; // [rsp+14Ch] [rbp-A3Ch]
  int *v81; // [rsp+150h] [rbp-A38h]
  int v82; // [rsp+158h] [rbp-A30h]
  int v83; // [rsp+15Ch] [rbp-A2Ch]
  PWCH v84; // [rsp+160h] [rbp-A28h]
  int v85; // [rsp+168h] [rbp-A20h]
  int v86; // [rsp+16Ch] [rbp-A1Ch]
  _WORD *v87; // [rsp+170h] [rbp-A18h]
  int v88; // [rsp+178h] [rbp-A10h]
  int v89; // [rsp+17Ch] [rbp-A0Ch]
  PWCH v90; // [rsp+180h] [rbp-A08h]
  int v91; // [rsp+188h] [rbp-A00h]
  int v92; // [rsp+18Ch] [rbp-9FCh]
  _WORD *v93; // [rsp+190h] [rbp-9F8h]
  int v94; // [rsp+198h] [rbp-9F0h]
  int v95; // [rsp+19Ch] [rbp-9ECh]
  PWCH v96; // [rsp+1A0h] [rbp-9E8h]
  int v97; // [rsp+1A8h] [rbp-9E0h]
  int v98; // [rsp+1ACh] [rbp-9DCh]
  _WORD *v99; // [rsp+1B0h] [rbp-9D8h]
  int v100; // [rsp+1B8h] [rbp-9D0h]
  int v101; // [rsp+1BCh] [rbp-9CCh]
  PVOID v102; // [rsp+1C0h] [rbp-9C8h]
  int v103; // [rsp+1C8h] [rbp-9C0h]
  int v104; // [rsp+1CCh] [rbp-9BCh]
  ULONG *v105; // [rsp+1D0h] [rbp-9B8h]
  int v106; // [rsp+1D8h] [rbp-9B0h]
  int v107; // [rsp+1DCh] [rbp-9ACh]
  PWCH v108; // [rsp+1E0h] [rbp-9A8h]
  int v109; // [rsp+1E8h] [rbp-9A0h]
  int v110; // [rsp+1ECh] [rbp-99Ch]
  _WORD *v111; // [rsp+1F0h] [rbp-998h]
  int v112; // [rsp+1F8h] [rbp-990h]
  int v113; // [rsp+1FCh] [rbp-98Ch]
  unsigned __int16 *v114; // [rsp+200h] [rbp-988h]
  int v115; // [rsp+208h] [rbp-980h]
  int v116; // [rsp+20Ch] [rbp-97Ch]
  __int64 v117; // [rsp+210h] [rbp-978h]
  int v118; // [rsp+218h] [rbp-970h]
  int v119; // [rsp+21Ch] [rbp-96Ch]
  int *v120; // [rsp+220h] [rbp-968h]
  int v121; // [rsp+228h] [rbp-960h]
  int v122; // [rsp+22Ch] [rbp-95Ch]
  __int16 *v123; // [rsp+230h] [rbp-958h]
  int v124; // [rsp+238h] [rbp-950h]
  int v125; // [rsp+23Ch] [rbp-94Ch]
  int *v126; // [rsp+240h] [rbp-948h]
  int v127; // [rsp+248h] [rbp-940h]
  int v128; // [rsp+24Ch] [rbp-93Ch]
  char *v129; // [rsp+250h] [rbp-938h]
  int v130; // [rsp+258h] [rbp-930h]
  int v131; // [rsp+25Ch] [rbp-92Ch]
  wchar_t DstBuf[8]; // [rsp+B20h] [rbp-68h] BYREF
  wchar_t v133[8]; // [rsp+B30h] [rbp-58h] BYREF

  v61 = a1;
  v63 = a1;
  v62 = a2;
  v41 = 0;
  v49 = 0;
  v64 = 0LL;
  v65 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v9 = 0LL;
  v52 = 0;
  v46 = 0;
  v53 = 0;
  v45 = 0;
  v10 = 0LL;
  v42[0] = 0;
  v44 = 0;
  DestinationString = 0LL;
  v51 = 0;
  v40 = 0;
  P = 0LL;
  v50 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v41 = 1;
  }
  v49 = *(unsigned __int16 *)(v11 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v40);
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
  v43 = 2;
  v47 = 4;
  while ( 1 )
  {
    v18 = (v11 + v15) & -(__int64)(v17 != 0);
    v59 = v18;
    if ( !v18 )
      break;
    if ( *(_WORD *)v18 )
    {
      if ( *(_WORD *)v18 == (_WORD)v43 && !v10 )
      {
        v45 = *(_WORD *)(v18 + 2) - v47;
        v10 = v18 + 4;
        v66 = v18 + 4;
      }
    }
    else if ( !v9 && ((unsigned __int8)v43 & *(_BYTE *)(v11 + 2)) != 0 )
    {
      v9 = v18 + 4;
      v67 = v18 + 4;
      v52 = *(unsigned __int16 *)(v18 + 4);
      v46 = *(_WORD *)(v18 + 6);
      v53 = *(_DWORD *)(v18 + 8);
    }
    v19 = *(unsigned __int16 *)(v18 + 2);
    v20 = *(_DWORD *)(v11 + 4);
    v15 = (unsigned int)(v19 + v18 - v11);
    if ( v20 >= (int)v15 + 4 )
    {
      v21 = v19 + v18 + *(unsigned __int16 *)(v15 + v11 + 2) - (_DWORD)v11;
      v17 = 1LL;
      if ( v20 >= v21 )
        continue;
    }
    v17 = 0LL;
  }
  Buffer = DestinationString.Buffer;
  v69[0] = Length;
  v69[1] = v42;
  v70 = v43;
  v71 = 0;
  v22 = *(unsigned __int16 *)(a2 + 7936);
  v72 = *(_QWORD *)(a2 + 7944);
  v73 = v22;
  v74 = 0;
  v75 = v42;
  v76 = v43;
  v77 = 0;
  v78 = &a6;
  v79 = v47;
  v80 = 0;
  v81 = &v49;
  v82 = v47;
  v83 = 0;
  v23 = *(_WORD *)(v11 + 2);
  if ( (v23 & 0x800) != 0 )
    v24 = 4866;
  else
    v24 = (~v23 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v24, &v64);
  v84 = v64.Buffer;
  v85 = v64.Length;
  v86 = 0;
  v87 = v42;
  v88 = v43;
  v89 = 0;
  v25 = *(_WORD *)(v11 + 2);
  if ( ((unsigned __int8)v25 & (unsigned __int8)v43) != 0 )
    v26 = 4352;
  else
    v26 = 4354 - (((unsigned __int8)v47 & (unsigned __int8)v25) != 0);
  NtfsGetStrippedMessageText(v26, &v65);
  v90 = v65.Buffer;
  v91 = v65.Length;
  v92 = 0;
  v93 = v42;
  v94 = v43;
  v95 = 0;
  v27 = *(unsigned __int16 *)(v11 + 24);
  if ( (unsigned __int16)v27 >= 0x14u )
  {
    LODWORD(UserData) = *(unsigned __int16 *)(v11 + 24);
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v57, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v27 + 4096, &v57);
  }
  v96 = v57.Buffer;
  v97 = v57.Length;
  v98 = 0;
  v99 = v42;
  v100 = v43;
  v101 = 0;
  v28 = NtfsBuildCorruptionDescriptionString(a1, v11, &P, &v50);
  v48 = v28;
  if ( v28 >= 0 )
  {
    v102 = P;
    v103 = v50;
    v104 = 0;
    v51 = NtfsComputeCorruptionDescriptionSignature(v11);
    v105 = &v51;
    v29 = v47;
    v106 = v47;
    v107 = 0;
    if ( a4 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)a4;
      _snwprintf_s(v133, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v58, (PCWSTR)v133);
    }
    else
    {
      NtfsGetStrippedMessageText(a4 + 4608, &v58);
    }
    v108 = v58.Buffer;
    v109 = v58.Length;
    v110 = 0;
    v111 = v42;
    v30 = v43;
    v112 = v43;
    v113 = 0;
    v114 = &v45;
    v115 = v43;
    v116 = 0;
    v117 = v10;
    v118 = v45;
    v119 = 0;
    v120 = &v52;
    v121 = v29;
    v122 = 0;
    v123 = &v46;
    v124 = v43;
    v125 = 0;
    v126 = &v53;
    v127 = v29;
    v128 = 0;
    v31 = 22;
    v129 = &a5;
    v130 = v29;
    v131 = 0;
    if ( v9 )
    {
      v32 = (unsigned __int16 *)(v9 + 10);
      v60 = (unsigned __int16 *)(v9 + 10);
      v33 = 0;
      v55 = 0;
      while ( v33 < *(unsigned __int16 *)(v9 + 8) )
      {
        if ( v33 )
        {
          if ( v31 < 0xA2 )
          {
            ++v31;
          }
          else
          {
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
            v30 = v43;
          }
          v34 = 2LL * (v31 - 1);
          v69[v34 - 1] = ", ";
          LODWORD(v69[v34]) = v30;
          HIDWORD(v69[v34]) = 0;
        }
        if ( v31 < 0xA2 )
          ++v31;
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v35 = *v32;
        v36 = 2LL * (v31 - 1);
        v69[v36 - 1] = v32 + 1;
        LODWORD(v69[v36]) = v35;
        HIDWORD(v69[v36]) = 0;
        v32 = (unsigned __int16 *)((char *)v32 + *v32 + 2);
        v60 = v32;
        v55 = ++v33;
        v30 = v43;
      }
    }
    if ( v31 < 0xA2 )
      ++v31;
    else
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
    v37 = 2LL * (v31 - 1);
    v69[v37 - 1] = &v44;
    v69[v37] = 1LL;
    v48 = EtwWrite(qword_1C00A82E8, &NTFS_VOLUME_CORRUPTION, 0LL, v31, (PEVENT_DATA_DESCRIPTOR)&Buffer);
    v28 = v48;
    if ( NtfsStatusDebugFlags
      && v48 != 294
      && v48
      && v48 - 298 > 1
      && v48 < 0xFFFFFFED
      && v48 != -1073741608
      && v48 != -1073741802
      && v48 != -1073741807
      && v48 + 2147483643 > 1
      && v48 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v48, 0x422ADFu);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v40 )
    RtlFreeUnicodeString(&DestinationString);
  if ( v41 )
    NtfsReleaseVcb(v61, a2);
  return (unsigned int)v28;
}
