/*
 * XREFs of NtfsEncryptionCreateCallback
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsOpenExistingEncryptedStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsEncryptionCreateCallback(
        __int64 a1,
        PIRP a2,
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
  ULONG_PTR Information; // rcx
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
  PIRP v34; // rax
  __int64 v35; // rcx
  _BYTE v36[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v37; // [rsp+68h] [rbp-39h] BYREF
  PIRP v38; // [rsp+70h] [rbp-31h] BYREF
  PVOID P[2]; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v40[2]; // [rsp+88h] [rbp-19h] BYREF

  v8 = a5;
  v9 = a4;
  v37 = a4;
  v38 = a2;
  v11 = 0;
  v12 = *(_QWORD *)(a6 + 176);
  v13 = 0;
  Information = a2->IoStatus.Information;
  v15 = 0;
  v17 = *(_WORD *)(v12 + 24);
  v36[0] = 0;
  if ( (Information & 0xFFFFFFFFFFFFFFFCuLL) == 0 && Information != 1 || a7 )
  {
    if ( (dword_1C00A81B8 & 0x80u) == 0 )
    {
      goto LABEL_11;
    }
    if ( a7 )
    {
      if ( qword_1C00A8278 )
      {
        v22 = *(_QWORD *)(a6 + 96);
        if ( (*(_DWORD *)(v22 + 176) & 0x10000000) == 0 )
        {
          if ( byte_1C00A82C0 )
          {
            v23 = *(_QWORD *)(v9 + 72);
            *(_OWORD *)P = 0LL;
            if ( v23 )
            {
              v24 = *(_QWORD *)(v23 + 192);
            }
            else
            {
              v24 = 0LL;
            }
            NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, v24, P);
            if ( P[1] )
            {
              v11 = ((__int64 (__fastcall *)(_QWORD, PIRP, bool, PVOID *, _BYTE *))qword_1C00A8278)(
                      *(_QWORD *)(a6 + 176),
                      v38,
                      (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0,
                      P,
                      v36);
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
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0xA55B1u);
                }
                NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 677297LL);
              }
            }
            v13 = v36[0];
            v9 = v37;
            if ( v36[0] )
            {
              *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
              v13 = v36[0];
            }
          }
        }
      }
      if ( (!a5 || !_bittest((const signed __int32 *)(a5 + 176), 0xEu)) && (v17 & 0x4000) == 0 && !v13 )
      {
        goto LABEL_11;
      }
      if ( TxfIsCurrentHandleInTransaction(a1, v9) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0xA55DDu);
        }
        NtfsRaiseStatusInternal(a1, 0xC019003E, 0LL, 0LL, 677341LL);
      }
      v15 = 65537;
      if ( (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0 )
      {
        v15 = 65540;
      }
    }
    else
    {
      if ( !Information || Information == 3 )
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
                if ( *(_DWORD *)(v26 + 20) > 1u && (dword_1C00A8224 & 1) != 0 )
                {
                  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
                  {
                    McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 176), &create_c22054, KeGetCurrentThread());
                  }
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000043, 0xA5635u);
                  }
                  NtfsRaiseStatusInternal(a1, 0xC0000043, 0LL, 0LL, 677429LL);
                }
                v15 = 65537;
              }
            }
            else
            {
              if ( (dword_1C00A8224 & 1) != 0 )
              {
                goto LABEL_11;
              }
              v15 = 65554;
            }
            goto LABEL_76;
          }
          v15 = 65540;
          if ( *(_DWORD *)(a3 + 248) != 160 )
          {
            v15 = 65544;
          }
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
            v9 = v37;
          }
          else
          {
            v29 = 65544;
            if ( (v28 & 0x10000000) == 0 )
            {
              v29 = 65554;
            }
          }
          v15 = v29;
        }
        if ( !v15 )
        {
          goto LABEL_11;
        }
        goto LABEL_76;
      }
      v25 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
      if ( (v25 & 0x4000) == 0 )
      {
        goto LABEL_11;
      }
      v15 = 65554;
      if ( (v25 & 0x10000000) != 0 )
      {
        v15 = 65544;
      }
    }
LABEL_76:
    v9 = v37;
    if ( *(_DWORD *)(a3 + 248) == 128 && TxfIsCurrentHandleInTransaction(a1, v37) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0xA56CDu);
      }
      NtfsRaiseStatusInternal(a1, 0xC019003E, 0LL, 0LL, 677581LL);
    }
    goto LABEL_11;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
  if ( (*(_DWORD *)(v18 + 20) & 0x27) == 0 )
  {
    v19 = *(_QWORD *)(a6 + 232);
    if ( !v19 || *(_WORD *)v19 < 8u || (*(_DWORD *)(v19 + 4) & 3) == 0 )
    {
      goto LABEL_11;
    }
  }
  if ( _bittest16((const signed __int16 *)(a3 + 444), 0xEu) )
  {
    v15 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 96));
    if ( !v15 )
    {
LABEL_10:
      v9 = v37;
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
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A6, 0xA556Fu);
      }
      NtfsRaiseStatusInternal(a1, 0xC00004A6, 0LL, 0LL, 677231LL);
    }
    goto LABEL_10;
  }
LABEL_11:
  *(_DWORD *)(a6 + 160) = v15;
  if ( v15 )
  {
    if ( (v15 & 5) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a6 + 96) + 4LL) |= 0x10000u;
    }
    if ( qword_1C00A8228 )
    {
      if ( !a5 )
      {
        v20 = *(_QWORD *)(v9 + 72);
        if ( v20 && (v21 = *(_QWORD *)(v20 + 24)) != 0 )
        {
          v8 = *(_QWORD *)(v21 + 176);
        }
        else
        {
          v8 = *(_QWORD *)(a6 + 96);
        }
      }
      if ( RtlIsStateSeparationEnabled()
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        v15 |= 0x400u;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 12LL) & 0x40000) != 0
             && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
      {
        v15 |= 0x100u;
      }
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C00A8228)(
              *(_QWORD *)(a6 + 96),
              v8,
              *(_QWORD *)(a6 + 176),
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0xA5732u);
        }
        NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 677682LL);
      }
      if ( *(_QWORD *)(a6 + 168) )
      {
        LODWORD(v37) = 0;
        v38 = 0LL;
        if ( (v15 & 0x20002) == 0x20002 && (*(_DWORD *)(a3 + 192) & 0x6000000) == 0 )
        {
          if ( qword_1C00A82A0 )
          {
            qword_1C00A82A0(a1, *(_QWORD *)(a6 + 96), a3 + 256, &v37, &v38);
            if ( *(_QWORD *)(a3 + 616) != -1LL )
            {
              v34 = v38;
              *(_QWORD *)(a3 + 616) = v38;
              if ( v34 != (PIRP)-1LL )
              {
                if ( (_DWORD)v37 == 1 )
                {
                  *(_DWORD *)(a3 + 192) |= 0x2000000u;
                }
                else if ( (_DWORD)v37 == 2 )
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
    && qword_1C00A8280
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 20LL) & 6) != 0
    && byte_1C00A82C0 )
  {
    v31 = *(_QWORD *)(v9 + 72);
    *(_OWORD *)P = 0LL;
    v32 = v31 ? *(_QWORD *)(v31 + 192) : 0LL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a6 + 96), 0LL, 0, 0LL, v32, P);
    if ( P[1] )
    {
      v35 = *(_QWORD *)(a3 + 176);
      v40[1] = 0LL;
      v40[0] = *(_QWORD *)(v35 + 8);
      v11 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD *, __int64, _QWORD, PVOID *, __int64))qword_1C00A8280)(
              *(_QWORD *)(a6 + 176),
              v38,
              v40,
              *(_QWORD *)(v35 + 96) + 7952LL,
              0LL,
              P,
              v37 + 128);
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0xA579Au);
        }
        NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 677786LL);
      }
    }
  }
  return v11;
}
