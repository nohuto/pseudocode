/*
 * XREFs of MdlInvariantPreProcessing1
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     MdlInvariantFindMdlInfo
 *     MdlInvariantInsertMdlInfo
 *     MmMapLockedPagesSpecifyCache
 *     MmMdlPageContentsState
 *     RtlpComputeCrcInternal
 *     VerifierBugCheckIfAppropriate
 */

int __fastcall MdlInvariantPreProcessing1(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // rbx
  struct _MDL *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  _QWORD *MdlInfo; // rdi
  __int64 v13; // r11
  char v14; // al
  ULONG_PTR v15; // r9
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdx
  ULONG_PTR v22; // rdx
  unsigned __int64 v23; // rdx
  __int128 v25; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-28h]
  int v27; // [rsp+48h] [rbp-20h]
  char v28; // [rsp+4Ch] [rbp-1Ch]
  __int16 v29; // [rsp+4Dh] [rbp-1Bh]
  char v30; // [rsp+4Fh] [rbp-19h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&retaddr;
  v4 = *(_QWORD *)(a1 + 168);
  v5 = 0LL;
  v29 = 0;
  v30 = 0;
  v9 = *(struct _MDL **)(v4 + 8);
  if ( !v9->Next )
  {
    LODWORD(v3) = KeGetCurrentIrql();
    if ( (unsigned __int8)v3 >= 2u || v9->ByteCount != -1 )
    {
      LODWORD(v3) = MmMdlPageContentsState(v9, MmMdlPageContentsQuery);
      if ( (_DWORD)v3 == 1 )
      {
        v3 = *(_QWORD *)(a1 + 168);
        v10 = *(_QWORD *)(v3 + 8);
        if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
        {
          v11 = *(_QWORD *)(v10 + 24);
        }
        else
        {
          v3 = (unsigned __int64)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000020u);
          v11 = v3;
        }
        if ( v11 )
        {
          MdlInfo = MdlInvariantFindMdlInfo(a2, *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
          if ( MdlInfo )
          {
            v14 = *(_BYTE *)(v13 + 67);
            if ( v14 == *(_BYTE *)(v13 + 66) || *((_BYTE *)MdlInfo + 28) == v14 )
            {
              *(_OWORD *)MdlInfo = 0LL;
              *((_OWORD *)MdlInfo + 1) = 0LL;
              MdlInfo = 0LL;
              *(_QWORD *)(*(_QWORD *)(a2 + 224) + 16LL) = 0LL;
            }
          }
          v15 = *(_QWORD *)(a1 + 168);
          v16 = *(_QWORD *)(v15 + 8);
          if ( !MdlInfo )
          {
            v17 = RtlpComputeCrcInternal(v11, *(unsigned int *)(v16 + 40), 0LL, (__int64)&Crc64Ctrl);
            v18 = *(_QWORD *)(a1 + 168);
            *((_QWORD *)&v25 + 1) = v17;
            v26 = v11;
            *(_QWORD *)&v25 = *(_QWORD *)(v18 + 8);
            v27 = *(_DWORD *)(v25 + 40);
            v28 = *(_BYTE *)(v18 + 67);
            LODWORD(v3) = MdlInvariantInsertMdlInfo(a2, &v25);
            return v3;
          }
          v19 = *((unsigned int *)MdlInfo + 6);
          v3 = *(unsigned int *)(v16 + 40);
          if ( (_DWORD)v19 == (_DWORD)v3 )
          {
            v21 = v3;
          }
          else
          {
            v20 = MdlInfo[2];
            if ( v11 < v20 || (v21 = (unsigned int)v3, v3 += v11, v3 > v20 + v19) )
            {
              LOBYTE(v5) = *(_BYTE *)a3 != 4;
              v22 = v5 + 4112;
              goto LABEL_28;
            }
          }
          if ( (MmVerifierData & 0x4000) != 0 )
          {
            v3 = RtlpComputeCrcInternal(v11, v21, 0LL, (__int64)&Crc64Ctrl);
            v23 = v3;
            if ( MdlInfo[1] != v3 )
            {
              if ( *(_BYTE *)a3 == 4 )
              {
                v22 = 4112LL;
              }
              else
              {
                LODWORD(v3) = *(_DWORD *)(a3 + 8);
                if ( *(_DWORD *)(*(_QWORD *)(v4 + 184) + 8LL) != (_DWORD)v3 )
                {
                  MdlInfo[1] = v23;
                  return v3;
                }
                v22 = 4113LL;
              }
              v15 = *(_QWORD *)(a1 + 168);
LABEL_28:
              LODWORD(v3) = VerifierBugCheckIfAppropriate(0xC4u, v22, *(_QWORD *)(a3 + 40), v15, v11);
            }
          }
        }
      }
    }
  }
  return v3;
}
