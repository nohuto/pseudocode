/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00D7130
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C004AA64 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsEncryptionCreateCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // r13
  __int64 v9; // r11
  unsigned int v11; // ebx
  __int64 v12; // r9
  char v13; // dl
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int16 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r8
  int v27; // edx
  int v28; // edx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  _BYTE v37[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v38; // [rsp+68h] [rbp-39h] BYREF
  __int64 v39; // [rsp+70h] [rbp-31h] BYREF
  PVOID P[2]; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v41[2]; // [rsp+88h] [rbp-19h] BYREF

  v8 = a5;
  v9 = a4;
  v38 = a4;
  v39 = a2;
  v11 = 0;
  v12 = *(_QWORD *)(a6 + 176);
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 56);
  v15 = 0;
  v17 = *(_WORD *)(v12 + 24);
  v37[0] = 0;
  if ( (v14 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v14 != 1 || a7 )
  {
    if ( (dword_1C00A41D0 & 0x80u) == 0 )
      goto LABEL_11;
    if ( a7 )
    {
      if ( qword_1C00A4290 )
      {
        v22 = *(_QWORD *)(a6 + 96);
        if ( (*(_DWORD *)(v22 + 176) & 0x10000000) == 0 )
        {
          if ( byte_1C00A42D8 )
          {
            v23 = *(_QWORD *)(v9 + 72);
            *(_OWORD *)P = 0LL;
            if ( v23 )
              v24 = *(_QWORD *)(v23 + 192);
            else
              v24 = 0LL;
            NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, v24, P);
            if ( P[1] )
            {
              v11 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, PVOID *, _BYTE *))qword_1C00A4290)(
                      *(_QWORD *)(a6 + 176),
                      v39,
                      (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0,
                      P,
                      v37);
              ExFreePoolWithTag(P[1], 0);
              if ( (v11 & 0x80000000) != 0 )
              {
                if ( NtfsStatusDebugFlags
                  && v11 < 0xFFFFFFED
                  && v11 != -1073741802
                  && v11 + 2147483643 > 1
                  && v11 != -1073741807
                  && v11 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v11, 0xA5659u);
                }
                NtfsRaiseStatusInternal(a1, v11, 0, 0, 677465LL);
              }
            }
            v13 = v37[0];
            v9 = v38;
            if ( v37[0] )
            {
              *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
              v13 = v37[0];
            }
          }
        }
      }
      if ( (!a5 || !_bittest((const signed __int32 *)(a5 + 176), 0xEu)) && (v17 & 0x4000) == 0 && !v13 )
        goto LABEL_11;
      if ( TxfIsCurrentHandleInTransaction(a1, v9) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA5685u);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 677509LL);
      }
      v15 = 65537;
      if ( (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0 )
        v15 = 65540;
    }
    else
    {
      if ( !v14 || v14 == 3 )
      {
        if ( (v17 & 0x4000) != 0 )
        {
          v26 = *(_QWORD *)(a6 + 96);
          v27 = *(_DWORD *)(v26 + 176);
          if ( (v27 & 0x10000000) == 0 )
          {
            if ( (*(_DWORD *)(a3 + 192) & 0x10) != 0 )
            {
              if ( (v27 & 0x4000) != 0 )
              {
                v15 = 65554;
              }
              else
              {
                if ( *(_DWORD *)(v26 + 20) > 1u && (dword_1C00A423C & 1) != 0 )
                {
                  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
                  {
                    McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 176), &create_c22222, KeGetCurrentThread());
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 0xA56DDu);
                  NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 677597LL);
                }
                v15 = 65537;
              }
            }
            else
            {
              if ( (dword_1C00A423C & 1) != 0 )
                goto LABEL_11;
              v15 = 65554;
            }
            goto LABEL_76;
          }
          v15 = 65540;
          if ( *(_DWORD *)(a3 + 248) != 160 )
            v15 = 65544;
        }
        else
        {
          if ( (*(_DWORD *)(a3 + 192) & 0x10) != 0
            || (v28 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL), (v28 & 0x4000) == 0) )
          {
            if ( !_bittest16((const signed __int16 *)(a3 + 444), 0xEu)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 20LL) & 0x27) == 0 )
            {
              v30 = *(_QWORD *)(a6 + 232);
              if ( !v30 || *(_WORD *)v30 < 8u || (*(_DWORD *)(v30 + 4) & 3) == 0 )
              {
                *(_DWORD *)(a6 + 160) = 0;
                goto LABEL_80;
              }
            }
            v29 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 96));
            v9 = v38;
          }
          else
          {
            v29 = 65544;
            if ( (v28 & 0x10000000) == 0 )
              v29 = 65554;
          }
          v15 = v29;
        }
        if ( !v15 )
          goto LABEL_11;
        goto LABEL_76;
      }
      v25 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
      if ( (v25 & 0x4000) == 0 )
        goto LABEL_11;
      v15 = 65554;
      if ( (v25 & 0x10000000) != 0 )
        v15 = 65544;
    }
