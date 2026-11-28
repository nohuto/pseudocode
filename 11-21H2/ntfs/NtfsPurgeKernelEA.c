/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C01499E8
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C014AB30 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00044D0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteEa @ 0x1C010D910 (NtfsDeleteEa.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsPurgeKernelEA(_QWORD *a1, __int64 a2)
{
  char result; // al
  int v5; // edx
  char *v6; // r15
  char v7; // si
  char v8; // r14
  unsigned __int16 *v9; // rcx
  CHAR *v10; // rsi
  unsigned int v11; // r14d
  int v12; // edx
  __int64 v13; // rdx
  PVOID v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  size_t v17; // [rsp+40h] [rbp-F8h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-D8h] BYREF
  void *Src; // [rsp+70h] [rbp-C8h]
  unsigned int v21; // [rsp+78h] [rbp-C0h]
  void *v22; // [rsp+80h] [rbp-B8h] BYREF
  CHAR *v23; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v25[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v26; // [rsp+150h] [rbp+18h]
  ULONG v27; // [rsp+158h] [rbp+20h] BYREF

  memset(v25, 0, 0x58uLL);
  result = 0;
  *(_OWORD *)Size = 0LL;
  Src = 0LL;
  String2 = 0LL;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x18020181) != 0
    || (v5 & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x400) == 0 && !*(_WORD *)(a2 + 180)
    || (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v5 & 0xCFFFFFFF | 0x10000000;
  }
  else
  {
    Bcb = 0LL;
    v6 = 0LL;
    v22 = 0LL;
    v7 = 0;
    v8 = 0;
    v26 = 0;
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      v7 = 1;
      LODWORD(v17) = 0;
      if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, v17, (__int64)v25) )
      {
        v9 = (unsigned __int16 *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20LL));
        LODWORD(Size[0]) = *v9;
        WORD2(Size[0]) = v9[1];
        LODWORD(Size[1]) = *((_DWORD *)v9 + 1);
        v10 = (CHAR *)NtfsMapExistingEas((__int64)a1, a2, &Bcb, (_DWORD *)&Size[1] + 1);
        Src = v10;
        v11 = 0;
        v21 = 0;
        v23 = v10;
        while ( v11 < HIDWORD(Size[1]) && *(_DWORD *)v10 && v11 + *(_DWORD *)v10 <= HIDWORD(Size[1]) )
        {
          v12 = (unsigned __int8)v10[5];
          if ( v12 + v11 + 8 > HIDWORD(Size[1]) )
          {
            v8 = v26;
            goto LABEL_19;
          }
          String2.Length = (unsigned __int8)v10[5];
          String2.MaximumLength = v12;
          String2.Buffer = v10 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v27 = HIDWORD(Size[1]);
              NtfsCreateMdlAndBuffer((__int64)a1, v13, 3u, PoolType, &v27, 0LL, &v22);
              v6 = (char *)v22;
              memmove(v22, Src, HIDWORD(Size[1]));
              v14 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              Src = v6;
              v10 = &v6[v11];
              v23 = v10;
            }
            NtfsDeleteEa((__int64)v14, (__int64)Size, v11);
            v26 = 1;
          }
          else
          {
            v15 = *(unsigned int *)v10;
            v11 += v15;
            v21 = v11;
            v10 += v15;
            v23 = v10;
          }
        }
        v8 = v26;
        if ( v26 )
          NtfsReplaceFileEas(a1, a2, (int *)Size, 8);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        *(_DWORD *)(a2 + 4) |= 0x10000000u;
LABEL_19:
        v7 = 1;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        *(_DWORD *)(a2 + 4) |= 0x10000000u;
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
    if ( v6 )
      NtfsDeleteMdlAndBuffer(a1[12], 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v16, v25);
    return v8;
  }
  return result;
}
