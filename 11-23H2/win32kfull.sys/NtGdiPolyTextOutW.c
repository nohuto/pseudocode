/*
 * XREFs of NtGdiPolyTextOutW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrePolyTextOutW@@YAHPEAUHDC__@@PEAUtagPOLYTEXTW@@IKW4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiPolyTextOutW(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  char *v8; // r15
  ULONG64 v9; // rdx
  unsigned int i; // ecx
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned int v13; // eax
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // rcx
  char *v17; // r12
  char *v18; // r11
  unsigned int j; // ebx
  __int64 v20; // r8
  int v21; // edx
  char *v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // r10d
  char *v25; // r14
  unsigned int k; // ebx
  __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rax
  char *v30; // r14
  __int64 v31; // rax
  __int64 v33; // [rsp+48h] [rbp-90h]
  __int64 v34; // [rsp+48h] [rbp-90h]
  char *v35; // [rsp+58h] [rbp-80h]
  _BYTE v36[104]; // [rsp+70h] [rbp-68h] BYREF

  v6 = 1;
  v7 = 56 * a3;
  v8 = 0LL;
  if ( a3 > 0xB2924 )
  {
    v6 = 0;
  }
  else
  {
    if ( 56LL * a3 )
    {
      if ( ((unsigned __int8)a2 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = (ULONG64)&a2[56 * a3];
      if ( v9 > MmUserProbeAddress || v9 < (unsigned __int64)a2 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    for ( i = 0; i < a3; ++i )
    {
      v11 = 56LL * i;
      v12 = *(int *)&a2[v11 + 8];
      v13 = v7;
      v7 += 2 * v12;
      if ( v12 > 0x1388000 || v7 < v13 )
      {
        goto LABEL_24;
      }
      if ( *(_QWORD *)&a2[v11 + 48] )
      {
        v14 = 4 * v12;
        if ( (*(_DWORD *)&a2[v11 + 24] & 0x2000) != 0 )
        {
          if ( (unsigned int)(2 * v12) > 0x9C4000 )
          {
            v6 = 0;
          }
          v14 = 8 * v12;
        }
        else if ( v12 > 0x9C4000 )
        {
          v6 = 0;
        }
        v15 = v7;
        v7 += v14;
        if ( !v6 || v7 < v15 )
        {
          goto LABEL_24;
        }
      }
      if ( (_DWORD)v12 && !*(_QWORD *)&a2[v11 + 16] )
      {
LABEL_24:
        v6 = 0;
        break;
      }
    }
  }
  if ( v6 && v7 )
  {
    if ( v7 <= 0x2710000 )
    {
      v8 = (char *)AllocFreeTmpBuffer(v7);
    }
    if ( v8 )
    {
      memmove(v8, a2, 56LL * a3);
      v17 = &v8[56 * a3];
      v18 = &v8[v7];
      v35 = v18;
      for ( j = 0; j < a3; ++j )
      {
        v20 = 56LL * j;
        v33 = v20;
        v21 = *(_DWORD *)&v8[v20 + 8];
        if ( v21 )
        {
          v22 = *(char **)&v8[v20 + 48];
          if ( v22 )
          {
            v23 = (unsigned int)(4 * v21);
            v16 = 56LL * j;
            v24 = *(_DWORD *)&v8[v16 + 8];
            if ( (*(_DWORD *)&v8[v20 + 24] & 0x2000) != 0 )
            {
              if ( v24 > 0x4E2000 )
              {
                v6 = 0;
              }
              v23 = (unsigned int)(2 * v23);
            }
            else if ( v24 > 0x9C4000 )
            {
              v6 = 0;
            }
            v25 = &v17[v23];
            if ( !v6 || v25 < v17 || v25 > v18 )
            {
LABEL_62:
              v6 = 0;
              goto LABEL_63;
            }
            if ( &v22[v23] < v22 || (unsigned __int64)&v22[v23] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v17, v22, (unsigned int)v23);
            *(_QWORD *)&v8[v33 + 48] = v17;
            v17 = v25;
            v18 = v35;
          }
        }
      }
      for ( k = 0; k < a3; ++k )
      {
        v27 = 56LL * k;
        v34 = v27;
        v16 = *(unsigned int *)&v8[v27 + 8];
        if ( (_DWORD)v16 )
        {
          v28 = *(char **)&v8[v27 + 16];
          if ( !v28 )
          {
            goto LABEL_62;
          }
          v29 = (unsigned int)(2 * v16);
          v30 = &v17[v29];
          if ( (unsigned int)v16 > 0x1388000 || v30 < v17 || v30 > v18 )
          {
            goto LABEL_62;
          }
          if ( &v28[v29] < v28 || (unsigned __int64)&v28[v29] > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v17, v28, (unsigned int)(2 * v16));
          *(_QWORD *)&v8[v34 + 16] = v17;
          v17 = v30;
          v18 = v35;
        }
      }
LABEL_63:
      if ( v6 )
      {
        v31 = SGDGetSessionState(v16);
        EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v36, *(struct Gre::Full::SESSION_GLOBALS **)(v31 + 32));
        v6 = GrePolyTextOutW(a1, (unsigned __int64)v8, a3, a4);
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v36);
      }
      FreeTmpBuffer((__int64)v8);
    }
    else
    {
      return 0;
    }
  }
  return v6;
}
