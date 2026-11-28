/*
 * XREFs of SetProcessMitigationPolicy @ 0x1800808B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  __int32 v5; // ecx
  __int32 v6; // ecx
  int v7; // ecx
  NTSTATUS v8; // ecx
  NTSTATUS v9; // eax
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v19; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy > ProcessSignaturePolicy )
  {
    v11 = MitigationPolicy - 9;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 3;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                if ( v16 == 1 && dwLength == 4 && *(_DWORD *)lpBuffer < 2u )
                {
                  v17 = *(_DWORD *)lpBuffer & 1;
                  if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
                  {
                    if ( !v17 )
                    {
                      v8 = -1073741790;
                      goto LABEL_26;
                    }
                  }
                  else if ( !v17 )
                  {
                    return 1;
                  }
                  KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap = 1;
                  return 1;
                }
                goto LABEL_21;
              }
              if ( dwLength != 4 )
                goto LABEL_21;
              ProcessInformation = 16;
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_21;
              ProcessInformation = 15;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_21;
            ProcessInformation = 14;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_21;
          ProcessInformation = 13;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_21;
        ProcessInformation = 10;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_21;
      ProcessInformation = 9;
    }
  }
  else if ( MitigationPolicy == ProcessSignaturePolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_21;
    ProcessInformation = 8;
  }
  else
  {
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      v8 = -1073741637;
      goto LABEL_26;
    }
    v3 = MitigationPolicy - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 2;
            if ( v7 )
            {
              if ( v7 == 1 && dwLength == 4 )
              {
                ProcessInformation = 7;
                goto LABEL_23;
              }
LABEL_21:
              v8 = -1073741811;
LABEL_26:
              BaseSetLastNTError(v8);
              return 0;
            }
            if ( dwLength != 4 )
              goto LABEL_21;
            ProcessInformation = 6;
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_21;
            ProcessInformation = 4;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_21;
          ProcessInformation = 3;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_21;
        ProcessInformation = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_21;
      ProcessInformation = 1;
    }
  }
LABEL_23:
  v19 = *(_DWORD *)lpBuffer;
  v9 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v9 < 0 )
  {
    v8 = v9;
    goto LABEL_26;
  }
  return 1;
}
