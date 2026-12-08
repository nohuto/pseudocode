/*
 * XREFs of SplitFileRecord
 * Callers:
 *     MakeRoomForAttribute
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     GetSizeForAttributeList
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsRestartWriteEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

void __fastcall SplitFileRecord(_LIST_ENTRY *a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // r13d
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // r10d
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ecx
  unsigned int *v16; // r14
  UNICODE_STRING *v17; // r9
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 i; // rcx
  __int16 *v21; // r13
  __int16 *v22; // r15
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // rcx
  UNICODE_STRING *v27; // rax
  char v28; // al
  __int64 v29; // r9
  __int64 *v30; // rbx
  __int64 v31; // rax
  PVOID v32; // rcx
  __int64 v33; // rcx
  int v34; // [rsp+28h] [rbp-220h]
  char NumberOfBytes; // [rsp+30h] [rbp-218h]
  SIZE_T NumberOfBytesa; // [rsp+30h] [rbp-218h]
  size_t v37; // [rsp+38h] [rbp-210h]
  char v38; // [rsp+70h] [rbp-1D8h]
  char v39; // [rsp+71h] [rbp-1D7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1D4h]
  unsigned int v42; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v43; // [rsp+80h] [rbp-1C8h]
  PVOID Bcb; // [rsp+88h] [rbp-1C0h] BYREF
  UNICODE_STRING v45; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-1A0h] BYREF
  unsigned int v48; // [rsp+B0h] [rbp-198h]
  __int16 *v49; // [rsp+B8h] [rbp-190h]
  __int64 v50; // [rsp+C0h] [rbp-188h]
  int v51[2]; // [rsp+C8h] [rbp-180h]
  unsigned int *v52; // [rsp+D0h] [rbp-178h]
  __int64 *v53; // [rsp+D8h] [rbp-170h]
  _QWORD *v54; // [rsp+E0h] [rbp-168h]
  __int64 v55[12]; // [rsp+F0h] [rbp-158h] BYREF
  unsigned int *v56[12]; // [rsp+150h] [rbp-F8h] BYREF
  unsigned __int64 v57[10]; // [rsp+1B0h] [rbp-98h] BYREF

  v54 = a4;
  *(_QWORD *)v51 = a2;
  v7 = 0;
  v8 = 0;
  v43 = 0;
  v47 = 0LL;
  Bcb = 0LL;
  memset(v57, 0, 0x48uLL);
  v50 = *(_QWORD *)(a2 + 96);
  v39 = 0;
  v57[0] = 0x11477982FFFFFFFFLL;
  memset(v55, 0, 0x58uLL);
  memset(v56, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v48 = *(_DWORD *)(v9 + 24);
  v53 = (__int64 *)(a2 + 8);
  v38 = NtfsLookupInFileRecord(
          a1,
          a2,
          (UNICODE_STRING *)(a2 + 8),
          (UNICODE_STRING *)0x20,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v55);
  if ( v38 )
  {
    v11 = 0;
  }
  else
  {
    v8 = LODWORD(v55[0]) - v9;
    v11 = GetSizeForAttributeList(v9) + 24;
    v43 = v11;
  }
  *(_QWORD *)&v45.Length = (unsigned int)(v10 - v9);
  v12 = *(unsigned int *)(v9 + 24);
  v13 = v12 + v11 - 8;
  if ( ((unsigned __int64)((unsigned int)v12 + v11 + a3) + 52) >> 1 <= v12 - 8 + (unsigned __int64)v11 )
  {
    v13 = ((unsigned __int64)((unsigned int)v12 + v11 + a3) + 52) >> 1;
  }
  LODWORD(v46) = v13;
  v14 = *(unsigned __int16 *)(v9 + 20);
  v42 = *(unsigned __int16 *)(v9 + 20);
  v15 = v42;
  v16 = (unsigned int *)(v9 + v14);
  v52 = (unsigned int *)(v9 + v14);
  while ( 1 )
  {
    v17 = (UNICODE_STRING *)*v16;
    if ( (_DWORD)v17 == -1 )
    {
      break;
    }
    if ( (_DWORD)v14 == v8 )
    {
      v15 += v11;
    }
    if ( (_DWORD)v14 == *(_DWORD *)&v45.Length )
    {
      v15 += a3;
    }
    v18 = v16[1];
    v15 += v18;
    if ( (unsigned int)v17 > 0x20 && v15 >= v13 && (_DWORD)v14 != *(unsigned __int16 *)(v9 + 20) )
    {
      break;
    }
    LODWORD(v14) = v18 + v14;
    v42 = v14;
    v16 = (unsigned int *)((char *)v16 + v18);
    v52 = v16;
    v13 = v46;
  }
  Sizea = *(_DWORD *)(v9 + 24) - v14;
  if ( (unsigned int)((_DWORD)v17 - 33) > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35E0Fu);
    }
    LOBYTE(v7) = *v52 != -1;
    NtfsRaiseFsLimitationStatusInternal(v7 + 5, (__int64)a1, a2, 0LL, 220687LL, v34, NumberOfBytes);
  }
  if ( v38 )
  {
    v45 = 0LL;
    v45.MaximumLength = 2 * *((unsigned __int8 *)v16 + 9);
    v45.Length = v45.MaximumLength;
    v45.Buffer = (PWCH)((char *)v16 + *((unsigned __int16 *)v16 + 5));
    v27 = (UNICODE_STRING *)(v16 + 4);
    if ( *((_BYTE *)v16 + 8) != 1 )
    {
      v27 = 0LL;
    }
    v28 = NtfsLookupInFileRecord(a1, a2, (UNICODE_STRING *)(a2 + 8), v17, &v45, v27, 0, 0LL, 0, (unsigned __int64)v56);
    while ( 1 )
    {
      if ( !v28 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5C00035E44LL, v29, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v16, (_LIST_ENTRY *)0x5C00035E44LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E44u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 220740LL);
      }
      if ( v16 == v56[0] )
      {
        break;
      }
      if ( v56[5] )
      {
        LODWORD(v37) = 0;
        v28 = NtfsLookupExternalAttribute(a1, a2, *v16, (__int64)&v45, 0LL, 0, 0LL, v37, v56);
      }
      else
      {
        v28 = NtfsLookupInFileRecord(a1, a2, 0LL, (UNICODE_STRING *)*v16, &v45, 0LL, 0, 0LL, 0, (unsigned __int64)v56);
      }
    }
    LODWORD(v14) = v42;
    v19 = *((_QWORD *)v56[4] + 2);
  }
  else
  {
    v19 = *(_QWORD *)(a2 + 8);
  }
  v46 = v19;
  for ( i = v9 + (unsigned int)v14; ; i += *(unsigned int *)(i + 4) )
  {
    v49 = (__int16 *)i;
    if ( *(_DWORD *)i == -1 )
    {
      break;
    }
    if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
    {
      v39 = 1;
      break;
    }
  }
  v21 = (__int16 *)NtfsCloneFileRecord(a1, a2, 0, &Bcb, (LARGE_INTEGER)&v47);
  *(_QWORD *)&v45.Length = v47 & 0xFFFFFFFFFFFFLL;
  v22 = (__int16 *)((char *)v21 + (unsigned __int16)v21[10]);
  memmove(v22, v16, Sizea);
  *((_DWORD *)v21 + 6) = Sizea + (unsigned __int16)v21[10];
  while ( 1 )
  {
    v49 = v22;
    v24 = *((unsigned int *)v21 + 6);
    if ( v22 >= (__int16 *)((char *)v21 + v24) || *(_DWORD *)v22 == -1 )
    {
      break;
    }
    if ( v22 < v21 || v22 >= (__int16 *)((char *)v21 + *(unsigned int *)(v50 + 360)) )
    {
      v30 = v53;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA800035E7FLL, v23, v53, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA800035E7FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E7Fu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, v30, 0LL, 220799LL);
    }
    if ( v38 )
    {
      UpdateAttributeListEntry(a1, *(__int64 *)v51, &v46, v22[7], &v47, v21[20], 0LL, v55);
    }
    v22[7] = v21[20]++;
    v22 = (__int16 *)((char *)v22 + *((unsigned int *)v22 + 1));
  }
  v25 = v50;
  *((LARGE_INTEGER *)v21 + 1) = NtfsWriteLog(
                                  (__int64)a1,
                                  *(_QWORD *)(v50 + 48),
                                  Bcb,
                                  2,
                                  (unsigned __int64 *)v21,
                                  v24,
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v45.Length << *(_BYTE *)(v50 + 492),
                                  0,
                                  0,
                                  *(_DWORD *)(v50 + 360));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 (__int64)a1,
                                 *(_QWORD *)(v25 + 48),
                                 (void *)v54[2],
                                 4,
                                 v57,
                                 8,
                                 4,
                                 (unsigned __int64 *)v16,
                                 Sizea,
                                 (v19 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v25 + 492),
                                 v42,
                                 0,
                                 *(_DWORD *)(v25 + 360));
  NtfsRestartWriteEndOfFileRecord(v9, v16, v57, 8u);
  if ( !v38 )
  {
    NtfsCleanupAttributeContext(v26, v55);
    memset(v55, 0, 0x58uLL);
    LODWORD(NumberOfBytesa) = v43 - 24;
    CreateAttributeList((__int64)a1, *(__int64 *)v51, v9, (__int64)v21, v47, 0LL, NumberOfBytesa, (__int64)v55);
  }
  if ( v39 )
  {
    v31 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v31 < v48 )
    {
      memset((void *)(v9 + v31), 0, v48 - (unsigned int)v31);
    }
  }
  v32 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v32, v55);
  NtfsCleanupAttributeContext(v33, v56);
}
