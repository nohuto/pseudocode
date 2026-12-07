/*
 * XREFs of ExProcessorCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpQueryProcessorInformationCounters
 *     KeEnumerateNextProcessor
 *     KeQueryActiveProcessorCountEx
 *     KeQueryNodeActiveAffinityEx
 *     memset
 *     PcwAddInstance
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     swscanf_s
 */

int __fastcall ExProcessorCounterSetCallback(int a1, __int64 *a2)
{
  int v4; // ebx
  int result; // eax
  char v6; // r15
  char v7; // r12
  int v8; // edi
  __int64 v9; // rax
  void *v10; // r13
  char v11; // r14
  ULONG ActiveProcessorCount; // r14d
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned int v15; // esi
  ULONG v16; // edi
  const UNICODE_STRING *v17; // rdx
  NTSTATUS v18; // eax
  PPCW_DATA Data; // [rsp+28h] [rbp-E0h]
  char v20; // [rsp+38h] [rbp-D0h]
  char v21; // [rsp+39h] [rbp-CFh]
  char v22; // [rsp+3Ah] [rbp-CEh]
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  ULONG Id[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct _PCW_DATA v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v29; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v30; // [rsp+70h] [rbp-98h]
  unsigned __int64 v31; // [rsp+78h] [rbp-90h]
  unsigned __int64 v32; // [rsp+80h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  __int128 v34; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h]
  struct _PCW_DATA v36; // [rsp+B0h] [rbp-58h] BYREF
  struct _PCW_DATA v37; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v38[26]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v39[26]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v40[26]; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v41[34]; // [rsp+348h] [rbp+240h] BYREF
  wchar_t pszDest[16]; // [rsp+458h] [rbp+350h] BYREF

  memset(v38, 0, 0xC8uLL);
  memset(v39, 0, 0xC8uLL);
  v4 = 0;
  v25 = 0;
  v24 = 0;
  LOWORD(v23) = 0;
  DestinationString = 0LL;
  memset(v40, 0, 0xC8uLL);
  Id[0] = 0;
  memset(v41, 0, 0x108uLL);
  result = 0;
  v20 = 0;
  v35 = 0LL;
  v21 = 0;
  v6 = 0;
  v22 = 0;
  v7 = 0;
  v34 = 0LL;
  v8 = a1 - 2;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return result;
    }
    v9 = *a2;
    v10 = (void *)a2[3];
    v27.Data = v10;
    v11 = (v9 & 0x100E0FF05LL) != 0;
    v20 = v11;
    v6 = (v9 & 0xC00F0000) != 0;
    v7 = (v9 & 0x63F000000LL) != 0;
    v21 = v6;
    v22 = v7;
    if ( swscanf_s(*(const wchar_t **)(a2[1] + 8), L"%u,%u", &v24, &v25) == 2 )
    {
      Id[0] = *((_DWORD *)a2 + 4);
      v16 = Id[0];
      if ( Id[0] >= (unsigned int)KeNumberProcessors_0 )
      {
        return -1073741275;
      }
      ExpQueryProcessorInformationCounters(KiProcessorBlock[Id[0]], v11, v6, v7, (__int64)v40);
      v17 = (const UNICODE_STRING *)a2[1];
      v27.Data = v40;
      v27.Size = 200;
      v18 = PcwAddInstance((PPCW_BUFFER)v10, v17, v16, 1u, &v27);
      if ( v18 < 0 )
      {
        return v18;
      }
      return v4;
    }
  }
  else
  {
    v10 = (void *)a2[3];
    v27.Data = v10;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  LODWORD(v28) = ActiveProcessorCount;
  v13 = 0LL;
  v31 = 0LL;
  v14 = 0LL;
  v32 = 0LL;
  LOWORD(v15) = 0;
  v24 = 0;
  if ( KeNumberNodes )
  {
    while ( 1 )
    {
      LODWORD(v41[0]) = 2097153;
      memset((char *)v41 + 4, 0, 0x104uLL);
      KeQueryNodeActiveAffinityEx(v15, (unsigned __int16 *)v41, &v23);
      if ( (_WORD)v23 )
      {
        memset(v38, 0, 0xC8uLL);
        *((_QWORD *)&v34 + 1) = v41[1];
        *(_QWORD *)&v34 = v41;
        v30 = 0LL;
        v29 = 0LL;
        v25 = 0;
        LOWORD(v35) = 0;
        while ( !(unsigned int)KeEnumerateNextProcessor(Id, (unsigned __int16 **)&v34) )
        {
          ExpQueryProcessorInformationCounters(KiProcessorBlock[Id[0]], v20, v6, v7, (__int64)v40);
          LODWORD(Data) = v25;
          RtlStringCbPrintfW(pszDest, 0x1AuLL, L"%u,%u", v24, Data);
          ++v25;
          RtlInitUnicodeString(&DestinationString, pszDest);
          v36.Data = v40;
          v36.Size = 200;
          result = PcwAddInstance((PPCW_BUFFER)v10, &DestinationString, Id[0], 1u, &v36);
          if ( result < 0 )
          {
            return result;
          }
          v38[0] += v40[0];
          v38[1] += v40[1];
          v38[2] += v40[2];
          v38[3] += v40[3];
          v38[11] += v40[11];
          v39[0] += v40[0];
          LODWORD(v38[4]) += LODWORD(v40[4]);
          v38[6] += v40[6];
          HIDWORD(v38[7]) += HIDWORD(v40[7]);
          v39[1] += v40[1];
          v39[2] += v40[2];
          v39[3] += v40[3];
          LODWORD(v38[8]) += LODWORD(v40[8]);
          v38[5] += v40[5];
          LODWORD(v39[4]) += LODWORD(v40[4]);
          v39[6] += v40[6];
          HIDWORD(v39[7]) += HIDWORD(v40[7]);
          LODWORD(v38[7]) += LODWORD(v40[7]);
          v38[9] += v40[9];
          v38[12] += v40[12];
          LODWORD(v39[8]) += LODWORD(v40[8]);
          v39[5] += v40[5];
          v38[10] += v40[10];
          LODWORD(v39[7]) += LODWORD(v40[7]);
          v39[9] += v40[9];
          v38[13] += v40[13];
          HIDWORD(v38[23]) |= HIDWORD(v40[23]);
          v38[14] += v40[14];
          v38[21] += v40[21];
          v38[22] += v40[22];
          v38[15] += v40[15];
          HIDWORD(v38[16]) += HIDWORD(v40[16]);
          LODWORD(v38[17]) += LODWORD(v40[17]);
          v29 += LODWORD(v40[18]);
          v30 += HIDWORD(v40[18]);
          v38[19] += v40[19];
          v38[20] += v40[20];
          v38[24] += v40[24];
          LODWORD(v38[23]) += LODWORD(v40[23]);
          v39[12] += v40[12];
          v39[10] += v40[10];
          v39[13] += v40[13];
          v39[11] += v40[11];
          v39[14] += v40[14];
          v39[21] += v40[21];
          v39[22] += v40[22];
          HIDWORD(v39[16]) += HIDWORD(v40[16]);
          v39[15] += v40[15];
          LODWORD(v39[17]) += LODWORD(v40[17]);
          v32 += LODWORD(v40[18]);
          v31 += HIDWORD(v40[18]);
          v39[19] += v40[19];
          v39[20] += v40[20];
          v39[24] += v40[24];
          LODWORD(v39[23]) += LODWORD(v40[23]);
          HIDWORD(v39[23]) |= HIDWORD(v40[23]);
          v6 = v21;
          v7 = v22;
          v10 = (void *)v27.Data;
        }
        if ( (unsigned __int16)v23 > 1u )
        {
          v38[0] /= (unsigned __int64)(unsigned __int16)v23;
          v38[1] /= (unsigned __int64)(unsigned __int16)v23;
          v38[2] /= (unsigned __int64)(unsigned __int16)v23;
          v38[3] /= (unsigned __int64)(unsigned __int16)v23;
          v38[6] /= (unsigned __int64)(unsigned __int16)v23;
          v38[5] /= (unsigned __int64)(unsigned __int16)v23;
          v38[9] /= (unsigned __int64)(unsigned __int16)v23;
          v38[10] /= (unsigned __int64)(unsigned __int16)v23;
          v38[11] /= (unsigned __int64)(unsigned __int16)v23;
          v38[15] /= (unsigned __int64)(unsigned __int16)v23;
          HIDWORD(v38[16]) /= (unsigned __int16)v23;
          LODWORD(v38[17]) /= (unsigned __int16)v23;
        }
        if ( v7 )
        {
          LODWORD(v38[18]) = v29 / (unsigned __int16)v23;
          HIDWORD(v38[18]) = v30 / (unsigned __int16)v23;
          v38[19] /= (unsigned __int64)(unsigned __int16)v23;
          v38[20] /= (unsigned __int64)(unsigned __int16)v23;
          v38[24] /= (unsigned __int64)(unsigned __int16)v23;
        }
        if ( v6 )
        {
          LODWORD(v38[23]) /= (unsigned __int16)v23;
        }
        RtlStringCbPrintfW(pszDest, 0x1AuLL, L"%u,_Total", v24);
        RtlInitUnicodeString(&DestinationString, pszDest);
        v37.Data = v38;
        v37.Size = 200;
        result = PcwAddInstance((PPCW_BUFFER)v10, &DestinationString, v24 + KeMaximumProcessors, 1u, &v37);
        if ( result < 0 )
        {
          break;
        }
      }
      v15 = v24 + 1;
      v24 = v15;
      if ( v15 >= (unsigned __int16)KeNumberNodes )
      {
        ActiveProcessorCount = v28;
        v13 = v31;
        v14 = v32;
        goto LABEL_19;
      }
    }
  }
  else
  {
LABEL_19:
    if ( ActiveProcessorCount > 1 )
    {
      v39[0] /= (unsigned __int64)ActiveProcessorCount;
      v39[1] /= (unsigned __int64)ActiveProcessorCount;
      v39[2] /= (unsigned __int64)ActiveProcessorCount;
      v39[3] /= (unsigned __int64)ActiveProcessorCount;
      v39[6] /= (unsigned __int64)ActiveProcessorCount;
      v39[5] /= (unsigned __int64)ActiveProcessorCount;
      v39[9] /= (unsigned __int64)ActiveProcessorCount;
      v39[10] /= (unsigned __int64)ActiveProcessorCount;
      v39[11] /= (unsigned __int64)ActiveProcessorCount;
      v39[15] /= (unsigned __int64)ActiveProcessorCount;
      HIDWORD(v39[16]) /= ActiveProcessorCount;
      LODWORD(v39[17]) /= ActiveProcessorCount;
    }
    if ( v7 )
    {
      LODWORD(v39[18]) = v14 / ActiveProcessorCount;
      HIDWORD(v39[18]) = v13 / ActiveProcessorCount;
      v39[19] /= (unsigned __int64)ActiveProcessorCount;
      v39[20] /= (unsigned __int64)ActiveProcessorCount;
      v39[24] /= (unsigned __int64)ActiveProcessorCount;
    }
    if ( v6 )
    {
      LODWORD(v39[23]) /= ActiveProcessorCount;
    }
    RtlStringCbPrintfW(pszDest, 0x1AuLL, L"_Total", v14);
    RtlInitUnicodeString(&DestinationString, pszDest);
    v27.Data = v39;
    v27.Size = 200;
    return PcwAddInstance(
             (PPCW_BUFFER)v10,
             &DestinationString,
             KeMaximumProcessors + (unsigned __int16)KeNumberNodes,
             1u,
             &v27);
  }
  return result;
}
