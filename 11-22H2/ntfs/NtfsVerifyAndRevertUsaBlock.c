/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C0026078
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C02A153C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00524D8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0052568 (NtfsReservedUnmapBuffer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLogTornWrite @ 0x1C0220CB0 (NtfsLogTornWrite.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v8; // r15
  PVOID v10; // rsi
  char v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  __int64 v19; // rbx
  int v20; // ecx
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  __int16 *v23; // rsi
  __int16 *v24; // r8
  __int64 v25; // r9
  __int16 v26; // r11
  __int16 v27; // ax
  char v28; // bl
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // ecx
  bool v33; // cf
  __int64 v34; // rax
  __int64 v35; // rsi
  char v36; // si
  char v37; // [rsp+40h] [rbp-A1h]
  char v38; // [rsp+41h] [rbp-A0h]
  unsigned int v39; // [rsp+44h] [rbp-9Dh]
  PVOID v40; // [rsp+48h] [rbp-99h]
  __int64 v44; // [rsp+70h] [rbp-71h] BYREF
  __int64 v45; // [rsp+78h] [rbp-69h]
  __int64 v46; // [rsp+80h] [rbp-61h] BYREF
  _QWORD v47[8]; // [rsp+90h] [rbp-51h] BYREF

  v8 = *(_QWORD *)(a2 + 184);
  v10 = a4;
  v40 = a4;
  v39 = a6;
  memset(v47, 0, sizeof(v47));
  v45 = a7;
  v11 = 0;
  v37 = 1;
  v38 = 1;
  if ( !a3 )
    goto LABEL_5;
  v12 = *(_QWORD *)(a3 + 8);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 10) & 5) == 0 )
    {
      v40 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000020u);
      v10 = v40;
      goto LABEL_5;
    }
    v10 = *(PVOID *)(v12 + 24);
  }
  else
  {
    v10 = *(PVOID *)(a3 + 112);
  }
  v40 = v10;
LABEL_5:
  if ( v10 )
  {
    v13 = (__int64)v10 + a5;
  }
  else
  {
    v30 = *(_QWORD *)(a3 + 8);
    v47[4] = 0LL;
    LODWORD(v47[1]) = 64;
    v47[5] = 0x2000LL;
    v13 = NtfsReservedMapBuffer(v8 + 5464, v30, v47, a5, *(_DWORD *)(v8 + 364));
    v11 = 1;
  }
  if ( a3 )
  {
    v14 = *(_QWORD *)(a3 + 8);
    if ( v14 )
    {
      if ( !_bittest16((const signed __int16 *)(v14 + 10), 0xEu) )
      {
        if ( *(_WORD *)a2 != 1797 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Torn-write detection was not possible because MDL_PAGE_CONTENTS_INVARIANT flag is not set!");
        v38 = 0;
      }
    }
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v15 = *(_DWORD *)(v8 + 360);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v13 == -1 )
    {
      v15 = *(_DWORD *)(v8 + 4836);
    }
    else
    {
      v15 = (unsigned __int16)(*(_WORD *)(v13 + 6) - 1) << 9;
      if ( ((v15 - 4096) & 0xFFFFEFFF) != 0 )
        v15 = 4096;
    }
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 720);
  }
  if ( v11 )
  {
    NtfsReservedUnmapBuffer(v8 + 5464, v47);
    v11 = 0;
  }
  if ( v15 )
  {
    v16 = a6;
    v17 = v15 >> 9;
    while ( 1 )
    {
      v18 = a6 + a5 - v16;
      if ( v10 )
      {
        v19 = (__int64)v10 + v18;
      }
      else
      {
        v31 = NtfsReservedMapBuffer(v8 + 5464, *(_QWORD *)(a3 + 8), v47, v18, v15);
        v16 = v39;
        v11 = 1;
        v19 = v31;
      }
      v20 = *(_DWORD *)v19;
      if ( (unsigned int)(*(_DWORD *)v19 - 1) > 0xFFFFFFFD )
        goto LABEL_31;
      if ( (_WORD)v17 != *(_WORD *)(v19 + 6) - 1
        || (v21 = *(unsigned __int16 *)(v19 + 4), !(_WORD)v21)
        || (v21 & 1) != 0
        || (v20 != FileSignature || (unsigned int)v21 < 0x2A)
        && (v20 != IndexSignature || (unsigned int)v21 < 0x28)
        && (v20 == FileSignature || v20 == IndexSignature || (unsigned int)v21 < 8)
        || (unsigned __int16)v21 >= 0x200u
        || v15 > v16 )
      {
        v34 = a2;
        if ( a2 == *(_QWORD *)(v8 + 64) )
        {
          if ( v20 != ChkdskSignature )
          {
            *(_DWORD *)v19 = BaadSignature;
            v28 = 0;
            v37 = 0;
            goto LABEL_32;
          }
        }
        else
        {
          v35 = a7 >> *(_BYTE *)(v8 + 488);
          v46 = 0LL;
          v44 = 0LL;
          if ( v11 )
          {
            NtfsReservedUnmapBuffer(v8 + 5464, v47);
            v34 = a2;
            v19 = 0LL;
            v11 = 0;
          }
          v36 = NtfsLookupRealAllocationInternal(a1, v34, 0, v35, &v46, &v44, 0LL, 0LL);
          if ( !v40 )
          {
            v19 = NtfsReservedMapBuffer(v8 + 5464, *(_QWORD *)(a3 + 8), v47, v18, v15);
            v11 = 1;
          }
          if ( v36 || v44 < (__int64)(v15 + (unsigned __int64)*(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
            goto LABEL_68;
          *(_DWORD *)v19 = HoleSignature;
LABEL_30:
          v10 = v40;
        }
LABEL_31:
        v28 = v37;
        goto LABEL_32;
      }
      v22 = v15 >> 9;
      v23 = (__int16 *)(v21 + v19 + 2);
      v24 = (__int16 *)(v19 + 510);
      v25 = *(unsigned __int16 *)(v19 + 4);
      while ( 1 )
      {
        v26 = *(_WORD *)(v25 + v19);
        if ( *v24 == v26 )
        {
          v27 = *v23++;
          *v24 = v27;
          v24 += 256;
          goto LABEL_29;
        }
        v32 = a2;
        if ( a2 == *(_QWORD *)(v8 + 64) && *(_DWORD *)v19 == ChkdskSignature )
          goto LABEL_30;
        if ( a2 == *(_QWORD *)(v8 + 48) || a2 == *(_QWORD *)(v8 + 56) )
        {
          v33 = *(_DWORD *)(v19 + 24) < ((unsigned __int16)v17 - (unsigned int)v22) << 9;
        }
        else
        {
          if ( *(_DWORD *)v19 != IndexSignature )
            goto LABEL_66;
          v33 = *(_DWORD *)(v19 + 28) < ((unsigned __int16)v17 - (unsigned int)v22) << 9;
        }
        if ( !v33 )
          break;
LABEL_29:
        if ( !--v22 )
          goto LABEL_30;
      }
      v32 = a2;
LABEL_66:
      if ( v38 )
        NtfsLogTornWrite(a1, v32, v45, v18, v17 - v22, v26, *v24, v19);
LABEL_68:
      v10 = v40;
      *(_DWORD *)v19 = BaadSignature;
      v28 = 0;
      v37 = 0;
LABEL_32:
      if ( v11 )
      {
        NtfsReservedUnmapBuffer(v8 + 5464, v47);
        v11 = 0;
      }
      a7 += v15;
      v16 = v15 < v39 ? v39 - v15 : 0;
      v39 = v16;
      if ( !v16 )
        return v28;
    }
  }
  return 1;
}
