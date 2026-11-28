/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C010A088
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     TxfGetNextIsoStream @ 0x1C010A4D4 (TxfGetNextIsoStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C026C230 (TxfInitializeStreamIsoInfo.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, char *a3, unsigned int *a4)
{
  char NextIsoStream; // r13
  unsigned int v9; // edi
  _BYTE *v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  _DWORD *v13; // rcx
  __int64 v14; // r14
  int v15; // edx
  int v16; // r13d
  char *v17; // rbx
  char *v18; // rbx
  int v19; // edx
  char *v20; // r8
  char v21; // al
  int v22; // eax
  size_t Size; // [rsp+38h] [rbp-2F0h]
  size_t v25; // [rsp+40h] [rbp-2E8h]
  size_t v26; // [rsp+40h] [rbp-2E8h]
  char v27; // [rsp+60h] [rbp-2C8h] BYREF
  char v28; // [rsp+61h] [rbp-2C7h] BYREF
  char v29; // [rsp+62h] [rbp-2C6h]
  unsigned int v30; // [rsp+64h] [rbp-2C4h]
  unsigned int v31; // [rsp+68h] [rbp-2C0h] BYREF
  int v32; // [rsp+6Ch] [rbp-2BCh]
  int v33; // [rsp+70h] [rbp-2B8h]
  _BYTE *v34; // [rsp+78h] [rbp-2B0h] BYREF
  _BYTE *v35; // [rsp+80h] [rbp-2A8h]
  _BYTE *v36; // [rsp+88h] [rbp-2A0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-298h] BYREF
  __int64 v38; // [rsp+98h] [rbp-290h] BYREF
  _DWORD *v39; // [rsp+A0h] [rbp-288h]
  void *Src[2]; // [rsp+A8h] [rbp-280h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-270h] BYREF
  unsigned int v42; // [rsp+C8h] [rbp-260h]
  int v43; // [rsp+CCh] [rbp-25Ch]
  int v44; // [rsp+D0h] [rbp-258h]
  char *v45; // [rsp+D8h] [rbp-250h]
  __int64 v46; // [rsp+E0h] [rbp-248h]
  char *v47; // [rsp+E8h] [rbp-240h]
  __int64 v48[12]; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE P[400]; // [rsp+150h] [rbp-1D8h] BYREF

  v39 = a4;
  NextIsoStream = 1;
  v9 = 0;
  v27 = 0;
  DestinationString = 0LL;
  memset(v48, 0, 0x58uLL);
  v10 = P;
  v34 = P;
  v36 = P;
  v35 = P;
  v32 = 0;
  v33 = 0;
  v30 = 0;
  v45 = a3;
  memset(a3, 0, *a4);
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 384) != *(_QWORD *)(v11 + 24) )
  {
    v22 = TxfInitializeStreamIsoInfo(a2, P, &v34);
    v10 = v34;
    v36 = v34;
    v35 = &v34[40 * v22];
  }
  LODWORD(v25) = 0;
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, v25, (__int64)v48);
  v14 = v48[0] & -(__int64)(v12 != 0);
  v46 = v14;
  while ( NextIsoStream )
  {
    v31 = 0;
    *(_OWORD *)Src = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v28 = 0;
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v14,
                      (unsigned int)&v36,
                      (__int64)v35,
                      (__int64)&v31,
                      (__int64)Src,
                      (__int64)&v37,
                      (__int64)&v38,
                      (__int64)&v27,
                      (__int64)&v28);
    v29 = NextIsoStream;
    if ( !v28 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 4688LL) + 160LL * ((v31 >> 4) - 1)));
      v15 = DestinationString.Length + 4 + LOWORD(Src[0]);
      v16 = v15 + 24;
      v13 = v39;
      if ( v15 + 24 + v30 > *v39 )
      {
        v9 = -2147483643;
        v10 = v34;
        break;
      }
      *((_QWORD *)a3 + 1) = v37;
      *((_QWORD *)a3 + 2) = v38;
      *((_DWORD *)a3 + 1) = v15;
      *((_WORD *)a3 + 12) = 58;
      v17 = a3 + 26;
      memmove(v17, Src[1], LOWORD(Src[0]));
      v18 = &v17[LOWORD(Src[0])];
      *(_WORD *)v18 = 58;
      memmove(v18 + 2, DestinationString.Buffer, DestinationString.Length);
      v19 = v33;
      v20 = v45;
      *(_DWORD *)&v45[v32] = v33 - v32;
      v13 = v39;
      *v39 -= v16 + v30;
      v30 = ((v16 + 7) & 0xFFFFFFF8) - v16;
      v42 = v30;
      v32 = v19;
      v43 = v19;
      v33 = ((v16 + 7) & 0xFFFFFFF8) + v19;
      v44 = v33;
      a3 = &v20[v33];
      v47 = a3;
      NextIsoStream = v29;
    }
    if ( v27 )
    {
      v27 = 0;
    }
    else
    {
      if ( v48[5] )
      {
        LODWORD(Size) = 0;
        v21 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, &NtfsLarge0, 1u, 0LL, Size, (__int64)v48);
      }
      else
      {
        LODWORD(v26) = 0;
        v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, v26, (__int64)v48);
      }
      v14 = v48[0] & -(__int64)(v21 != 0);
      v46 = v14;
    }
  }
  NtfsCleanupAttributeContext(v13, v48);
  if ( v10 != P )
    ExFreePoolWithTag(v10, 0);
  return v9;
}
