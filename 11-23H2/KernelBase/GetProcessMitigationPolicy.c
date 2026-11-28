/*
 * XREFs of GetProcessMitigationPolicy @ 0x18006A290
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  int v6; // edi
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  NTSTATUS InformationProcess; // eax
  NTSTATUS v11; // ecx
  char v13; // cl
  unsigned int v14; // edi
  SIZE_T v15; // r14
  unsigned __int64 v16; // r9
  char v17; // cl
  __int32 v18; // edx
  __int32 v19; // edx
  __int32 v20; // edx
  __int32 v21; // edx
  __int32 v22; // edx
  __int32 v23; // edx
  __int32 v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  _DWORD v32[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v33; // [rsp+38h] [rbp-38h]
  __int64 v34; // [rsp+48h] [rbp-28h]
  __int128 v35; // [rsp+50h] [rbp-20h]
  __int64 v36; // [rsp+60h] [rbp-10h]
  int ProcessInformation; // [rsp+98h] [rbp+28h] BYREF

  if ( MitigationPolicy <= ProcessImageLoadPolicy )
  {
    if ( MitigationPolicy == ProcessImageLoadPolicy )
    {
      if ( dwLength != 4 )
        goto LABEL_62;
      v32[0] = 10;
      goto LABEL_79;
    }
    if ( MitigationPolicy > ProcessMitigationOptionsMask )
    {
      v18 = MitigationPolicy - 6;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 != 1 || dwLength != 4 )
              goto LABEL_62;
            v32[0] = 9;
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_62;
            v32[0] = 8;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_62;
          v32[0] = 7;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_62;
        v32[0] = 6;
      }
      goto LABEL_79;
    }
    if ( MitigationPolicy == ProcessMitigationOptionsMask )
    {
      v14 = 0;
      *(_QWORD *)&v33 = 0x3333333333333307LL;
      *((_QWORD *)&v33 + 1) = 0x333333333333330LL;
      v34 = 0LL;
      if ( dwLength >= 8 )
      {
        memset_0(lpBuffer, 0, dwLength);
        v15 = (8 * dwLength) >> 2;
        if ( v15 )
        {
          v35 = v33;
          v36 = v34;
          do
          {
            v16 = (unsigned __int64)(4 * v14) >> 6;
            v17 = (4 * v14) & 0x3F;
            if ( ((*((_QWORD *)&v35 + v16) >> v17) & 3) != 0 )
              *((_QWORD *)lpBuffer + v16) = ((-(__int64)(v14 < 0x28) & 3) << v17) | *((_QWORD *)lpBuffer + v16) & ~(15LL << v17);
            ++v14;
          }
          while ( v14 < v15 );
        }
        return 1;
      }
      goto LABEL_62;
    }
    v6 = 0;
    if ( MitigationPolicy )
    {
      v7 = MitigationPolicy - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 1 && dwLength == 4 )
            {
              v32[0] = 4;
              goto LABEL_79;
            }
            goto LABEL_62;
          }
          if ( dwLength != 4 )
            goto LABEL_62;
          v32[0] = 3;
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_62;
          v32[0] = 2;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_62;
        v32[0] = 1;
      }
LABEL_79:
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, v32, 8u, 0LL);
      if ( InformationProcess >= 0 )
      {
        v31 = v32[1];
        goto LABEL_81;
      }
      goto LABEL_20;
    }
    if ( dwLength != 8 )
      goto LABEL_62;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &ProcessInformation, 4u, 0LL);
    if ( InformationProcess >= 0 )
    {
      v13 = ProcessInformation;
      if ( (ProcessInformation & 2) == 0 )
      {
        v6 = 1;
        if ( (ProcessInformation & 4) != 0 )
          v6 = 3;
      }
      *(_DWORD *)lpBuffer = v6;
      *((_BYTE *)lpBuffer + 4) = (v13 & 8) != 0;
      return 1;
    }
LABEL_20:
    v11 = InformationProcess;
LABEL_21:
    BaseSetLastNTError(v11);
    return 0;
  }
  v21 = MitigationPolicy - 11;
  if ( !v21 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 11;
    goto LABEL_79;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 12;
    goto LABEL_79;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 13;
    goto LABEL_79;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 14;
    goto LABEL_79;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 15;
    goto LABEL_79;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 16;
    goto LABEL_79;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    if ( dwLength != 4 )
      goto LABEL_62;
    v32[0] = 17;
    goto LABEL_79;
  }
  v28 = v27 - 1;
  if ( v28 )
  {
    if ( v28 == 1 && dwLength == 4 )
    {
      v29 = *(_DWORD *)lpBuffer;
      if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
        v30 = v29 | 1;
      else
        v30 = v29 & 0xFFFFFFFE;
      *(_DWORD *)lpBuffer = v30;
      return 1;
    }
    goto LABEL_62;
  }
  if ( dwLength != 4 )
  {
LABEL_62:
    v11 = -1073741811;
    goto LABEL_21;
  }
  ProcessInformation = 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &ProcessInformation, 4u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_20;
  v31 = (ProcessInformation & 0x40) == 0;
LABEL_81:
  *(_DWORD *)lpBuffer = v31;
  return 1;
}
