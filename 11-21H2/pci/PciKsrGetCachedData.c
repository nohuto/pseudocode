/*
 * XREFs of PciKsrGetCachedData @ 0x1C00272E0
 * Callers:
 *     PciKsrPrepare @ 0x1C0072CB0 (PciKsrPrepare.c)
 *     PciKsrRestorePersistentContext @ 0x1C007BE54 (PciKsrRestorePersistentContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciKsrGetCachedData(_DWORD *a1)
{
  int v1; // esi
  void *v2; // r8
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rax
  _DWORD *v6; // rdi
  __int64 Pool2; // rax
  unsigned int v8; // r9d
  __int64 v9; // rdx
  char *v10; // r11
  _OWORD *v11; // r10
  _OWORD *v12; // rax
  char *v13; // rcx
  __int64 v14; // rbp
  __int128 v15; // xmm1
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int64 v18; // rbp
  __int128 v19; // xmm1

  if ( *a1 != 1481655113 )
    return 3221225659LL;
  v1 = a1[1];
  if ( v1 == 1 )
  {
    v3 = a1[2];
    v5 = 3LL;
  }
  else
  {
    if ( a1[1] != 2 )
    {
      if ( a1[1] != 3 )
        return 3221225659LL;
      v2 = a1 + 4;
      v3 = a1[2] & 0xFFFFFF;
LABEL_6:
      PciKsrDataCount = v3;
      result = 0LL;
      PciKsrData = (__int64)v2;
      PciKsrRevision = v1;
      return result;
    }
    v5 = 4LL;
    v3 = a1[2] & 0xFFFFFF;
  }
  v6 = &a1[v5];
  Pool2 = ExAllocatePool2(64LL, 736LL * v3, 1114202960LL);
  v8 = 0;
  v2 = (void *)Pool2;
  if ( Pool2 )
  {
    if ( v3 )
    {
      v9 = Pool2;
      v10 = (char *)v6 - Pool2;
      v11 = v6;
      while ( 1 )
      {
        switch ( v1 )
        {
          case 1:
            *(_QWORD *)v9 = *(_QWORD *)v6;
            *(_DWORD *)(v9 + 8) = v6[2];
            break;
          case 2:
            v16 = (_OWORD *)v9;
            v17 = v11;
            v18 = 5LL;
            do
            {
              *v16 = *v17;
              v16[1] = v17[1];
              v16[2] = v17[2];
              v16[3] = v17[3];
              v16[4] = v17[4];
              v16[5] = v17[5];
              v16[6] = v17[6];
              v16 += 8;
              v19 = v17[7];
              v17 += 8;
              *(v16 - 1) = v19;
              --v18;
            }
            while ( v18 );
            *v16 = *v17;
            v16[1] = v17[1];
            v16[2] = v17[2];
            v16[3] = v17[3];
            *((_QWORD *)v16 + 8) = *((_QWORD *)v17 + 8);
            break;
          case 3:
            v12 = (_OWORD *)v9;
            v13 = &v10[v9];
            v14 = 5LL;
            do
            {
              *v12 = *(_OWORD *)v13;
              v12[1] = *((_OWORD *)v13 + 1);
              v12[2] = *((_OWORD *)v13 + 2);
              v12[3] = *((_OWORD *)v13 + 3);
              v12[4] = *((_OWORD *)v13 + 4);
              v12[5] = *((_OWORD *)v13 + 5);
              v12[6] = *((_OWORD *)v13 + 6);
              v12 += 8;
              v15 = *((_OWORD *)v13 + 7);
              v13 += 128;
              *(v12 - 1) = v15;
              --v14;
            }
            while ( v14 );
            *v12 = *(_OWORD *)v13;
            v12[1] = *((_OWORD *)v13 + 1);
            v12[2] = *((_OWORD *)v13 + 2);
            v12[3] = *((_OWORD *)v13 + 3);
            v12[4] = *((_OWORD *)v13 + 4);
            v12[5] = *((_OWORD *)v13 + 5);
            break;
          default:
            ExFreePoolWithTag(v2, 0x42696350u);
            return 3221225659LL;
        }
        ++v8;
        v11 = (_OWORD *)((char *)v11 + 712);
        v6 += 3;
        v9 += 736LL;
        if ( v8 >= v3 )
          goto LABEL_6;
      }
    }
    goto LABEL_6;
  }
  return 3221225626LL;
}
