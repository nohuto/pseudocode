/*
 * XREFs of RaWmiIrpRegisterRequest
 * Callers:
 *     RaWmiDispatchIrp
 * Callees:
 *     memmove
 *     RaWmiPassToMiniPort
 */

__int64 __fastcall RaWmiIrpRegisterRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r13d
  unsigned int *v4; // rbx
  NTSTATUS v5; // r14d
  char v6; // r12
  bool v7; // si
  __int64 v9; // r8
  __int64 v10; // rax
  const void **DriverObjectExtension; // rax
  const void **v12; // r15
  unsigned int *v13; // rsi
  unsigned __int64 v14; // rcx
  int v15; // ecx
  NTSTATUS v16; // eax
  unsigned int v17; // edi
  unsigned int v19; // r12d
  _WORD *v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r10
  unsigned __int64 i; // rcx
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = *(unsigned int **)(a2 + 24);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v9 = a1;
  if ( *(_DWORD *)v2 == 1094997074 )
  {
    v6 = *(_BYTE *)(v2 + 491);
    v7 = (*(_BYTE *)(v2 + 104) & 2) != 0;
  }
  else if ( *(_DWORD *)v2 == 1431193940 )
  {
    v10 = *(_QWORD *)(v2 + 24);
    v6 = *(_BYTE *)(v10 + 491);
    v7 = (*(_BYTE *)(v10 + 104) & 2) != 0;
    if ( !*(_DWORD *)(a2 + 8)
      && (*(_DWORD *)(v2 + 1872) & 1) != 0
      && (*(_BYTE *)(v2 + 450) & 8) == 0
      && *(_QWORD *)(v2 + 1888) )
    {
      v5 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v2 + 1880), 1u);
      if ( v5 < 0 )
      {
        RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 1880));
      }
      else
      {
        *(_BYTE *)(v2 + 450) |= 8u;
      }
      v9 = a1;
    }
  }
  if ( *(_DWORD *)(a2 + 8) > 1u )
  {
    return 3221225485LL;
  }
  DriverObjectExtension = (const void **)IoGetDriverObjectExtension(*(PDRIVER_OBJECT *)(v9 + 8), DriverEntry);
  v12 = DriverObjectExtension;
  if ( DriverObjectExtension )
  {
    if ( v6 && v7 )
    {
      v13 = (unsigned int *)(a2 + 16);
      v14 = *(unsigned int *)(a2 + 16);
      v3 = *((unsigned __int16 *)DriverObjectExtension + 20) + 2;
      if ( v14 <= (unsigned __int64)v3 + 4 )
      {
        v15 = 4;
      }
      else
      {
        v15 = v14 - v3;
      }
      *v13 = v15;
      v16 = RaWmiPassToMiniPort(a1, 8, a2);
      v17 = *v13;
      v5 = v16;
    }
    else
    {
      v17 = 0;
      v13 = (unsigned int *)(a2 + 16);
    }
    if ( v5 != STATUS_BUFFER_TOO_SMALL )
    {
      if ( v5 < 0 )
      {
LABEL_14:
        *v13 = v17;
        return (unsigned int)v5;
      }
      if ( v17 != 4 )
      {
        if ( v17 )
        {
          v19 = v17;
          v20 = (_WORD *)((char *)v4 + v17);
          *v20 = *((_WORD *)v12 + 20);
          memmove(v20 + 1, v12[6], *((unsigned __int16 *)v12 + 20));
          v21 = a1;
          v22 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v22 != 1431193940 )
          {
            v21 = *(_QWORD *)(v22 + 32);
          }
          v23 = *(_QWORD *)(a2 + 24);
          v13 = (unsigned int *)(a2 + 16);
          v24 = *(unsigned int *)(a2 + 16);
          for ( i = v23 + v24; (unsigned __int64)(v4 + 6) <= i; i = v23 + *v13 )
          {
            v26 = v4[4];
            if ( !v26 || (unsigned __int64)&v4[8 * v26 - 2] > v23 + (unsigned __int64)(unsigned int)v24 )
            {
              break;
            }
            v27 = 0;
            v4[2] = v19;
            do
            {
              v28 = 8LL * v27;
              v29 = v4[v28 + 10];
              if ( (v29 & 0xC) != 0 )
              {
                *(_QWORD *)&v4[v28 + 12] = v21;
                v4[v28 + 10] = v29 & 0xFFFFFFD3 | 0x20;
              }
              ++v27;
            }
            while ( v27 < v4[4] );
            v30 = v4[1];
            if ( !(_DWORD)v30 )
            {
              break;
            }
            v19 -= v30;
            v23 = *(_QWORD *)(a2 + 24);
            v4 = (unsigned int *)((char *)v4 + v30);
            LODWORD(v24) = *v13;
          }
          v17 += v3;
          *v4 = v17;
        }
        goto LABEL_14;
      }
    }
    *v4 += v3;
    v17 = 4;
    v5 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_14;
  }
  return 3221225473LL;
}
