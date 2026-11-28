/*
 * XREFs of NtfsQueryLinksInfo @ 0x1C0185674
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     TxfIsNameVisibleInParent @ 0x1C005FAD4 (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  char v9; // si
  char v10; // r13
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // r14
  char v16; // al
  __int64 i; // rcx
  __int64 v18; // r15
  char IsNameVisibleInParent; // cl
  unsigned int v20; // r13d
  char v21; // al
  __int64 v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  unsigned int v25; // esi
  unsigned __int16 v27; // cx
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v29; // [rsp+40h] [rbp-D8h]
  size_t v30; // [rsp+40h] [rbp-D8h]
  char v31; // [rsp+60h] [rbp-B8h]
  char v32; // [rsp+61h] [rbp-B7h]
  unsigned int v33; // [rsp+64h] [rbp-B4h]
  __int64 v34; // [rsp+68h] [rbp-B0h]
  _DWORD *v35; // [rsp+78h] [rbp-A0h]
  __int64 v36[19]; // [rsp+80h] [rbp-98h] BYREF
  char v37; // [rsp+120h] [rbp+8h]
  __int64 v39; // [rsp+140h] [rbp+28h]

  memset(v36, 0, 0x58uLL);
  v9 = 0;
  v35 = 0LL;
  v10 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
    v11 = *a4;
    if ( *a4 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xF178Au);
      NtfsRaiseStatusInternal(a1, -1073741789, 0, 0, 989066LL);
    }
    v12 = *(_QWORD *)(a3 + 320);
    if ( v12 && (*(_DWORD *)(v12 + 4) & 1) != 0 && *(_QWORD *)(a1 + 384) != *(_QWORD *)(v12 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v32 = 1;
      v13 = *(_QWORD *)(a3 + 320);
      if ( (*(_DWORD *)(v13 + 4) & 1) == 0 || *(_QWORD *)(a1 + 384) == *(_QWORD *)(v13 + 24) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
        v32 = 0;
        v37 = 0;
      }
      else
      {
        v9 = 1;
        v37 = 1;
      }
      v11 = *a4;
    }
    else
    {
      v37 = 0;
    }
    *a4 = v11 - 8;
    v14 = *(_QWORD *)(a2 + 24);
    v39 = v14;
    *(_QWORD *)v14 = 8LL;
    v15 = v14 + 8;
    v34 = v14 + 8;
    LODWORD(v29) = 0;
    v16 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, v29, (__int64)v36);
    for ( i = v36[0] & -(__int64)(v16 != 0); ; i = v36[0] & -(__int64)(v21 != 0) )
    {
      if ( !i )
      {
        if ( v9 )
        {
          if ( !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 24LL) + 48LL))
            && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
            if ( v22 )
            {
              v23 = (_QWORD *)(v22 + 64);
              v24 = (_QWORD *)*v23;
              if ( (_QWORD *)*v23 != v23 )
              {
                while ( 1 )
                {
                  i = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 64LL;
                  if ( v24 == (_QWORD *)i )
                    break;
                  v25 = (*((unsigned __int16 *)v24 + 8) + 27) & 0xFFFFFFF8;
                  *(_DWORD *)v14 += v25;
                  if ( !v10 )
                  {
                    if ( *a4 < v25 )
                    {
                      v33 = -2147483643;
                      v10 = 1;
                      v31 = 1;
                      v14 = v39;
                      v15 = v34;
                    }
                    else
                    {
                      *(_QWORD *)(v15 + 8) = v24[4];
                      *(_DWORD *)(v15 + 16) = *((unsigned __int16 *)v24 + 8) >> 1;
                      memmove((void *)(v15 + 20), (const void *)v24[3], *((unsigned __int16 *)v24 + 8));
                      ++*(_DWORD *)(v14 + 4);
                      *a4 -= v25;
                      v35 = (_DWORD *)v15;
                      *(_DWORD *)v15 = v25;
                      v15 += v25;
                      v34 = v15;
                      v10 = v31;
                    }
                  }
                  v24 = (_QWORD *)*v24;
                }
              }
            }
          }
        }
        if ( v35 )
          *v35 = 0;
        NtfsCleanupAttributeContext(i, v36);
        if ( v32 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
        return v33;
      }
      v18 = i + *(unsigned __int16 *)(i + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v18 + 65) & 3) != 2 )
      {
        if ( v9 )
          IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, (int *)v18, 0);
        if ( IsNameVisibleInParent )
        {
          v20 = (2 * *(unsigned __int8 *)(v18 + 64) + 27) & 0xFFFFFFF8;
          *(_DWORD *)v14 += v20;
          if ( v31 )
            goto LABEL_24;
          if ( *a4 >= v20 )
          {
            *(_QWORD *)(v15 + 8) = *(_QWORD *)v18;
            *(_DWORD *)(v15 + 16) = *(unsigned __int8 *)(v18 + 64);
            memmove((void *)(v15 + 20), (const void *)(v18 + 66), 2LL * *(unsigned __int8 *)(v18 + 64));
            ++*(_DWORD *)(v14 + 4);
            *a4 -= v20;
            v35 = (_DWORD *)v15;
            *(_DWORD *)v15 = v20;
            v15 += v20;
            v34 = v15;
LABEL_24:
            v10 = v31;
            goto LABEL_25;
          }
          v33 = -2147483643;
          v10 = 1;
          v31 = 1;
          v14 = v39;
          v15 = v34;
          v9 = v37;
        }
      }
LABEL_25:
      if ( v36[5] )
      {
        LODWORD(Size) = 0;
        v21 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v36);
      }
      else
      {
        LODWORD(v30) = 0;
        v21 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v30, (__int64)v36);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 6LL);
    if ( v27 > 0x40u || (v27 & 1) != 0 )
      v27 = 0;
    McTemplateU0ppwwpid_EtwWriteTransfer(v27 >> 1, &fileinfo_c5986, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF176Fu);
  return 3221225506LL;
}
