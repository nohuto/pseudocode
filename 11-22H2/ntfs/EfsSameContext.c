/*
 * XREFs of EfsSameContext @ 0x1C02AA06C
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8F8C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     EfspIsAesKeyValid @ 0x1C006F1E8 (EfspIsAesKeyValid.c)
 *     EfsSameAesKeyBlob @ 0x1C02A9EFC (EfsSameAesKeyBlob.c)
 */

__int64 __fastcall EfsSameContext(int *a1, int *a2, _BYTE *a3)
{
  unsigned int v3; // esi
  __int64 v4; // r12
  __int64 v5; // r13
  int v6; // r14d
  __int64 result; // rax
  int v11; // ebp
  char v12; // dl
  const void *v13; // r9
  const void *v14; // r10
  __int64 v15; // rcx
  int v16; // r14d
  const void *v17; // rdx
  size_t v18; // r8
  const void *v19; // rcx
  char v20; // al
  int v21; // r8d
  char v22; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v22 = 0;
  v6 = 0;
  *a3 = 0;
  if ( a1 == a2 )
  {
    *a3 = 1;
    return 0LL;
  }
  v11 = a1[1];
  if ( v11 != a2[1]
    || a1[6] != a2[6]
    || *((_QWORD *)a1 + 4) != *((_QWORD *)a2 + 4)
    || *((_QWORD *)a1 + 5) != *((_QWORD *)a2 + 5) )
  {
    return 0LL;
  }
  if ( v11 != 26126 && v11 != 26128 && v11 != 536897040 && v11 != 1073767952 )
  {
    v12 = 0;
    v13 = a2 + 20;
    v14 = a1 + 20;
    goto LABEL_20;
  }
  v4 = (__int64)(a1 + 20);
  v6 = a1[20];
  v5 = (__int64)(a2 + 20);
  if ( v6 != a2[20] )
    return 0LL;
  result = EfspIsAesKeyValid((__int64)(a1 + 20), &v22);
  if ( v22 )
  {
    if ( (int)result >= 0 )
    {
      result = EfspIsAesKeyValid(v5, &v22);
      v3 = result;
      if ( v22 )
      {
        if ( (int)result >= 0 )
        {
          v12 = 1;
          v13 = (const void *)v5;
          v14 = (const void *)v4;
LABEL_20:
          if ( a1[6] != 1 )
          {
            v15 = *((_QWORD *)a1 + 7) - *((_QWORD *)a2 + 7);
            if ( !v15 )
              v15 = *((_QWORD *)a1 + 8) - *((_QWORD *)a2 + 8);
            if ( v15 )
              return v3;
          }
          if ( !v12 )
            goto LABEL_33;
          v16 = v6 - 1;
          if ( !v16 )
          {
            v20 = EfsSameAesKeyBlob(v4, v5, v11);
            goto LABEL_31;
          }
          if ( v16 == 2 )
          {
            if ( *a1 != *a2 )
              return v3;
            v17 = (const void *)(v5 + 8);
            v18 = (unsigned int)(*a1 - 88);
            v19 = (const void *)(v4 + 8);
          }
          else
          {
LABEL_33:
            v21 = *a1;
            v17 = v13;
            v19 = v14;
            if ( *a1 >= (unsigned int)*a2 )
              v21 = *a2;
            v18 = (unsigned int)(v21 - 87);
          }
          v20 = memcmp(v19, v17, v18) == 0;
LABEL_31:
          *a3 = v20;
          return v3;
        }
      }
    }
  }
  return result;
}
