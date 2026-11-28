/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C022FCB4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0052338 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0195C88 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _QWORD *a2)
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
  unsigned int *v14; // rax
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // r15d
  unsigned __int16 *v18; // rbx
  __int64 v19; // r11
  unsigned __int16 v20; // r8
  __int64 v22; // [rsp+20h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  unsigned int v24; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF
  __int64 v26; // [rsp+78h] [rbp-8h] BYREF
  unsigned int *v27; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+58h] BYREF

  v2 = a2[23];
  v27 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  v29 = 0LL;
  v6 = NtfsDecodeFileObject(a1, v4, (__int64)&v27, &v26, (__int64)&v25, (__int64)&v28, 1);
  v8 = v28;
  a2[7] = 0LL;
  if ( !v8 || !_bittest16((const signed __int16 *)(v8 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v8 )
        v17 = *(unsigned __int16 *)(v8 + 104);
      else
        v17 = 0;
      if ( v8 )
        v18 = (unsigned __int16 *)(v8 + 16);
      else
        v18 = 0LL;
      v19 = *((_QWORD *)v27 + 31);
      v20 = *(_WORD *)(v19 + 6);
      if ( v20 > 0x40u || (v20 & 1) != 0 )
        v20 = 0;
      v24 = *v18 >> 1;
      LODWORD(v23) = v20 >> 1;
      LODWORD(v22) = *((unsigned __int16 *)v27 + 3968) >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v24,
        &fsctrl_c40139,
        KeGetCurrentThread(),
        v27,
        v22,
        *((_QWORD *)v27 + 993),
        v23,
        v19 + 32,
        v6,
        *(_QWORD *)(v25 + 176),
        *(_QWORD *)(*(_QWORD *)(v25 + 176) + 8LL),
        v24,
        *((_QWORD *)v18 + 1),
        v17);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x129CDBu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1219804;
      goto LABEL_67;
    }
    return v11;
  }
  v9 = v27;
  v10 = v27[1];
  if ( (v10 & 0x8000021) == 1 )
    goto LABEL_15;
  if ( (v10 & 0x20) != 0 )
  {
    v11 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x129CEBu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1219820;
LABEL_67:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    return v11;
  }
  if ( (v10 & 0x8000000) == 0 && (v10 & 1) != 0 )
  {
LABEL_15:
    v27 = (unsigned int *)a2[3];
    if ( !v27 )
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129D00u);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1219841;
        goto LABEL_67;
      }
      return v11;
    }
    v11 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(_DWORD *)(v2 + 8), &v27, &v29);
    v14 = v27;
    a2[7] = v29;
    *v14 = 1088;
    v15 = v9[2067];
    if ( (v15 & 2) != 0 )
    {
      v14[2] |= 0x80000000;
      v15 = v9[2067];
    }
    if ( (v15 & 1) != 0 )
      v14[2] |= 0x40000000u;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v11 || v11 == 294 || v11 - 298 <= 1 )
        goto LABEL_37;
      if ( v11 < 0xFFFFFFED )
      {
        switch ( v11 )
        {
          case 0xC0000016:
          case 0x80000006:
          case 0xC0000011:
            goto LABEL_38;
          case 0x103u:
LABEL_37:
            v16 = 1;
LABEL_39:
            LOBYTE(v13) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, v13, v16);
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
              v12 = 1219891;
              goto LABEL_67;
            }
            return v11;
          case 0x80000005:
          case 0xC00000D8:
LABEL_38:
            v16 = 0;
            goto LABEL_39;
        }
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x129D32u);
      }
    }
    if ( (v11 & 0x80000000) == 0 )
      goto LABEL_37;
    goto LABEL_38;
  }
  v11 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x129CF7u);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1219832;
    goto LABEL_67;
  }
  return v11;
}
