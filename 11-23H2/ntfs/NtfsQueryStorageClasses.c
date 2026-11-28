/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C0238B34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0054DE8 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0192D34 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int *v9; // r14
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // r9
  unsigned int *v14; // rdx
  int v15; // eax
  int v16; // r15d
  unsigned __int16 *v17; // rbx
  __int64 v18; // r11
  unsigned __int16 v19; // r8
  __int64 v21; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  unsigned int v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+78h] [rbp-8h] BYREF
  unsigned int *v26; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v26 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  v28 = 0LL;
  v6 = NtfsDecodeFileObject(a1, v4, (__int64)&v26, &v25, (__int64)&v24, (__int64)&v27, 1);
  v8 = v27;
  *((_QWORD *)a2 + 7) = 0LL;
  if ( !v8 || !_bittest16((const signed __int16 *)(v8 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      if ( v8 )
        v16 = *(unsigned __int16 *)(v8 + 104);
      else
        v16 = 0;
      if ( v8 )
        v17 = (unsigned __int16 *)(v8 + 16);
      else
        v17 = 0LL;
      v18 = *((_QWORD *)v26 + 31);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      v23 = *v17 >> 1;
      LODWORD(v22) = v19 >> 1;
      LODWORD(v21) = *((unsigned __int16 *)v26 + 3976) >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v23,
        &fsctrl_c40062,
        KeGetCurrentThread(),
        v26,
        v21,
        *((_QWORD *)v26 + 995),
        v22,
        v18 + 32,
        v6,
        *(_QWORD *)(v24 + 176),
        *(_QWORD *)(*(_QWORD *)(v24 + 176) + 8LL),
        v23,
        *((_QWORD *)v17 + 1),
        v16);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x129C8Eu);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1219727;
      goto LABEL_66;
    }
    return v11;
  }
  v9 = v26;
  v10 = v26[1];
  if ( (v10 & 0x8000021) == 1 )
    goto LABEL_14;
  if ( (v10 & 0x20) != 0 )
  {
    v11 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x129C9Eu);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1219743;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    return v11;
  }
  if ( (v10 & 0x8000001) == 1 )
  {
LABEL_14:
    v26 = (unsigned int *)*((_QWORD *)a2 + 3);
    if ( !v26 )
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129CB3u);
      LOBYTE(v7) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1219764;
        goto LABEL_66;
      }
      return v11;
    }
    v11 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(_DWORD *)(v2 + 8), &v26, &v28);
    v14 = v26;
    *((_QWORD *)a2 + 7) = v28;
    *v14 = 1088;
    if ( (v9[2071] & 2) != 0 )
      v14[2] |= 0x80000000;
    if ( (v9[2071] & 1) != 0 )
      v14[2] |= 0x40000000u;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v11 || v11 == 294 || v11 - 298 <= 1 )
        goto LABEL_36;
      if ( v11 < 0xFFFFFFED )
      {
        switch ( v11 )
        {
          case 0xC0000016:
          case 0x80000006:
          case 0xC0000011:
            goto LABEL_37;
          case 0x103u:
LABEL_36:
            v15 = 1;
LABEL_38:
            LOBYTE(v13) = a2 != 0LL;
            NtfsExtendedCompleteRequestInternal(a1, a2, v11, v13, v15);
            if ( NtfsStatusDebugFlags
              && v11
              && v11 != 294
              && v11 - 298 > 1
              && v11 < 0xFFFFFFED
              && v11 != -1073741802
              && v11 + 2147483643 > 1
              && v11 != -1073741807
              && v11 != 259
              && v11 != -1073741608 )
            {
              v12 = 1219814;
              goto LABEL_66;
            }
            return v11;
          case 0x80000005:
          case 0xC00000D8:
LABEL_37:
            v15 = 0;
            goto LABEL_38;
        }
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x129CE5u);
      }
    }
    if ( (v11 & 0x80000000) == 0 )
      goto LABEL_36;
    goto LABEL_37;
  }
  v11 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x129CAAu);
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1219755;
    goto LABEL_66;
  }
  return v11;
}
