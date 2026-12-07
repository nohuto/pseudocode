/*
 * XREFs of NtfsPurgeKernelEA
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteEa
 *     NtfsDeleteMdlAndBuffer
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsReleaseFcbEx
 *     NtfsReplaceFileEas
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  char result; // al
  int v5; // ecx
  _DWORD *v6; // rdx
  unsigned int v7; // r14d
  char *v8; // rsi
  char v9; // r13
  char v10; // di
  unsigned __int16 *v11; // rcx
  CHAR *v12; // rdi
  int v13; // edx
  __int64 v14; // rdx
  PVOID v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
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
    || (v6 = (_DWORD *)(a2 + 176), (v5 & 8) != 0) && (*v6 & 0x40000) == 0
    || (*v6 & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v5 & 0xCFFFFFFF | 0x10000000;
  }
  else
  {
    v7 = 0;
    Bcb = 0LL;
    v8 = 0LL;
    v22 = 0LL;
    v9 = 0;
    v10 = 0;
    v26 = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      v9 = 1;
      if ( NtfsLookupInFileRecord(
             (_LIST_ENTRY *)a1,
             a2,
             (int *)(a2 + 8),
             208LL,
             0LL,
             0LL,
             0,
             0LL,
             0,
             (unsigned __int64)v25) )
      {
        v11 = (unsigned __int16 *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20LL));
        LODWORD(Size[0]) = *v11;
        WORD2(Size[0]) = v11[1];
        LODWORD(Size[1]) = *((_DWORD *)v11 + 1);
        v12 = (CHAR *)NtfsMapExistingEas((_LIST_ENTRY *)a1, a2, &Bcb, (_DWORD *)&Size[1] + 1);
        Src = v12;
        v21 = 0;
        v23 = v12;
        while ( v7 < HIDWORD(Size[1]) && *(_DWORD *)v12 && v7 + *(_DWORD *)v12 <= HIDWORD(Size[1]) )
        {
          v13 = (unsigned __int8)v12[5];
          if ( v13 + v7 + 8 > HIDWORD(Size[1]) )
          {
            v10 = v26;
            goto LABEL_23;
          }
          String2.Length = (unsigned __int8)v12[5];
          String2.MaximumLength = v13;
          String2.Buffer = v12 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v8 )
            {
              v27 = HIDWORD(Size[1]);
              NtfsCreateMdlAndBuffer(a1, v14, 3, PoolType, &v27, 0LL, &v22);
              v8 = (char *)v22;
              memmove(v22, Src, HIDWORD(Size[1]));
              v15 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              Src = v8;
              v12 = &v8[v7];
              v23 = v12;
            }
            NtfsDeleteEa((__int64)v15, (__int64)Size, v7);
            v26 = 1;
          }
          else
          {
            v16 = *(unsigned int *)v12;
            v7 += v16;
            v21 = v7;
            v12 += v16;
            v23 = v12;
          }
        }
        v10 = v26;
        if ( v26 )
        {
          NtfsReplaceFileEas((_LIST_ENTRY *)a1, a2, (int *)Size, 8);
        }
      }
      *(_DWORD *)(a2 + 4) &= ~0x20000000u;
      *(_DWORD *)(a2 + 4) |= 0x10000000u;
    }
LABEL_23:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v8 )
    {
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v8);
    }
    if ( v9 )
    {
      NtfsCleanupAttributeContext(v17, v25);
    }
    return v10;
  }
  return result;
}
