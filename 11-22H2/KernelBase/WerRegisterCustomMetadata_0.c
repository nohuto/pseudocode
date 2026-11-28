/*
 * XREFs of WerRegisterCustomMetadata_0 @ 0x180064B1C
 * Callers:
 *     WerRegisterCustomMetadata @ 0x180064B10 (WerRegisterCustomMetadata.c)
 * Callees:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_180064D50 @ 0x180064D50 (sub_180064D50.c)
 *     sub_180065054 @ 0x180065054 (sub_180065054.c)
 *     sub_1800650D8 @ 0x1800650D8 (sub_1800650D8.c)
 *     sub_180065114 @ 0x180065114 (sub_180065114.c)
 *     WerUnregisterCustomMetadata_0 @ 0x1800651F8 (WerUnregisterCustomMetadata_0.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

HRESULT __stdcall WerRegisterCustomMetadata_0(PCWSTR key, PCWSTR value)
{
  HRESULT v4; // ebx
  char *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  char *v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // r8
  int v14; // r9d
  _BYTE v15[400]; // [rsp+40h] [rbp-1A8h] BYREF

  v4 = -2147467259;
  v5 = 0LL;
  if ( !(unsigned int)sub_18003CA90() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2139);
    return -2147019873;
  }
  if ( !key || !value )
  {
    v14 = 2146;
    goto LABEL_30;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( key[v7] );
  do
    ++v6;
  while ( value[v6] );
  if ( (unsigned int)v7 >= 0x40 || (unsigned int)v6 >= 0x80 )
  {
    v14 = 2156;
    goto LABEL_30;
  }
  if ( !(unsigned int)sub_180065054((wchar_t *)key)
    || !(unsigned int)sub_1800650D8(
                        value,
                        L" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!\"#$%&'()*+,-./:;<=>?@{}|~[]\\^_`") )
  {
    v14 = 2163;
LABEL_30:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", v14);
    return -2147024809;
  }
  if ( (int)sub_18003C88C() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2169);
  }
  else
  {
    WerUnregisterCustomMetadata_0(key);
    v8 = (_QWORD *)sub_18003C9D4();
    v9 = v8;
    if ( v8 )
    {
      v5 = sub_18003BC80(v8, 0x188uLL);
      if ( v5 )
      {
        memset(v15, 0, 0x188uLL);
        v10 = v5;
        v11 = v15;
        v12 = 3LL;
        do
        {
          *(_OWORD *)v10 = *v11;
          *((_OWORD *)v10 + 1) = v11[1];
          *((_OWORD *)v10 + 2) = v11[2];
          *((_OWORD *)v10 + 3) = v11[3];
          *((_OWORD *)v10 + 4) = v11[4];
          *((_OWORD *)v10 + 5) = v11[5];
          *((_OWORD *)v10 + 6) = v11[6];
          v10 += 128;
          *((_OWORD *)v10 - 1) = v11[7];
          v11 += 8;
          --v12;
        }
        while ( v12 );
        *(_QWORD *)v10 = *(_QWORD *)v11;
        v4 = sub_180064D50(v5 + 8, 64LL, key);
        if ( v4 >= 0 )
        {
          v4 = sub_180064D50(v5 + 136, 128LL, value);
          if ( v4 >= 0 )
            v4 = sub_180065114(v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2197);
        v4 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2187);
    }
    if ( v4 < 0 )
    {
      if ( v5 )
        sub_18007932C(v9, v5);
    }
  }
  return v4;
}
