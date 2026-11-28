/*
 * XREFs of ZippCdeFindZip64Ebh @ 0x180309898
 * Callers:
 *     ZipCdeRead @ 0x18030934C (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     ZippCdeReadEbh @ 0x180309CF0 (ZippCdeReadEbh.c)
 */

__int64 __fastcall ZippCdeFindZip64Ebh(__int64 a1, unsigned __int16 a2, __int16 *a3)
{
  __int64 v5; // r12
  int v6; // edx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bp
  int v9; // r14d
  __int16 v10; // r15
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // r10d
  __int16 v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v16; // [rsp+62h] [rbp+Ah]

  v5 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v6 = -2147024809;
    goto LABEL_20;
  }
  if ( a2 < 4u )
    goto LABEL_5;
  v7 = a2;
  v8 = 0;
  v9 = 0;
  v10 = -1;
  while ( v7 >= 4u )
  {
    v11 = ZippCdeReadEbh(v5, a2, v8, &v15);
    if ( v11 < 0 )
    {
      v6 = v11;
      goto LABEL_20;
    }
    a1 = v16;
    v12 = v16 + 4;
    if ( v12 < v16 || v12 > v7 )
      goto LABEL_5;
    if ( v15 == 1 )
    {
      v9 = 1;
      v10 = v8;
    }
    v8 += v16 + 4;
    v7 += -4 - v16;
  }
  if ( v7 )
  {
LABEL_5:
    v6 = -2147024883;
LABEL_20:
    LogErrorFxn(a1, v6);
    return v13;
  }
  if ( v9 )
  {
    *a3 = v10;
    return 0;
  }
  else
  {
    return (unsigned int)-2147023728;
  }
}