LABEL_76:
    v9 = v38;
    if ( *(_DWORD *)(a3 + 248) == 128 && TxfIsCurrentHandleInTransaction(a1, v38) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA5775u);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 677749LL);
    }
    goto LABEL_11;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
  if ( (*(_DWORD *)(v18 + 20) & 0x27) == 0 )
  {
    v19 = *(_QWORD *)(a6 + 232);
    if ( !v19 || *(_WORD *)v19 < 8u || (*(_DWORD *)(v19 + 4) & 3) == 0 )
      goto LABEL_11;
  }
  if ( _bittest16((const signed __int16 *)(a3 + 444), 0xEu) )
  {
    v15 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 96));
    if ( !v15 )
    {
LABEL_10:
      v9 = v38;
      goto LABEL_11;
    }
    goto LABEL_76;
  }
  if ( (*(_DWORD *)(v18 + 12) & 0x40000) != 0 && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
  {
    if ( !RtlIsStateSeparationEnabled()
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 16LL) + 48LL) & 0x100) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004A6, 0xA5617u);
      NtfsRaiseStatusInternal(a1, -1073740634, 0, 0, 677399LL);
    }
    goto LABEL_10;
  }
LABEL_11:
  *(_DWORD *)(a6 + 160) = v15;
  if ( v15 )
  {
    if ( (v15 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 96) + 4LL) |= 0x10000u;
    if ( qword_1C00A4240 )
    {
      if ( !a5 )
      {
        v20 = *(_QWORD *)(v9 + 72);
        if ( v20 && (v21 = *(_QWORD *)(v20 + 24)) != 0 )
          v8 = *(_QWORD *)(v21 + 176);
        else
          v8 = *(_QWORD *)(a6 + 96);
      }
      if ( RtlIsStateSeparationEnabled()
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        v33 = *(_QWORD *)(a6 + 176);
        v15 |= 0x400u;
      }
      else
      {
        v33 = *(_QWORD *)(a6 + 176);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 8) + 8LL) + 12LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v15 |= 0x100u;
        }
      }
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C00A4240)(
              *(_QWORD *)(a6 + 96),
              v8,
              v33,
              v15,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) + 4LL) >> 25) & 1,
              a1,
              *(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) - 384LL,
              0LL,
              a3 + 488,
              a6 + 168,
              0LL);
      if ( v11 )
      {
        if ( NtfsStatusDebugFlags
          && (((v11 - 294) & 0xFFFFFFFA) != 0 || v11 == 295)
          && v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 + 2147483643 > 1
          && v11 != -1073741807
          && v11 != 259
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0xA57DAu);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 677850LL);
      }
      if ( *(_QWORD *)(a6 + 168) )
      {
        LODWORD(v38) = 0;
        v39 = 0LL;
        if ( (v15 & 0x20002) == 0x20002 && (*(_DWORD *)(a3 + 192) & 0x6000000) == 0 )
        {
          if ( qword_1C00A42B8 )
          {
            qword_1C00A42B8(a1, *(_QWORD *)(a6 + 96), a3 + 256, &v38, &v39);
            if ( *(_QWORD *)(a3 + 616) != -1LL )
            {
              v35 = v39;
              *(_QWORD *)(a3 + 616) = v39;
              if ( v35 != -1 )
              {
                if ( (_DWORD)v38 == 1 )
                {
                  *(_DWORD *)(a3 + 192) |= 0x2000000u;
                }
                else if ( (_DWORD)v38 == 2 )
                {
                  *(_DWORD *)(a3 + 192) |= 0x4000000u;
                }
              }
            }
          }
        }
      }
    }
    return v11;
  }
LABEL_80:
  if ( !*(_QWORD *)(a3 + 520)
    && qword_1C00A4298
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 20LL) & 6) != 0
    && byte_1C00A42D8 )
  {
    v31 = *(_QWORD *)(v9 + 72);
    *(_OWORD *)P = 0LL;
    v32 = v31 ? *(_QWORD *)(v31 + 192) : 0LL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a6 + 96), 0LL, 0, 0LL, v32, P);
    if ( P[1] )
    {
      v36 = *(_QWORD *)(a3 + 176);
      v41[1] = 0LL;
      v41[0] = *(_QWORD *)(v36 + 8);
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, PVOID *, __int64))qword_1C00A4298)(
              *(_QWORD *)(a6 + 176),
              v39,
              v41,
              *(_QWORD *)(v36 + 96) + 7936LL,
              0LL,
              P,
              v38 + 128);
      ExFreePoolWithTag(P[1], 0);
      if ( (v11 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 + 2147483643 > 1
          && v11 != -1073741807
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0xA5842u);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 677954LL);
      }
    }
  }
  return v11;
}
