/*
 * XREFs of NtfsBuildCorruptionDescriptionString @ 0x1C0212320
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C0213ED0 (NtfsEventLogCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildAttributeString @ 0x1C021128C (NtfsBuildAttributeString.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0213664 (NtfsBuildPathNameForEventLog.c)
 *     NtfsFormatMessage @ 0x1C02149B4 (NtfsFormatMessage.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescriptionString(int a1, __int64 a2, PVOID *a3, _DWORD *a4)
{
  _DWORD *v4; // rbx
  PVOID PoolWithTag; // rdx
  int v9; // r8d
  signed int v10; // edi
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // r8d
  signed int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  int v34; // r8d
  int v36; // [rsp+20h] [rbp-C8h]
  int v37; // [rsp+20h] [rbp-C8h]
  int v38; // [rsp+20h] [rbp-C8h]
  char v39[4]; // [rsp+60h] [rbp-88h] BYREF
  signed int v40; // [rsp+64h] [rbp-84h]
  int v41; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v42[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-70h] BYREF
  _UNICODE_STRING v44; // [rsp+88h] [rbp-60h] BYREF
  __int64 v45; // [rsp+98h] [rbp-50h]
  _UNICODE_STRING v46; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v47; // [rsp+F8h] [rbp+10h] BYREF
  PVOID *v48; // [rsp+100h] [rbp+18h]
  _DWORD *v49; // [rsp+108h] [rbp+20h]

  v49 = a4;
  v48 = a3;
  v4 = a4;
  v40 = 0;
  v41 = 0;
  *(_QWORD *)&v42[1] = 0LL;
  v45 = 0LL;
  DestinationString = 0LL;
  v46 = 0LL;
  LOBYTE(v47) = 0;
  LOBYTE(v42[0]) = 0;
  v44 = 0LL;
  v39[0] = 0;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x10000uLL, 0x6346744Eu);
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v10 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v40 = v10;
      goto LABEL_69;
    }
    v11 = 4335341;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    goto LABEL_5;
  }
  v12 = *(unsigned __int16 *)(a2 + 24);
  if ( v12 > 0xA )
  {
    v26 = v12 - 11;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( !v31 )
              {
                *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
                NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
                v45 = *(_QWORD *)(a2 + 40);
                NtfsBuildPathNameForEventLog(a1, v42[1], v34, 0, v38, &v46, (__int64)v42);
                v22 = 8448LL;
                goto LABEL_66;
              }
              v32 = v31 - 1;
              if ( v32 )
              {
                v33 = v32 - 1;
                if ( v33 )
                {
                  if ( v33 != 1 )
                    goto LABEL_44;
                  *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
                  NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
                  v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
                  v40 = v10;
                  if ( v10 >= 0 )
                  {
                    v22 = 8496LL;
                    goto LABEL_66;
                  }
                }
                else
                {
                  *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
                  NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
                  v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
                  v40 = v10;
                  if ( v10 >= 0 )
                  {
                    v25 = NtfsFormatMessage(8480LL, *a3, 0x10000LL, &v41);
                    goto LABEL_67;
                  }
                }
              }
              else
              {
                *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
                NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
                v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
                v40 = v10;
                if ( v10 >= 0 )
                {
                  v22 = 8464LL;
                  goto LABEL_66;
                }
              }
            }
            else
            {
              *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
              NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
              v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
              v40 = v10;
              if ( v10 >= 0 )
              {
                if ( *(_DWORD *)(a2 + 36) )
                {
                  v45 = *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 58);
                }
                else
                {
                  WORD2(v45) = -1;
                  LODWORD(v45) = -1;
                }
                v22 = 8432LL;
                goto LABEL_66;
              }
            }
          }
          else
          {
            *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
            NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
            v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
            v40 = v10;
            if ( v10 >= 0 )
            {
              v22 = 8416LL;
              goto LABEL_66;
            }
          }
        }
        else
        {
          *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
          NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
          v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
          v40 = v10;
          if ( v10 >= 0 )
          {
            v22 = 8400LL;
            goto LABEL_66;
          }
        }
      }
      else
      {
        *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
        v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
        v40 = v10;
        if ( v10 >= 0 )
        {
          v22 = 8384LL;
          goto LABEL_66;
        }
      }
    }
    else
    {
      *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
      NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
      v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
      v40 = v10;
      if ( v10 >= 0 )
      {
        v22 = 8368LL;
        goto LABEL_66;
      }
    }
  }
  else
  {
    if ( v12 != 10 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v23 = 8208LL;
        goto LABEL_32;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v23 = 8224LL;
        goto LABEL_32;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
        v25 = NtfsFormatMessage(8240LL, *a3, 0x10000LL, &v41);
        goto LABEL_67;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( *(_DWORD *)(a2 + 32) )
        {
          *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 36);
        }
        else
        {
          LOWORD(v42[2]) = -1;
          v42[1] = -1;
        }
        v23 = 8256LL;
        goto LABEL_32;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v23 = 8288LL;
          goto LABEL_32;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( *(_DWORD *)(a2 + 36) )
              {
                v21 = *(_QWORD *)(a2 + 40);
                *(_QWORD *)&v42[1] = v21;
              }
              else
              {
                LOWORD(v42[2]) = -1;
                v42[1] = -1;
                LODWORD(v21) = -1;
              }
              NtfsBuildPathNameForEventLog(a1, v21, v9, 0, v36, &DestinationString, (__int64)&v47);
              v22 = 8336LL;
              goto LABEL_66;
            }
LABEL_44:
            v10 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_5;
            v11 = 4335921;
            goto LABEL_4;
          }
          v23 = 8320LL;
LABEL_32:
          v10 = NtfsFormatMessage(v23, PoolWithTag, 0x10000LL, &v41);
          v40 = v10;
          goto LABEL_69;
        }
        *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
        NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
        v45 = *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 66);
        NtfsBuildPathNameForEventLog(a1, v45, v24, 0, v37, &v46, (__int64)v42);
        v25 = NtfsFormatMessage(8304LL, *a3, 0x10000LL, &v41);
LABEL_67:
        v10 = v25;
        v40 = v25;
        goto LABEL_68;
      }
      *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
      NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
      v22 = 8272LL;
LABEL_66:
      v25 = NtfsFormatMessage(v22, *a3, 0x10000LL, &v41);
      goto LABEL_67;
    }
    *(_QWORD *)&v42[1] = *(_QWORD *)(a2 + 32);
    NtfsBuildPathNameForEventLog(a1, v42[1], v9, 0, v36, &DestinationString, (__int64)&v47);
    v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v44, v39);
    v40 = v10;
    if ( v10 >= 0 )
    {
      v22 = 8352LL;
      goto LABEL_66;
    }
  }
LABEL_68:
  v4 = v49;
LABEL_69:
  if ( v39[0] )
    ExFreePoolWithTag(v44.Buffer, 0);
  if ( LOBYTE(v42[0]) )
    ExFreePoolWithTag(v46.Buffer, 0);
  if ( (_BYTE)v47 )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v10 < 0 )
  {
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    v41 = 0;
  }
  if ( v4 )
    *v4 = v41;
  return (unsigned int)v10;
}
